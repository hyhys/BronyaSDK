#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatAIEffectEvaluatorConfig.h"

#define RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D74F0)
#define RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D8010)
#define RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6D7500)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Num = 0x10u;
    static constexpr ::std::size_t kField_Content = 0x14u;
    static constexpr ::std::size_t kField_Count = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D74F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D8010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6D7500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind_TypeDefinitionIndex = 16697u;
#pragma pack(push, 1)
class DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind : public ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig {
public:
    ::System::UInt32 Num; // 0x10
    ::System::UInt32 Content; // 0x14
    ::System::UInt32 Count; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6D7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATAIEFFECTEVALUATORCONFIG_DICEHASNOFAKIND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind) == 0x20, "DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind size mismatch");
static_assert(offsetof(DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind, Num) == 0x10, "DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind.Num offset mismatch");
static_assert(offsetof(DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind, Content) == 0x14, "DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind.Content offset mismatch");
static_assert(offsetof(DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind, Count) == 0x18, "DiceCombatAIEffectEvaluatorConfig_DiceHasNOfAKind.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
