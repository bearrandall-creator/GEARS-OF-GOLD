using UnrealBuildTool;
using System.Collections.Generic;

public class GearsOfGoldEditorTarget : TargetRules
{
    public GearsOfGoldEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_1;
        ExtraModuleNames.Add("GearsOfGold");
    }
}
