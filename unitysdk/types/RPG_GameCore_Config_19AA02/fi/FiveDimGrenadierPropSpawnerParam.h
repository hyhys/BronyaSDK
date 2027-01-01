#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGrenadierAttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGrenadierTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimOrthoDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSimpleProjectileMoveType.h"

#define RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F764C30)
#define RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F764BF0)
#define RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F764C40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierPropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19367u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableOverrideMoveSpeed = 0x10u;
    static constexpr ::std::size_t kField_MoveSpeedOverride = 0x14u;
    static constexpr ::std::size_t kField_EnableOverrideTraceAcceleration = 0x18u;
    static constexpr ::std::size_t kField_TraceAccelerationOverride = 0x1Cu;
    static constexpr ::std::size_t kField_EnableOverrideTraceDeceleration = 0x20u;
    static constexpr ::std::size_t kField_TraceDecelerationOverride = 0x24u;
    static constexpr ::std::size_t kField_EnableOverrideAttackDistance = 0x28u;
    static constexpr ::std::size_t kField_AttackDistance = 0x2Cu;
    static constexpr ::std::size_t kField_EnableOverrideAttackInterval = 0x30u;
    static constexpr ::std::size_t kField_AttackInterval = 0x34u;
    static constexpr ::std::size_t kField_EnableOverrideAttackType = 0x38u;
    static constexpr ::std::size_t kField_AttackType = 0x3Cu;
    static constexpr ::std::size_t kField_EnableOverrideProjectileMoveType = 0x40u;
    static constexpr ::std::size_t kField_ProjectileMoveType = 0x44u;
    static constexpr ::std::size_t kField_ParabolaHeightOffset = 0x48u;
    static constexpr ::std::size_t kField_LaunchSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_EnableOverrideProjectileConfigList = 0x50u;
    static constexpr ::std::size_t kField_ProjectileConfigList = 0x58u;
    static constexpr ::std::size_t kField_Direction = 0x60u;
    static constexpr ::std::size_t kField_TargetType = 0x64u;
    static constexpr ::std::size_t kField_CustomTargetID = 0x68u;
    static constexpr ::std::size_t kField_StartOffset = 0x6Cu;
    static constexpr ::std::size_t kField_EndOffset = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F764C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F764BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F764C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGrenadierPropSpawnerParam_TypeDefinitionIndex = 19367u;
#pragma pack(push, 1)
class FiveDimGrenadierPropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean EnableOverrideMoveSpeed; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single MoveSpeedOverride; // 0x14
    ::System::Boolean EnableOverrideTraceAcceleration; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single TraceAccelerationOverride; // 0x1C
    ::System::Boolean EnableOverrideTraceDeceleration; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single TraceDecelerationOverride; // 0x24
    ::System::Boolean EnableOverrideAttackDistance; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single AttackDistance; // 0x2C
    ::System::Boolean EnableOverrideAttackInterval; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single AttackInterval; // 0x34
    ::System::Boolean EnableOverrideAttackType; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::GameCore::FiveDimGrenadierAttackType AttackType; // 0x3C
    ::System::Boolean EnableOverrideProjectileMoveType; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::FiveDimSimpleProjectileMoveType ProjectileMoveType; // 0x44
    ::System::Single ParabolaHeightOffset; // 0x48
    ::System::Single LaunchSpeed; // 0x4C
    ::System::Boolean EnableOverrideProjectileConfigList; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::RPG::GameCore::FiveDimGrenadierProjectileConfig*>* ProjectileConfigList; // 0x58
    ::RPG::GameCore::FiveDimOrthoDirection Direction; // 0x60
    ::RPG::GameCore::FiveDimGrenadierTargetType TargetType; // 0x64
    ::System::UInt32 CustomTargetID; // 0x68
    ::System::Single StartOffset; // 0x6C
    ::System::Single EndOffset; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F764C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F764BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F764C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierPropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGrenadierPropSpawnerParam) == 0x78, "FiveDimGrenadierPropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideMoveSpeed) == 0x10, "FiveDimGrenadierPropSpawnerParam.EnableOverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, MoveSpeedOverride) == 0x14, "FiveDimGrenadierPropSpawnerParam.MoveSpeedOverride offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideTraceAcceleration) == 0x18, "FiveDimGrenadierPropSpawnerParam.EnableOverrideTraceAcceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, TraceAccelerationOverride) == 0x1C, "FiveDimGrenadierPropSpawnerParam.TraceAccelerationOverride offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideTraceDeceleration) == 0x20, "FiveDimGrenadierPropSpawnerParam.EnableOverrideTraceDeceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, TraceDecelerationOverride) == 0x24, "FiveDimGrenadierPropSpawnerParam.TraceDecelerationOverride offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideAttackDistance) == 0x28, "FiveDimGrenadierPropSpawnerParam.EnableOverrideAttackDistance offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, AttackDistance) == 0x2C, "FiveDimGrenadierPropSpawnerParam.AttackDistance offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideAttackInterval) == 0x30, "FiveDimGrenadierPropSpawnerParam.EnableOverrideAttackInterval offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, AttackInterval) == 0x34, "FiveDimGrenadierPropSpawnerParam.AttackInterval offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideAttackType) == 0x38, "FiveDimGrenadierPropSpawnerParam.EnableOverrideAttackType offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, AttackType) == 0x3C, "FiveDimGrenadierPropSpawnerParam.AttackType offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideProjectileMoveType) == 0x40, "FiveDimGrenadierPropSpawnerParam.EnableOverrideProjectileMoveType offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, ProjectileMoveType) == 0x44, "FiveDimGrenadierPropSpawnerParam.ProjectileMoveType offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, ParabolaHeightOffset) == 0x48, "FiveDimGrenadierPropSpawnerParam.ParabolaHeightOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, LaunchSpeed) == 0x4C, "FiveDimGrenadierPropSpawnerParam.LaunchSpeed offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EnableOverrideProjectileConfigList) == 0x50, "FiveDimGrenadierPropSpawnerParam.EnableOverrideProjectileConfigList offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, ProjectileConfigList) == 0x58, "FiveDimGrenadierPropSpawnerParam.ProjectileConfigList offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, Direction) == 0x60, "FiveDimGrenadierPropSpawnerParam.Direction offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, TargetType) == 0x64, "FiveDimGrenadierPropSpawnerParam.TargetType offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, CustomTargetID) == 0x68, "FiveDimGrenadierPropSpawnerParam.CustomTargetID offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, StartOffset) == 0x6C, "FiveDimGrenadierPropSpawnerParam.StartOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierPropSpawnerParam, EndOffset) == 0x70, "FiveDimGrenadierPropSpawnerParam.EndOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
