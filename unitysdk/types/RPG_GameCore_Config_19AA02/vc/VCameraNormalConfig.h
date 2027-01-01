#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraAttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_VCAMERANORMALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BDF0)
#define RPG_GAMECORE_VCAMERANORMALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD37B80)

namespace RPG::GameCore {
namespace offsets {
struct VCameraNormalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17001u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_CameraState = 0x14u;
    static constexpr ::std::size_t kField_TemplateName = 0x18u;
    static constexpr ::std::size_t kField_AttackType = 0x20u;
    static constexpr ::std::size_t kField_AnchorTargetType = 0x28u;
    static constexpr ::std::size_t kField_IsLocalOffset = 0x30u;
    static constexpr ::std::size_t kField_UseLightTeamOffsetByTeamWidth = 0x31u;
    static constexpr ::std::size_t kField_UseDarkTeamOffsetByTeamWidth = 0x32u;
    static constexpr ::std::size_t kField_AnchorOffset = 0x34u;
    static constexpr ::std::size_t kField_AnchorRatio = 0x40u;
    static constexpr ::std::size_t kField_AimTargetType = 0x48u;
    static constexpr ::std::size_t kField_AimOffset = 0x50u;
    static constexpr ::std::size_t kField_AimRatio = 0x5Cu;
    static constexpr ::std::size_t kField_FollowPoleAngle = 0x60u;
    static constexpr ::std::size_t kField_FollowElevationAngle = 0x64u;
    static constexpr ::std::size_t kField_FollowRadius = 0x68u;
    static constexpr ::std::size_t kField_AnchorToAimAngle = 0x6Cu;
    static constexpr ::std::size_t kField_FollowDamp = 0x70u;
    static constexpr ::std::size_t kField_AimDamp = 0x74u;
    static constexpr ::std::size_t kField_Dutch = 0x78u;
    static constexpr ::std::size_t kField_FOV = 0x7Cu;
    static constexpr ::std::size_t kField_MoveForwardDis = 0x80u;
    static constexpr ::std::size_t kField_NearClipping = 0x84u;
    static constexpr ::std::size_t kField_ForbidDynamicOffset = 0x88u;
    static constexpr ::std::size_t kField_NeedCutBlending = 0x89u;
    static constexpr ::std::size_t kField_ResetToDefault = 0x8Au;
    static constexpr ::std::size_t kField_ForbidChangeOffset = 0x8Bu;
    static constexpr ::std::size_t kField_CalTargetPositionWhenPlay = 0x8Cu;
    static constexpr ::std::size_t kField_AvatarToMonsterOffsetScaleByCameraDistance = 0x8Du;
    static constexpr ::std::size_t kField_UseSkillPerformIgnoreDynamicOffset = 0x8Eu;
    static constexpr ::std::size_t kField_UseSkillPerformEnableCommonTeamWidthOffset = 0x8Fu;
    static constexpr ::std::size_t kField_UseAimTargetToCameraFocus = 0x90u;
    static constexpr ::std::size_t kField_BattleFinishFallbackPerform = 0x98u;
    static constexpr ::std::size_t kField_UseSkillPerformIgnoreDynamicOffsetAtUltraDistance = 0xA0u;
    static constexpr ::std::size_t kField_EnableDampAtUltraDistance = 0xA1u;
    static constexpr ::std::size_t kField_DampTimeAtUltraDistance = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BDF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD37B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraNormalConfig_TypeDefinitionIndex = 17001u;
#pragma pack(push, 1)
class VCameraNormalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::VCameraState CameraState; // 0x14
    ::System::String* TemplateName; // 0x18
    ::RPG::GameCore::VCameraAttackType AttackType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* AnchorTargetType; // 0x28
    ::System::Boolean IsLocalOffset; // 0x30
    ::System::Boolean UseLightTeamOffsetByTeamWidth; // 0x31
    ::System::Boolean UseDarkTeamOffsetByTeamWidth; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::RPG::MVector3 AnchorOffset; // 0x34
    ::System::Single AnchorRatio; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::TargetEvaluator* AimTargetType; // 0x48
    ::RPG::MVector3 AimOffset; // 0x50
    ::System::Single AimRatio; // 0x5C
    ::System::Single FollowPoleAngle; // 0x60
    ::System::Single FollowElevationAngle; // 0x64
    ::System::Single FollowRadius; // 0x68
    ::System::Single AnchorToAimAngle; // 0x6C
    ::System::Single FollowDamp; // 0x70
    ::System::Single AimDamp; // 0x74
    ::System::Single Dutch; // 0x78
    ::System::Single FOV; // 0x7C
    ::System::Single MoveForwardDis; // 0x80
    ::System::Single NearClipping; // 0x84
    ::System::Boolean ForbidDynamicOffset; // 0x88
    ::System::Boolean NeedCutBlending; // 0x89
    ::System::Boolean ResetToDefault; // 0x8A
    ::System::Boolean ForbidChangeOffset; // 0x8B
    ::System::Boolean CalTargetPositionWhenPlay; // 0x8C
    ::System::Boolean AvatarToMonsterOffsetScaleByCameraDistance; // 0x8D
    ::System::Boolean UseSkillPerformIgnoreDynamicOffset; // 0x8E
    ::System::Boolean UseSkillPerformEnableCommonTeamWidthOffset; // 0x8F
    ::System::Boolean UseAimTargetToCameraFocus; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::System::String* BattleFinishFallbackPerform; // 0x98
    ::System::Boolean UseSkillPerformIgnoreDynamicOffsetAtUltraDistance; // 0xA0
    ::System::Boolean EnableDampAtUltraDistance; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::System::Single DampTimeAtUltraDistance; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERANORMALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERANORMALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNormalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD37B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraNormalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERANORMALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNormalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERANORMALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraNormalConfig) == 0xA8, "VCameraNormalConfig size mismatch");
