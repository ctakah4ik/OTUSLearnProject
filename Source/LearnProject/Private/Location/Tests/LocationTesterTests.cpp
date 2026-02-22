#if WITH_EDITOR

#include "Misc/AutomationTest.h"
#include "Location/LocationTester.h"
#include "Engine/World.h"
#include "Editor.h"
#include "Components/SceneComponent.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FLocationTesterNullTargetTest,
	"LearnProject.LocationTester.NullTargetReturnsZero",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FLocationTesterNullTargetTest::RunTest(const FString& Parameters)
{
	ALocationTester* Tester = NewObject<ALocationTester>();
	Tester->TargetActor = nullptr;

	FVector Result = Tester->GetSelectedActorLocation();
	TestEqual("Should return ZeroVector when no target", Result, FVector::ZeroVector);

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FLocationTesterValidTargetTest,
	"LearnProject.LocationTester.ValidTargetReturnsCorrectLocation",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FLocationTesterValidTargetTest::RunTest(const FString& Parameters)
{
	UWorld* World = GEditor->GetEditorWorldContext().World();
	FVector ExpectedLocation(100.f, 200.f, 300.f);

	AActor* MockActor = World->SpawnActor<AActor>();
	USceneComponent* Root = NewObject<USceneComponent>(MockActor, TEXT("Root"));
	MockActor->SetRootComponent(Root);
	Root->RegisterComponent();
	MockActor->SetActorLocation(ExpectedLocation);

	ALocationTester* Tester = NewObject<ALocationTester>();
	Tester->TargetActor = MockActor;

	FVector Result = Tester->GetSelectedActorLocation();
	TestEqual("Should return correct location", Result, ExpectedLocation);

	MockActor->Destroy();
	return true;
}

#endif // WITH_EDITOR
