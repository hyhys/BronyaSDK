#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63FB90)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63FB40)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63FBA0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_Dash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16260u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DashTarget = 0x10u;
    static constexpr ::std::size_t kField_RotationSpeed = 0x18u;
    static constexpr ::std::size_t kField_DashSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_StartDashNormalizedTime = 0x20u;
    static constexpr ::std::size_t kField_EndDashNormalizedTime = 0x24u;
    static constexpr ::std::size_t kField_OnCollision = 0x28u;
    static constexpr ::std::size_t kField_OnStartDash = 0x30u;
    static constexpr ::std::size_t kField_CollisionRadius = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63FB90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63FB40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63FBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_Dash_TypeDefinitionIndex = 16260u;
#pragma pack(push, 1)
class ChenLingBattleAbility_Dash : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* DashTarget; // 0x10
    ::System::Single RotationSpeed; // 0x18
    ::System::Single DashSpeed; // 0x1C
    ::System::Single StartDashNormalizedTime; // 0x20
    ::System::Single EndDashNormalizedTime; // 0x24
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* OnCollision; // 0x28
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* OnStartDash; // 0x30
    ::System::Single CollisionRadius; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Dash**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Dash** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Dash**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Dash*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Dash* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Dash*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_DASH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_Dash) == 0x40, "ChenLingBattleAbility_Dash size mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, DashTarget) == 0x10, "ChenLingBattleAbility_Dash.DashTarget offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, RotationSpeed) == 0x18, "ChenLingBattleAbility_Dash.RotationSpeed offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, DashSpeed) == 0x1C, "ChenLingBattleAbility_Dash.DashSpeed offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, StartDashNormalizedTime) == 0x20, "ChenLingBattleAbility_Dash.StartDashNormalizedTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, EndDashNormalizedTime) == 0x24, "ChenLingBattleAbility_Dash.EndDashNormalizedTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, OnCollision) == 0x28, "ChenLingBattleAbility_Dash.OnCollision offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, OnStartDash) == 0x30, "ChenLingBattleAbility_Dash.OnStartDash offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Dash, CollisionRadius) == 0x38, "ChenLingBattleAbility_Dash.CollisionRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
