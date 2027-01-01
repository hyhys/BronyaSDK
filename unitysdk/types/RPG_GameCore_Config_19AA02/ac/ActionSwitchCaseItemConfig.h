#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F1E70)
#define RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F1CC0)

namespace RPG::GameCore {
namespace offsets {
struct ActionSwitchCaseItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17837u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaseValue = 0x10u;
    static constexpr ::std::size_t kField_CaseAction = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F1E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F1CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionSwitchCaseItemConfig_TypeDefinitionIndex = 17837u;
#pragma pack(push, 1)
class ActionSwitchCaseItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MiParameterConfigBase* CaseValue; // 0x10
    ::RPG::GameCore::MiActionConfigBase* CaseAction; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseItemConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionSwitchCaseItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSWITCHCASEITEMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionSwitchCaseItemConfig) == 0x20, "ActionSwitchCaseItemConfig size mismatch");
static_assert(offsetof(ActionSwitchCaseItemConfig, CaseValue) == 0x10, "ActionSwitchCaseItemConfig.CaseValue offset mismatch");
static_assert(offsetof(ActionSwitchCaseItemConfig, CaseAction) == 0x18, "ActionSwitchCaseItemConfig.CaseAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
