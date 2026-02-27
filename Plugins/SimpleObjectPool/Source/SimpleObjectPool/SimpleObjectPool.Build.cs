// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SimpleObjectPool : ModuleRules
{
	public SimpleObjectPool(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		//PublicIncludePaths.AddRange(new string[] {});
				
		
		//PrivateIncludePaths.AddRange(new string[] {});
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
                "AIModule",
                "Engine",
                "CoreUObject"
            }
		);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"Slate",
				"SlateCore"
            }
		);

        //DynamicallyLoadedModuleNames.AddRange(new string[]{});
    }
}