static_assert(offsetof(VCameraNormalConfig, ExportToJson) == 0x10, "VCameraNormalConfig.ExportToJson offset mismatch");
static_assert(offsetof(VCameraNormalConfig, CameraState) == 0x14, "VCameraNormalConfig.CameraState offset mismatch");
static_assert(offsetof(VCameraNormalConfig, TemplateName) == 0x18, "VCameraNormalConfig.TemplateName offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AttackType) == 0x20, "VCameraNormalConfig.AttackType offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AnchorTargetType) == 0x28, "VCameraNormalConfig.AnchorTargetType offset mismatch");
static_assert(offsetof(VCameraNormalConfig, IsLocalOffset) == 0x30, "VCameraNormalConfig.IsLocalOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseLightTeamOffsetByTeamWidth) == 0x31, "VCameraNormalConfig.UseLightTeamOffsetByTeamWidth offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseDarkTeamOffsetByTeamWidth) == 0x32, "VCameraNormalConfig.UseDarkTeamOffsetByTeamWidth offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AnchorOffset) == 0x34, "VCameraNormalConfig.AnchorOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AnchorRatio) == 0x40, "VCameraNormalConfig.AnchorRatio offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AimTargetType) == 0x48, "VCameraNormalConfig.AimTargetType offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AimOffset) == 0x50, "VCameraNormalConfig.AimOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AimRatio) == 0x5C, "VCameraNormalConfig.AimRatio offset mismatch");
static_assert(offsetof(VCameraNormalConfig, FollowPoleAngle) == 0x60, "VCameraNormalConfig.FollowPoleAngle offset mismatch");
static_assert(offsetof(VCameraNormalConfig, FollowElevationAngle) == 0x64, "VCameraNormalConfig.FollowElevationAngle offset mismatch");
static_assert(offsetof(VCameraNormalConfig, FollowRadius) == 0x68, "VCameraNormalConfig.FollowRadius offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AnchorToAimAngle) == 0x6C, "VCameraNormalConfig.AnchorToAimAngle offset mismatch");
static_assert(offsetof(VCameraNormalConfig, FollowDamp) == 0x70, "VCameraNormalConfig.FollowDamp offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AimDamp) == 0x74, "VCameraNormalConfig.AimDamp offset mismatch");
static_assert(offsetof(VCameraNormalConfig, Dutch) == 0x78, "VCameraNormalConfig.Dutch offset mismatch");
static_assert(offsetof(VCameraNormalConfig, FOV) == 0x7C, "VCameraNormalConfig.FOV offset mismatch");
static_assert(offsetof(VCameraNormalConfig, MoveForwardDis) == 0x80, "VCameraNormalConfig.MoveForwardDis offset mismatch");
static_assert(offsetof(VCameraNormalConfig, NearClipping) == 0x84, "VCameraNormalConfig.NearClipping offset mismatch");
static_assert(offsetof(VCameraNormalConfig, ForbidDynamicOffset) == 0x88, "VCameraNormalConfig.ForbidDynamicOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, NeedCutBlending) == 0x89, "VCameraNormalConfig.NeedCutBlending offset mismatch");
static_assert(offsetof(VCameraNormalConfig, ResetToDefault) == 0x8A, "VCameraNormalConfig.ResetToDefault offset mismatch");
static_assert(offsetof(VCameraNormalConfig, ForbidChangeOffset) == 0x8B, "VCameraNormalConfig.ForbidChangeOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, CalTargetPositionWhenPlay) == 0x8C, "VCameraNormalConfig.CalTargetPositionWhenPlay offset mismatch");
static_assert(offsetof(VCameraNormalConfig, AvatarToMonsterOffsetScaleByCameraDistance) == 0x8D, "VCameraNormalConfig.AvatarToMonsterOffsetScaleByCameraDistance offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseSkillPerformIgnoreDynamicOffset) == 0x8E, "VCameraNormalConfig.UseSkillPerformIgnoreDynamicOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseSkillPerformEnableCommonTeamWidthOffset) == 0x8F, "VCameraNormalConfig.UseSkillPerformEnableCommonTeamWidthOffset offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseAimTargetToCameraFocus) == 0x90, "VCameraNormalConfig.UseAimTargetToCameraFocus offset mismatch");
static_assert(offsetof(VCameraNormalConfig, BattleFinishFallbackPerform) == 0x98, "VCameraNormalConfig.BattleFinishFallbackPerform offset mismatch");
static_assert(offsetof(VCameraNormalConfig, UseSkillPerformIgnoreDynamicOffsetAtUltraDistance) == 0xA0, "VCameraNormalConfig.UseSkillPerformIgnoreDynamicOffsetAtUltraDistance offset mismatch");
static_assert(offsetof(VCameraNormalConfig, EnableDampAtUltraDistance) == 0xA1, "VCameraNormalConfig.EnableDampAtUltraDistance offset mismatch");
static_assert(offsetof(VCameraNormalConfig, DampTimeAtUltraDistance) == 0xA4, "VCameraNormalConfig.DampTimeAtUltraDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
