#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D57E0)
#define RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D57B0)
#define RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D57F0)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_FireProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10589u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_InitHeight = 0x20u;
    static constexpr ::std::size_t kField_LaunchPoints = 0x28u;
    static constexpr ::std::size_t kField_HitUltimateEnergy = 0x30u;
    static constexpr ::std::size_t kField_ProjectilePassiveToggleName = 0x38u;
    static constexpr ::std::size_t kField_ProjectilePassivePrefabPath = 0x40u;
    static constexpr ::std::size_t kField_ProjectilePassiveHitUltimateEnergyAdditive = 0x48u;
    static constexpr ::std::size_t kField_Lv3ToggleName = 0x50u;
    static constexpr ::std::size_t kField_Lv3HitUltimateEnergy = 0x58u;
    static constexpr ::std::size_t kField_Lv3HitSpeedModifier = 0x60u;
    static constexpr ::std::size_t kField_FireProjectileModifierConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D57E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D57B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D57F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_FireProjectile_TypeDefinitionIndex = 10589u;
#pragma pack(push, 1)
class RoadRashGameAbility_FireProjectile : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::RPG::GameCore::FixPoint InitHeight; // 0x20
    ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>* LaunchPoints; // 0x28
    ::RPG::GameCore::FixPoint HitUltimateEnergy; // 0x30
    ::System::String* ProjectilePassiveToggleName; // 0x38
    ::System::String* ProjectilePassivePrefabPath; // 0x40
    ::RPG::GameCore::FixPoint ProjectilePassiveHitUltimateEnergyAdditive; // 0x48
    ::System::String* Lv3ToggleName; // 0x50
    ::RPG::GameCore::FixPoint Lv3HitUltimateEnergy; // 0x58
    ::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* Lv3HitSpeedModifier; // 0x60
    ::RPG::Client::RoadRashGameModifier_FireProjectileEmitter* FireProjectileModifierConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_FireProjectile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_FireProjectile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_FireProjectile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_FireProjectile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_FireProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_FIREPROJECTILE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_FireProjectile) == 0x70, "RoadRashGameAbility_FireProjectile size mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, PrefabPath) == 0x18, "RoadRashGameAbility_FireProjectile.PrefabPath offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, InitHeight) == 0x20, "RoadRashGameAbility_FireProjectile.InitHeight offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, LaunchPoints) == 0x28, "RoadRashGameAbility_FireProjectile.LaunchPoints offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, HitUltimateEnergy) == 0x30, "RoadRashGameAbility_FireProjectile.HitUltimateEnergy offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, ProjectilePassiveToggleName) == 0x38, "RoadRashGameAbility_FireProjectile.ProjectilePassiveToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, ProjectilePassivePrefabPath) == 0x40, "RoadRashGameAbility_FireProjectile.ProjectilePassivePrefabPath offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, ProjectilePassiveHitUltimateEnergyAdditive) == 0x48, "RoadRashGameAbility_FireProjectile.ProjectilePassiveHitUltimateEnergyAdditive offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, Lv3ToggleName) == 0x50, "RoadRashGameAbility_FireProjectile.Lv3ToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, Lv3HitUltimateEnergy) == 0x58, "RoadRashGameAbility_FireProjectile.Lv3HitUltimateEnergy offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, Lv3HitSpeedModifier) == 0x60, "RoadRashGameAbility_FireProjectile.Lv3HitSpeedModifier offset mismatch");
static_assert(offsetof(RoadRashGameAbility_FireProjectile, FireProjectileModifierConfig) == 0x68, "RoadRashGameAbility_FireProjectile.FireProjectileModifierConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
