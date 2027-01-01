#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CLOSEUPSHOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2E870)
#define RPG_CLIENT_CLOSEUPSHOTDATA_GET_ALLOWSWITCHSPEEDUP_OFFSET UNITYSDK_OFFSET(0xDE2E810)

namespace RPG::Client {
namespace offsets {
struct CloseupShotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72776u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinishCB = 0x10u;
    static constexpr ::std::size_t kField_AimTargetEntityList = 0x18u;
    static constexpr ::std::size_t kField_ShotPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_TimelineCaster = 0x28u;
    static constexpr ::std::size_t kField_CameraTimelineAssetName = 0x30u;
    static constexpr ::std::size_t kField_ProcedureData = 0x38u;
    static constexpr ::std::size_t kField_AnchorEntity = 0x40u;
    static constexpr ::std::size_t kField_DarkTeamCustomizeFormationName = 0x48u;
    static constexpr ::std::size_t kField_ParentType = 0x50u;
    static constexpr ::std::size_t kField_LightTeamCustomizeFormationName = 0x58u;
    static constexpr ::std::size_t kField_LookAtType = 0x60u;
    static constexpr ::std::size_t kField_LightTeamCenterOffset = 0x68u;
    static constexpr ::std::size_t kField_TimelineStartTime = 0x6Cu;
    static constexpr ::std::size_t kField_DarkTeamCenterOffset = 0x70u;
    static constexpr ::std::size_t kField_LookAtOffset = 0x74u;
    static constexpr ::std::size_t kField_HideMonsterEffect = 0x80u;
    static constexpr ::std::size_t kField_KeepLastFrame = 0x81u;
    static constexpr ::std::size_t kField_IsOverride = 0x82u;
    static constexpr ::std::size_t kField_IsFromPrepareAbility = 0x83u;
    static constexpr ::std::size_t kField_PauseTime = 0x84u;
    static constexpr ::std::size_t kField_ParentOffset = 0x88u;
    static constexpr ::std::size_t kField_ParentTeamType = 0x94u;
    static constexpr ::std::size_t kField_StageRootOffset = 0x98u;
    static constexpr ::std::size_t kField_TimelineFinishTime = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2E870u;
    static constexpr ::std::uintptr_t kRva_get_AllowSwitchSpeedUp = 0xDE2E810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloseupShotData_TypeDefinitionIndex = 72776u;
#pragma pack(push, 1)
class CloseupShotData : public ::Il2CppObject {
public:
    ::System::Action* OnFinishCB; // 0x10
    ::RPG::GameCore::GameEntityList* AimTargetEntityList; // 0x18
    ::System::String* ShotPrefabPath; // 0x20
    ::RPG::GameCore::GameEntity* TimelineCaster; // 0x28
    ::System::String* CameraTimelineAssetName; // 0x30
    ::JCEJCNAMGAH* ProcedureData; // 0x38
    ::RPG::GameCore::GameEntity* AnchorEntity; // 0x40
    ::System::String* DarkTeamCustomizeFormationName; // 0x48
    ::RPG::GameCore::TargetEvaluator* ParentType; // 0x50
    ::System::String* LightTeamCustomizeFormationName; // 0x58
    ::RPG::GameCore::TargetEvaluator* LookAtType; // 0x60
    ::System::Single LightTeamCenterOffset; // 0x68
    ::System::Single TimelineStartTime; // 0x6C
    ::System::Single DarkTeamCenterOffset; // 0x70
    ::UnityEngine::Vector3 LookAtOffset; // 0x74
    ::System::Boolean HideMonsterEffect; // 0x80
    ::System::Boolean KeepLastFrame; // 0x81
    ::System::Boolean IsOverride; // 0x82
    ::System::Boolean IsFromPrepareAbility; // 0x83
    ::System::Single PauseTime; // 0x84
    ::UnityEngine::Vector3 ParentOffset; // 0x88
    ::RPG::GameCore::TeamType ParentTeamType; // 0x94
    ::System::Single StageRootOffset; // 0x98
    ::System::Single TimelineFinishTime; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOSEUPSHOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOSEUPSHOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowSwitchSpeedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowSwitchSpeedUp { static constexpr ::std::uintptr_t rva = 0xDE2E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowSwitchSpeedUp"; using Fn = Fn_get_AllowSwitchSpeedUp; };
    ::System::Boolean get_AllowSwitchSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOSEUPSHOTDATA_GET_ALLOWSWITCHSPEEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOSEUPSHOTDATA_GET_ALLOWSWITCHSPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloseupShotData) == 0xA0, "CloseupShotData size mismatch");
static_assert(offsetof(CloseupShotData, OnFinishCB) == 0x10, "CloseupShotData.OnFinishCB offset mismatch");
static_assert(offsetof(CloseupShotData, AimTargetEntityList) == 0x18, "CloseupShotData.AimTargetEntityList offset mismatch");
static_assert(offsetof(CloseupShotData, ShotPrefabPath) == 0x20, "CloseupShotData.ShotPrefabPath offset mismatch");
static_assert(offsetof(CloseupShotData, TimelineCaster) == 0x28, "CloseupShotData.TimelineCaster offset mismatch");
static_assert(offsetof(CloseupShotData, CameraTimelineAssetName) == 0x30, "CloseupShotData.CameraTimelineAssetName offset mismatch");
static_assert(offsetof(CloseupShotData, ProcedureData) == 0x38, "CloseupShotData.ProcedureData offset mismatch");
static_assert(offsetof(CloseupShotData, AnchorEntity) == 0x40, "CloseupShotData.AnchorEntity offset mismatch");
static_assert(offsetof(CloseupShotData, DarkTeamCustomizeFormationName) == 0x48, "CloseupShotData.DarkTeamCustomizeFormationName offset mismatch");
static_assert(offsetof(CloseupShotData, ParentType) == 0x50, "CloseupShotData.ParentType offset mismatch");
static_assert(offsetof(CloseupShotData, LightTeamCustomizeFormationName) == 0x58, "CloseupShotData.LightTeamCustomizeFormationName offset mismatch");
static_assert(offsetof(CloseupShotData, LookAtType) == 0x60, "CloseupShotData.LookAtType offset mismatch");
static_assert(offsetof(CloseupShotData, LightTeamCenterOffset) == 0x68, "CloseupShotData.LightTeamCenterOffset offset mismatch");
static_assert(offsetof(CloseupShotData, TimelineStartTime) == 0x6C, "CloseupShotData.TimelineStartTime offset mismatch");
static_assert(offsetof(CloseupShotData, DarkTeamCenterOffset) == 0x70, "CloseupShotData.DarkTeamCenterOffset offset mismatch");
static_assert(offsetof(CloseupShotData, LookAtOffset) == 0x74, "CloseupShotData.LookAtOffset offset mismatch");
static_assert(offsetof(CloseupShotData, HideMonsterEffect) == 0x80, "CloseupShotData.HideMonsterEffect offset mismatch");
static_assert(offsetof(CloseupShotData, KeepLastFrame) == 0x81, "CloseupShotData.KeepLastFrame offset mismatch");
static_assert(offsetof(CloseupShotData, IsOverride) == 0x82, "CloseupShotData.IsOverride offset mismatch");
static_assert(offsetof(CloseupShotData, IsFromPrepareAbility) == 0x83, "CloseupShotData.IsFromPrepareAbility offset mismatch");
static_assert(offsetof(CloseupShotData, PauseTime) == 0x84, "CloseupShotData.PauseTime offset mismatch");
static_assert(offsetof(CloseupShotData, ParentOffset) == 0x88, "CloseupShotData.ParentOffset offset mismatch");
static_assert(offsetof(CloseupShotData, ParentTeamType) == 0x94, "CloseupShotData.ParentTeamType offset mismatch");
static_assert(offsetof(CloseupShotData, StageRootOffset) == 0x98, "CloseupShotData.StageRootOffset offset mismatch");
static_assert(offsetof(CloseupShotData, TimelineFinishTime) == 0x9C, "CloseupShotData.TimelineFinishTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
