#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F640B80)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F640B30)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F640B90)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_SelfBoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16279u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Damage = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_HasSecondBoom = 0x20u;
    static constexpr ::std::size_t kField_DelaySecondBoom = 0x28u;
    static constexpr ::std::size_t kField_BoomEffectConfig = 0x30u;
    static constexpr ::std::size_t kField_HitEffectConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F640B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F640B30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F640B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_SelfBoom_TypeDefinitionIndex = 16279u;
#pragma pack(push, 1)
class ChenLingBattleAbility_SelfBoom : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Damage; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Radius; // 0x18
    ::System::Boolean HasSecondBoom; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::BaseChenLingBattleValueGetter* DelaySecondBoom; // 0x28
    ::RPG::GameCore::ChenLingBattleEffectConfig* BoomEffectConfig; // 0x30
    ::RPG::GameCore::ChenLingBattleEffectConfig* HitEffectConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F640B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F640B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F640B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SelfBoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SELFBOOM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_SelfBoom) == 0x40, "ChenLingBattleAbility_SelfBoom size mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, Damage) == 0x10, "ChenLingBattleAbility_SelfBoom.Damage offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, Radius) == 0x18, "ChenLingBattleAbility_SelfBoom.Radius offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, HasSecondBoom) == 0x20, "ChenLingBattleAbility_SelfBoom.HasSecondBoom offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, DelaySecondBoom) == 0x28, "ChenLingBattleAbility_SelfBoom.DelaySecondBoom offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, BoomEffectConfig) == 0x30, "ChenLingBattleAbility_SelfBoom.BoomEffectConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SelfBoom, HitEffectConfig) == 0x38, "ChenLingBattleAbility_SelfBoom.HitEffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
