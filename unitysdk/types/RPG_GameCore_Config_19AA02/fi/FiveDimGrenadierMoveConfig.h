#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGrenadierAttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGrenadierMoveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSimpleProjectileMoveType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7641A0)
#define RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F764140)
#define RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7641C0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17485u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderCenter = 0x40u;
    static constexpr ::std::size_t kField_BeatBackDistance = 0x4Cu;
    static constexpr ::std::size_t kField_AttackDistance = 0x50u;
    static constexpr ::std::size_t kField_AttackDistancePerpendicular = 0x54u;
    static constexpr ::std::size_t kField_TraceOffset = 0x58u;
    static constexpr ::std::size_t kField_TraceAcceleration = 0x5Cu;
    static constexpr ::std::size_t kField_TraceDeceleration = 0x60u;
    static constexpr ::std::size_t kField_TraceDistanceThreshold = 0x64u;
    static constexpr ::std::size_t kField_TraceDistAccelerationCurve = 0x68u;
    static constexpr ::std::size_t kField_MoveType = 0x70u;
    static constexpr ::std::size_t kField_ManualAttack = 0x74u;
    static constexpr ::std::size_t kField_AttackInterval = 0x78u;
    static constexpr ::std::size_t kField_CreationOffset = 0x7Cu;
    static constexpr ::std::size_t kField_AttackType = 0x88u;
    static constexpr ::std::size_t kField_ProjectileMoveType = 0x8Cu;
    static constexpr ::std::size_t kField_ParabolaHeightOffset = 0x90u;
    static constexpr ::std::size_t kField_LaunchSpeed = 0x94u;
    static constexpr ::std::size_t kField_ProjectileConfigList = 0x98u;
    static constexpr ::std::size_t kField_AttackStartup = 0xA0u;
    static constexpr ::std::size_t kField_OnAttackEvent = 0xA8u;
    static constexpr ::std::size_t kField_LineTraceEffectPath = 0xB0u;
    static constexpr ::std::size_t kField_StunTime = 0xB8u;
    static constexpr ::std::size_t kField_OnHitEvent = 0xC0u;
    static constexpr ::std::size_t kField_OnRecoverEvent = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7641A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F764140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7641C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGrenadierMoveConfig_TypeDefinitionIndex = 17485u;
#pragma pack(push, 1)
class FiveDimGrenadierMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector3 ColliderCenter; // 0x40
    ::System::Single BeatBackDistance; // 0x4C
    ::System::Single AttackDistance; // 0x50
    ::System::Single AttackDistancePerpendicular; // 0x54
    ::System::Single TraceOffset; // 0x58
    ::System::Single TraceAcceleration; // 0x5C
    ::System::Single TraceDeceleration; // 0x60
    ::System::Single TraceDistanceThreshold; // 0x64
    ::RPG::GameCore::FloatCurve* TraceDistAccelerationCurve; // 0x68
    ::RPG::GameCore::FiveDimGrenadierMoveType MoveType; // 0x70
    ::System::Boolean ManualAttack; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single AttackInterval; // 0x78
    ::RPG::MVector3 CreationOffset; // 0x7C
    ::RPG::GameCore::FiveDimGrenadierAttackType AttackType; // 0x88
    ::RPG::GameCore::FiveDimSimpleProjectileMoveType ProjectileMoveType; // 0x8C
    ::System::Single ParabolaHeightOffset; // 0x90
    ::System::Single LaunchSpeed; // 0x94
    ::Il2CppArray<::RPG::GameCore::FiveDimGrenadierProjectileConfig*>* ProjectileConfigList; // 0x98
    ::System::Single AttackStartup; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::String* OnAttackEvent; // 0xA8
    ::System::String* LineTraceEffectPath; // 0xB0
    ::System::Single StunTime; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::System::String* OnHitEvent; // 0xC0
    ::System::String* OnRecoverEvent; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7641A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F764140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7641C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGrenadierMoveConfig) == 0xD0, "FiveDimGrenadierMoveConfig size mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, ColliderCenter) == 0x40, "FiveDimGrenadierMoveConfig.ColliderCenter offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, BeatBackDistance) == 0x4C, "FiveDimGrenadierMoveConfig.BeatBackDistance offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, AttackDistance) == 0x50, "FiveDimGrenadierMoveConfig.AttackDistance offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, AttackDistancePerpendicular) == 0x54, "FiveDimGrenadierMoveConfig.AttackDistancePerpendicular offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, TraceOffset) == 0x58, "FiveDimGrenadierMoveConfig.TraceOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, TraceAcceleration) == 0x5C, "FiveDimGrenadierMoveConfig.TraceAcceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, TraceDeceleration) == 0x60, "FiveDimGrenadierMoveConfig.TraceDeceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, TraceDistanceThreshold) == 0x64, "FiveDimGrenadierMoveConfig.TraceDistanceThreshold offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, TraceDistAccelerationCurve) == 0x68, "FiveDimGrenadierMoveConfig.TraceDistAccelerationCurve offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, MoveType) == 0x70, "FiveDimGrenadierMoveConfig.MoveType offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, ManualAttack) == 0x74, "FiveDimGrenadierMoveConfig.ManualAttack offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, AttackInterval) == 0x78, "FiveDimGrenadierMoveConfig.AttackInterval offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, CreationOffset) == 0x7C, "FiveDimGrenadierMoveConfig.CreationOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, AttackType) == 0x88, "FiveDimGrenadierMoveConfig.AttackType offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, ProjectileMoveType) == 0x8C, "FiveDimGrenadierMoveConfig.ProjectileMoveType offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, ParabolaHeightOffset) == 0x90, "FiveDimGrenadierMoveConfig.ParabolaHeightOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, LaunchSpeed) == 0x94, "FiveDimGrenadierMoveConfig.LaunchSpeed offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, ProjectileConfigList) == 0x98, "FiveDimGrenadierMoveConfig.ProjectileConfigList offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, AttackStartup) == 0xA0, "FiveDimGrenadierMoveConfig.AttackStartup offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, OnAttackEvent) == 0xA8, "FiveDimGrenadierMoveConfig.OnAttackEvent offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, LineTraceEffectPath) == 0xB0, "FiveDimGrenadierMoveConfig.LineTraceEffectPath offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, StunTime) == 0xB8, "FiveDimGrenadierMoveConfig.StunTime offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, OnHitEvent) == 0xC0, "FiveDimGrenadierMoveConfig.OnHitEvent offset mismatch");
static_assert(offsetof(FiveDimGrenadierMoveConfig, OnRecoverEvent) == 0xC8, "FiveDimGrenadierMoveConfig.OnRecoverEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
