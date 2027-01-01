#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatPredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatValueCompare.h"

#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E04C0)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E0470)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E04D0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPredicateConfig_DicePointCountCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16632u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_Point = 0x28u;
    static constexpr ::std::size_t kField_Logic = 0x30u;
    static constexpr ::std::size_t kField_Count = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E04C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E0470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E04D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPredicateConfig_DicePointCountCompare_TypeDefinitionIndex = 16632u;
#pragma pack(push, 1)
class DiceCombatPredicateConfig_DicePointCountCompare : public ::RPG::GameCore::DiceCombatPredicateConfig {
public:
    ::RPG::GameCore::DiceCombatTarget Target; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* Point; // 0x28
    ::RPG::GameCore::DiceCombatValueCompare Logic; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* Count; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DicePointCountCompare*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEPOINTCOUNTCOMPARE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPredicateConfig_DicePointCountCompare) == 0x40, "DiceCombatPredicateConfig_DicePointCountCompare size mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_DicePointCountCompare, Target) == 0x20, "DiceCombatPredicateConfig_DicePointCountCompare.Target offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_DicePointCountCompare, Point) == 0x28, "DiceCombatPredicateConfig_DicePointCountCompare.Point offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_DicePointCountCompare, Logic) == 0x30, "DiceCombatPredicateConfig_DicePointCountCompare.Logic offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_DicePointCountCompare, Count) == 0x38, "DiceCombatPredicateConfig_DicePointCountCompare.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
