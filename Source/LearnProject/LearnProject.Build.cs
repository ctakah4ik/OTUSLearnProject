// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class LearnProject : ModuleRules
{
	public LearnProject(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate",
			"WeaponModule"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		if (Target.bBuildEditor)
		{
			PrivateDependencyModuleNames.Add("UnrealEd");
		}

		PublicIncludePaths.AddRange(new string[] {
			"LearnProject",
			"LearnProject/Lessons",
			"LearnProject/Variant_Platforming",
			"LearnProject/Variant_Platforming/Animation",
			"LearnProject/Variant_Combat",
			"LearnProject/Variant_Combat/AI",
			"LearnProject/Variant_Combat/Animation",
			"LearnProject/Variant_Combat/Gameplay",
			"LearnProject/Variant_Combat/Interfaces",
			"LearnProject/Variant_Combat/UI",
			"LearnProject/Variant_SideScrolling",
			"LearnProject/Variant_SideScrolling/AI",
			"LearnProject/Variant_SideScrolling/Gameplay",
			"LearnProject/Variant_SideScrolling/Interfaces",
			"LearnProject/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
