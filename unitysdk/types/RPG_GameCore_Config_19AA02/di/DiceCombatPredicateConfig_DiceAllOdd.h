#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatPredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"

#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DFBB0)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DFB60)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6DFBC0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPredicateConfig_DiceAllOdd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16627u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DFBB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DFB60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6DFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPredicateConfig_DiceAllOdd_TypeDefinitionIndex = 16627u;
#pragma pack(push, 1)
class DiceCombatPredicateConfig_DiceAllOdd : public ::RPG::GameCore::DiceCombatPredicateConfig {
public:
    ::RPG::GameCore::DiceCombatTarget Target; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6DFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_DiceAllOdd*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_DICEALLODD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPredicateConfig_DiceAllOdd) == 0x28, "DiceCombatPredicateConfig_DiceAllOdd size mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_DiceAllOdd, Target) == 0x20, "DiceCombatPredicateConfig_DiceAllOdd.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
