#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatPredicateConfig.h"

#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E2740)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E26F0)
#define RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E2750)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatPredicateConfig_Or_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Left = 0x20u;
    static constexpr ::std::size_t kField_Right = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E2740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E26F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPredicateConfig_Or_TypeDefinitionIndex = 16613u;
#pragma pack(push, 1)
class DiceCombatPredicateConfig_Or : public ::RPG::GameCore::DiceCombatPredicateConfig {
public:
    ::RPG::GameCore::DiceCombatPredicateConfig* Left; // 0x20
    ::RPG::GameCore::DiceCombatPredicateConfig* Right; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_Or**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_Or** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_Or**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_Or*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatPredicateConfig_Or* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatPredicateConfig_Or*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATPREDICATECONFIG_OR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPredicateConfig_Or) == 0x30, "DiceCombatPredicateConfig_Or size mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_Or, Left) == 0x20, "DiceCombatPredicateConfig_Or.Left offset mismatch");
static_assert(offsetof(DiceCombatPredicateConfig_Or, Right) == 0x28, "DiceCombatPredicateConfig_Or.Right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
