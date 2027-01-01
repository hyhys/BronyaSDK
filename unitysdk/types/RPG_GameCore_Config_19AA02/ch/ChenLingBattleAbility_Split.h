#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6411B0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F641160)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6411C0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_Split_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16274u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Creator = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_Num = 0x28u;
    static constexpr ::std::size_t kField_Delay = 0x30u;
    static constexpr ::std::size_t kField_HpPercent = 0x38u;
    static constexpr ::std::size_t kField_MaxSplitCount = 0x40u;
    static constexpr ::std::size_t kField_AirMotionConfig = 0x48u;
    static constexpr ::std::size_t kField_EffectConfig = 0x50u;
    static constexpr ::std::size_t kField_TrailEffectConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6411B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F641160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6411C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_Split_TypeDefinitionIndex = 16274u;
#pragma pack(push, 1)
class ChenLingBattleAbility_Split : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Creator; // 0x10
    ::RPG::MVector3 Scale; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Num; // 0x28
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Delay; // 0x30
    ::RPG::GameCore::BaseChenLingBattleValueGetter* HpPercent; // 0x38
    ::RPG::GameCore::BaseChenLingBattleValueGetter* MaxSplitCount; // 0x40
    ::RPG::GameCore::ChenLingBattleAirMotionConfig* AirMotionConfig; // 0x48
    ::RPG::GameCore::ChenLingBattleEffectConfig* EffectConfig; // 0x50
    ::RPG::GameCore::ChenLingBattleEffectConfig* TrailEffectConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Split**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F641160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Split** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Split**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Split*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6411C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Split* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Split*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SPLIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_Split) == 0x60, "ChenLingBattleAbility_Split size mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, Creator) == 0x10, "ChenLingBattleAbility_Split.Creator offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, Scale) == 0x18, "ChenLingBattleAbility_Split.Scale offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, Num) == 0x28, "ChenLingBattleAbility_Split.Num offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, Delay) == 0x30, "ChenLingBattleAbility_Split.Delay offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, HpPercent) == 0x38, "ChenLingBattleAbility_Split.HpPercent offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, MaxSplitCount) == 0x40, "ChenLingBattleAbility_Split.MaxSplitCount offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, AirMotionConfig) == 0x48, "ChenLingBattleAbility_Split.AirMotionConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, EffectConfig) == 0x50, "ChenLingBattleAbility_Split.EffectConfig offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Split, TrailEffectConfig) == 0x58, "ChenLingBattleAbility_Split.TrailEffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
