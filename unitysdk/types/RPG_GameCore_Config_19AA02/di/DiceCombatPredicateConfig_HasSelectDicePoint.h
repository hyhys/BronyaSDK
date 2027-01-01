#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatPredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatValueCompare.h"

#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E17C0)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E1770)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E17D0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPredicateConfig_HasSelectDicePointCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16643u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_Compare = 0x24u;
    static constexpr ::std::size_t kField_DiceContentPoint = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E17C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E1770u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E17D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPredicateConfig_HasSelectDicePointCompare_TypeDefinitionIndex = 16643u;
#pragma pack(push, 1)
class DiceCombatPredicateConfig_HasSelectDicePointCompare : public ::RPG::GameCore::DiceCombatPredicateConfig {
public:
    ::RPG::GameCore::DiceCombatTarget Target; // 0x20
    ::RPG::GameCore::DiceCombatValueCompare Compare; // 0x24
    ::RPG::GameCore::DynamicFloat* DiceContentPoint; // 0x28
    ::RPG::GameCore::DynamicFloat* Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_HasSelectDicePointCompare*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_HASSELECTDICEPOINTCOMPARE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPredicateConfig_HasSelectDicePointCompare) == 0x38, "DiceCombatPredicateConfig_HasSelectDicePointCompare size mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_HasSelectDicePointCompare, Target) == 0x20, "DiceCombatPredicateConfig_HasSelectDicePointCompare.Target offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_HasSelectDicePointCompare, Compare) == 0x24, "DiceCombatPredicateConfig_HasSelectDicePointCompare.Compare offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_HasSelectDicePointCompare, DiceContentPoint) == 0x28, "DiceCombatPredicateConfig_HasSelectDicePointCompare.DiceContentPoint offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_HasSelectDicePointCompare, Value) == 0x30, "DiceCombatPredicateConfig_HasSelectDicePointCompare.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
