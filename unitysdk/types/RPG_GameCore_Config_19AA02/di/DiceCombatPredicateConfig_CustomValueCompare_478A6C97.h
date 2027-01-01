#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatPredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatValueCompare.h"

#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DF050)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DF8C0)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6DF060)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPredicateConfig_CustomValueCompareEX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16610u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x20u;
    static constexpr ::std::size_t kField_LeftReadTarget = 0x28u;
    static constexpr ::std::size_t kField_Op = 0x2Cu;
    static constexpr ::std::size_t kField_Right = 0x30u;
    static constexpr ::std::size_t kField_RightReadTarget = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DF050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DF8C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6DF060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPredicateConfig_CustomValueCompareEX_TypeDefinitionIndex = 16610u;
#pragma pack(push, 1)
class DiceCombatPredicateConfig_CustomValueCompareEX : public ::RPG::GameCore::DiceCombatPredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* Left; // 0x20
    ::RPG::GameCore::DiceCombatTarget LeftReadTarget; // 0x28
    ::RPG::GameCore::DiceCombatValueCompare Op; // 0x2C
    ::RPG::GameCore::DynamicFloat* Right; // 0x30
    ::RPG::GameCore::DiceCombatTarget RightReadTarget; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6DF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_CustomValueCompareEX*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_CUSTOMVALUECOMPAREEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPredicateConfig_CustomValueCompareEX) == 0x40, "DiceCombatPredicateConfig_CustomValueCompareEX size mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_CustomValueCompareEX, Left) == 0x20, "DiceCombatPredicateConfig_CustomValueCompareEX.Left offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_CustomValueCompareEX, LeftReadTarget) == 0x28, "DiceCombatPredicateConfig_CustomValueCompareEX.LeftReadTarget offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_CustomValueCompareEX, Op) == 0x2C, "DiceCombatPredicateConfig_CustomValueCompareEX.Op offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_CustomValueCompareEX, Right) == 0x30, "DiceCombatPredicateConfig_CustomValueCompareEX.Right offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_CustomValueCompareEX, RightReadTarget) == 0x38, "DiceCombatPredicateConfig_CustomValueCompareEX.RightReadTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
