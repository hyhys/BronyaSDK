#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraAttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERANORMALCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBCB160)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xDBCC8B0)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xDBCD0F0)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMDATA_OFFSET UNITYSDK_OFFSET(0xDBD48C0)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_SETFOLLOWANGLETOFOLLOWSPHERICALPOS_OFFSET UNITYSDK_OFFSET(0xDBD49B0)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_RESETTARGETENTITIES_OFFSET UNITYSDK_OFFSET(0xDBCD260)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMOTHEREXCLUDEINVALID_OFFSET UNITYSDK_OFFSET(0xDBCCA10)
#define RPG_CLIENT_CAMERANORMALCONFIGDATA_GET_ISMELEEATTACK_OFFSET UNITYSDK_OFFSET(0xDBD4A30)

namespace RPG::Client {
namespace offsets {
struct CameraNormalConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72729u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraState = 0x10u;
    static constexpr ::std::size_t kField_AttackType = 0x14u;
    static constexpr ::std::size_t kField_IsLocalOffset = 0x18u;
    static constexpr ::std::size_t kField_UseLightTeamOffsetByTeamWidth = 0x19u;
    static constexpr ::std::size_t kField_UseDarkTeamOffsetByTeamWidth = 0x1Au;
    static constexpr ::std::size_t kField_AnchorOffset = 0x1Cu;
    static constexpr ::std::size_t kField_AnchorRatio = 0x28u;
    static constexpr ::std::size_t kField_AimOffset = 0x2Cu;
    static constexpr ::std::size_t kField_AimRatio = 0x38u;
    static constexpr ::std::size_t kField_FollowPoleAngle = 0x3Cu;
    static constexpr ::std::size_t kField_FollowElevationAngle = 0x40u;
    static constexpr ::std::size_t kField_FollowRadius = 0x44u;
    static constexpr ::std::size_t kField_AnchorToAimAngle = 0x48u;
    static constexpr ::std::size_t kField_FollowDamp = 0x4Cu;
    static constexpr ::std::size_t kField_AimDamp = 0x50u;
    static constexpr ::std::size_t kField_AimDampY = 0x54u;
    static constexpr ::std::size_t kField_Dutch = 0x5Cu;
    static constexpr ::std::size_t kField_FOV = 0x60u;
    static constexpr ::std::size_t kField_NearClipping = 0x64u;
    static constexpr ::std::size_t kField_MoveForwardDis = 0x68u;
    static constexpr ::std::size_t kField_ForbidDynamicFloat = 0x6Cu;
    static constexpr ::std::size_t kField_NeedCutBlending = 0x6Du;
    static constexpr ::std::size_t kField_ForbidChangeOffset = 0x6Eu;
    static constexpr ::std::size_t kField_AvatarToMonsterOffsetScaleByCameraDistance = 0x6Fu;
    static constexpr ::std::size_t kField_UseSkillPerformIgnoreDynamicOffset = 0x70u;
    static constexpr ::std::size_t kField_UseSkillPerformIgnoreDynamicOffsetAtUltraDistance = 0x71u;
    static constexpr ::std::size_t kField_EnableDampAtUltraDistance = 0x72u;
    static constexpr ::std::size_t kField_DampTimeAtUltraDistance = 0x74u;
    static constexpr ::std::size_t kField_UseSkillPerformEnableCommonTeamWidthOffset = 0x78u;
    static constexpr ::std::size_t kField_BattleFinishFallbackPerform = 0x80u;
    static constexpr ::std::size_t kField_FollowDampZ = 0x88u;
    static constexpr ::std::size_t kField_ResetToDefault = 0x8Cu;
    static constexpr ::std::size_t kField_AnchorTargetEntity = 0x90u;
    static constexpr ::std::size_t kField_AnchorTargetEntityList = 0x98u;
    static constexpr ::std::size_t kField_AnchorTargetPos = 0xA0u;
    static constexpr ::std::size_t kField_AimTargetEntity = 0xB0u;
    static constexpr ::std::size_t kField_AimTargetEntityList = 0xB8u;
    static constexpr ::std::size_t kField_AimTargetPos = 0xC0u;
    static constexpr ::std::size_t kField_AnchorPos = 0xD0u;
    static constexpr ::std::size_t kField_FollowSpericalPos = 0xDCu;
    static constexpr ::std::size_t kField_AimPos = 0xE8u;
    static constexpr ::std::size_t kField_DollyPosition = 0xF4u;
    static constexpr ::std::size_t kField_AimTargetType = 0xF8u;
    static constexpr ::std::size_t kField_AnchorTargetType = 0x100u;
    static constexpr ::std::size_t kField_ShotCutAlways = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBCB160u;
    static constexpr ::std::uintptr_t kRva_CopyFromConfig = 0xDBCC8B0u;
    static constexpr ::std::uintptr_t kRva_AddFromConfig = 0xDBCD0F0u;
    static constexpr ::std::uintptr_t kRva_AddFromData = 0xDBD48C0u;
    static constexpr ::std::uintptr_t kRva_SetFollowAngleToFollowSphericalPos = 0xDBD49B0u;
    static constexpr ::std::uintptr_t kRva_ResetTargetEntities = 0xDBCD260u;
    static constexpr ::std::uintptr_t kRva_CopyFromOtherExcludeInvalid = 0xDBCCA10u;
    static constexpr ::std::uintptr_t kRva_get_IsMeleeAttack = 0xDBD4A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraNormalConfigData_TypeDefinitionIndex = 72729u;
#pragma pack(push, 1)
class CameraNormalConfigData : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraState CameraState; // 0x10
    ::RPG::GameCore::VCameraAttackType AttackType; // 0x14
    ::System::Boolean IsLocalOffset; // 0x18
    ::System::Boolean UseLightTeamOffsetByTeamWidth; // 0x19
    ::System::Boolean UseDarkTeamOffsetByTeamWidth; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::UnityEngine::Vector3 AnchorOffset; // 0x1C
    ::System::Single AnchorRatio; // 0x28
    ::UnityEngine::Vector3 AimOffset; // 0x2C
    ::System::Single AimRatio; // 0x38
    ::System::Single FollowPoleAngle; // 0x3C
    ::System::Single FollowElevationAngle; // 0x40
    ::System::Single FollowRadius; // 0x44
    ::System::Single AnchorToAimAngle; // 0x48
    ::System::Single FollowDamp; // 0x4C
    ::System::Single AimDamp; // 0x50
    ::std::uint8_t AimDampY[0x8]; // 0x54 (opaque: System.Nullable<System.Single>)
    ::System::Single Dutch; // 0x5C
    ::System::Single FOV; // 0x60
    ::System::Single NearClipping; // 0x64
    ::System::Single MoveForwardDis; // 0x68
    ::System::Boolean ForbidDynamicFloat; // 0x6C
    ::System::Boolean NeedCutBlending; // 0x6D
    ::System::Boolean ForbidChangeOffset; // 0x6E
    ::System::Boolean AvatarToMonsterOffsetScaleByCameraDistance; // 0x6F
    ::System::Boolean UseSkillPerformIgnoreDynamicOffset; // 0x70
    ::System::Boolean UseSkillPerformIgnoreDynamicOffsetAtUltraDistance; // 0x71
    ::System::Boolean EnableDampAtUltraDistance; // 0x72
    ::std::uint8_t _pad_0x73[0x1];
    ::System::Single DampTimeAtUltraDistance; // 0x74
    ::System::Boolean UseSkillPerformEnableCommonTeamWidthOffset; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::System::String* BattleFinishFallbackPerform; // 0x80
    ::System::Single FollowDampZ; // 0x88
    ::System::Boolean ResetToDefault; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::RPG::GameCore::GameEntity* AnchorTargetEntity; // 0x90
    ::RPG::GameCore::GameEntityList* AnchorTargetEntityList; // 0x98
    ::std::uint8_t AnchorTargetPos[0x10]; // 0xA0 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::RPG::GameCore::GameEntity* AimTargetEntity; // 0xB0
    ::RPG::GameCore::GameEntityList* AimTargetEntityList; // 0xB8
    ::std::uint8_t AimTargetPos[0x10]; // 0xC0 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 AnchorPos; // 0xD0
    ::UnityEngine::Vector3 FollowSpericalPos; // 0xDC
    ::UnityEngine::Vector3 AimPos; // 0xE8
    ::System::Single DollyPosition; // 0xF4
    ::RPG::GameCore::TargetEvaluator* AimTargetType; // 0xF8
    ::RPG::GameCore::TargetEvaluator* AnchorTargetType; // 0x100
    ::System::Boolean ShotCutAlways; // 0x108
    ::std::uint8_t _tail_pad_0x109[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBCB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFromConfig = ::System::Void (*)(void*, ::RPG::GameCore::VCameraNormalConfig*, const ::MethodInfo*);
    struct Hook_CopyFromConfig { static constexpr ::std::uintptr_t rva = 0xDBCC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromConfig"; using Fn = Fn_CopyFromConfig; };
    ::System::Void CopyFromConfig(::RPG::GameCore::VCameraNormalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraNormalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFromConfig = ::System::Void (*)(void*, ::RPG::GameCore::VCameraNormalConfig*, const ::MethodInfo*);
    struct Hook_AddFromConfig { static constexpr ::std::uintptr_t rva = 0xDBCD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFromConfig"; using Fn = Fn_AddFromConfig; };
    ::System::Void AddFromConfig(::RPG::GameCore::VCameraNormalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraNormalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFromData = ::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*);
    struct Hook_AddFromData { static constexpr ::std::uintptr_t rva = 0xDBD48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFromData"; using Fn = Fn_AddFromData; };
    ::System::Void AddFromData(::RPG::Client::CameraNormalConfigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_ADDFROMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowAngleToFollowSphericalPos = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFollowAngleToFollowSphericalPos { static constexpr ::std::uintptr_t rva = 0xDBD49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowAngleToFollowSphericalPos"; using Fn = Fn_SetFollowAngleToFollowSphericalPos; };
    ::System::Void SetFollowAngleToFollowSphericalPos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_SETFOLLOWANGLETOFOLLOWSPHERICALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_SETFOLLOWANGLETOFOLLOWSPHERICALPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTargetEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTargetEntities { static constexpr ::std::uintptr_t rva = 0xDBCD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTargetEntities"; using Fn = Fn_ResetTargetEntities; };
    ::System::Void ResetTargetEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_RESETTARGETENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_RESETTARGETENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFromOtherExcludeInvalid = ::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*);
    struct Hook_CopyFromOtherExcludeInvalid { static constexpr ::std::uintptr_t rva = 0xDBCCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromOtherExcludeInvalid"; using Fn = Fn_CopyFromOtherExcludeInvalid; };
    ::System::Void CopyFromOtherExcludeInvalid(::RPG::Client::CameraNormalConfigData* a1, ::RPG::Client::CameraNormalConfigData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMOTHEREXCLUDEINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_COPYFROMOTHEREXCLUDEINVALID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsMeleeAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMeleeAttack { static constexpr ::std::uintptr_t rva = 0xDBD4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMeleeAttack"; using Fn = Fn_get_IsMeleeAttack; };
    ::System::Boolean get_IsMeleeAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGDATA_GET_ISMELEEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGDATA_GET_ISMELEEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraNormalConfigData) == 0x110, "CameraNormalConfigData size mismatch");
static_assert(offsetof(CameraNormalConfigData, CameraState) == 0x10, "CameraNormalConfigData.CameraState offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AttackType) == 0x14, "CameraNormalConfigData.AttackType offset mismatch");
static_assert(offsetof(CameraNormalConfigData, IsLocalOffset) == 0x18, "CameraNormalConfigData.IsLocalOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, UseLightTeamOffsetByTeamWidth) == 0x19, "CameraNormalConfigData.UseLightTeamOffsetByTeamWidth offset mismatch");
static_assert(offsetof(CameraNormalConfigData, UseDarkTeamOffsetByTeamWidth) == 0x1A, "CameraNormalConfigData.UseDarkTeamOffsetByTeamWidth offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorOffset) == 0x1C, "CameraNormalConfigData.AnchorOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorRatio) == 0x28, "CameraNormalConfigData.AnchorRatio offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimOffset) == 0x2C, "CameraNormalConfigData.AimOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimRatio) == 0x38, "CameraNormalConfigData.AimRatio offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowPoleAngle) == 0x3C, "CameraNormalConfigData.FollowPoleAngle offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowElevationAngle) == 0x40, "CameraNormalConfigData.FollowElevationAngle offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowRadius) == 0x44, "CameraNormalConfigData.FollowRadius offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorToAimAngle) == 0x48, "CameraNormalConfigData.AnchorToAimAngle offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowDamp) == 0x4C, "CameraNormalConfigData.FollowDamp offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimDamp) == 0x50, "CameraNormalConfigData.AimDamp offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimDampY) == 0x54, "CameraNormalConfigData.AimDampY offset mismatch");
static_assert(offsetof(CameraNormalConfigData, Dutch) == 0x5C, "CameraNormalConfigData.Dutch offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FOV) == 0x60, "CameraNormalConfigData.FOV offset mismatch");
static_assert(offsetof(CameraNormalConfigData, NearClipping) == 0x64, "CameraNormalConfigData.NearClipping offset mismatch");
static_assert(offsetof(CameraNormalConfigData, MoveForwardDis) == 0x68, "CameraNormalConfigData.MoveForwardDis offset mismatch");
static_assert(offsetof(CameraNormalConfigData, ForbidDynamicFloat) == 0x6C, "CameraNormalConfigData.ForbidDynamicFloat offset mismatch");
static_assert(offsetof(CameraNormalConfigData, NeedCutBlending) == 0x6D, "CameraNormalConfigData.NeedCutBlending offset mismatch");
static_assert(offsetof(CameraNormalConfigData, ForbidChangeOffset) == 0x6E, "CameraNormalConfigData.ForbidChangeOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AvatarToMonsterOffsetScaleByCameraDistance) == 0x6F, "CameraNormalConfigData.AvatarToMonsterOffsetScaleByCameraDistance offset mismatch");
static_assert(offsetof(CameraNormalConfigData, UseSkillPerformIgnoreDynamicOffset) == 0x70, "CameraNormalConfigData.UseSkillPerformIgnoreDynamicOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, UseSkillPerformIgnoreDynamicOffsetAtUltraDistance) == 0x71, "CameraNormalConfigData.UseSkillPerformIgnoreDynamicOffsetAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNormalConfigData, EnableDampAtUltraDistance) == 0x72, "CameraNormalConfigData.EnableDampAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNormalConfigData, DampTimeAtUltraDistance) == 0x74, "CameraNormalConfigData.DampTimeAtUltraDistance offset mismatch");
static_assert(offsetof(CameraNormalConfigData, UseSkillPerformEnableCommonTeamWidthOffset) == 0x78, "CameraNormalConfigData.UseSkillPerformEnableCommonTeamWidthOffset offset mismatch");
static_assert(offsetof(CameraNormalConfigData, BattleFinishFallbackPerform) == 0x80, "CameraNormalConfigData.BattleFinishFallbackPerform offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowDampZ) == 0x88, "CameraNormalConfigData.FollowDampZ offset mismatch");
static_assert(offsetof(CameraNormalConfigData, ResetToDefault) == 0x8C, "CameraNormalConfigData.ResetToDefault offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorTargetEntity) == 0x90, "CameraNormalConfigData.AnchorTargetEntity offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorTargetEntityList) == 0x98, "CameraNormalConfigData.AnchorTargetEntityList offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorTargetPos) == 0xA0, "CameraNormalConfigData.AnchorTargetPos offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimTargetEntity) == 0xB0, "CameraNormalConfigData.AimTargetEntity offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimTargetEntityList) == 0xB8, "CameraNormalConfigData.AimTargetEntityList offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimTargetPos) == 0xC0, "CameraNormalConfigData.AimTargetPos offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorPos) == 0xD0, "CameraNormalConfigData.AnchorPos offset mismatch");
static_assert(offsetof(CameraNormalConfigData, FollowSpericalPos) == 0xDC, "CameraNormalConfigData.FollowSpericalPos offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimPos) == 0xE8, "CameraNormalConfigData.AimPos offset mismatch");
static_assert(offsetof(CameraNormalConfigData, DollyPosition) == 0xF4, "CameraNormalConfigData.DollyPosition offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AimTargetType) == 0xF8, "CameraNormalConfigData.AimTargetType offset mismatch");
static_assert(offsetof(CameraNormalConfigData, AnchorTargetType) == 0x100, "CameraNormalConfigData.AnchorTargetType offset mismatch");
static_assert(offsetof(CameraNormalConfigData, ShotCutAlways) == 0x108, "CameraNormalConfigData.ShotCutAlways offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
