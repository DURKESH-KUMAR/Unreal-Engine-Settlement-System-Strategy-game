// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NYTWOLF_GAME : ModuleRules
{
	public NYTWOLF_GAME(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
