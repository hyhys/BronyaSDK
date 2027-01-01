#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiActionConfigBase.h"

#define RPG_GAMECORE_ACTIONSWITCHCASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F19D0)
#define RPG_GAMECORE_ACTIONSWITCHCASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F1970)
#define RPG_GAMECORE_ACTIONSWITCHCASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F19E0)

namespace RPG::GameCore {
namespace offsets {
struct ActionSwitchCaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17838u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchValue = 0x18u;
    static constexpr ::std::size_t kField_CaseList = 0x20u;
    static constexpr ::std::size_t kField_DefaultAction = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x30u;
    static constexpr ::std::size_t kField_WithBreak = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F19D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F1970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F19E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionSwitchCaseConfig_TypeDefinitionIndex = 17838u;
#pragma pack(push, 1)
class ActionSwitchCaseConfig : public ::RPG::GameCore::MiActionConfigBase {
public:
    ::RPG::GameCore::MiParameterConfigBase* SwitchValue; // 0x18
    ::Il2CppArray<::RPG::GameCore::ActionSwitchCaseItemConfig*>* CaseList; // 0x20
    ::RPG::GameCore::MiActionConfigBase* DefaultAction; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x30
    ::System::Boolean WithBreak; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSWITCHCASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSWITCHCASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionSwitchCaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSWITCHCASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSWITCHCASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionSwitchCaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSWITCHCASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSwitchCaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSWITCHCASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionSwitchCaseConfig) == 0x38, "ActionSwitchCaseConfig size mismatch");
static_assert(offsetof(ActionSwitchCaseConfig, SwitchValue) == 0x18, "ActionSwitchCaseConfig.SwitchValue offset mismatch");
static_assert(offsetof(ActionSwitchCaseConfig, CaseList) == 0x20, "ActionSwitchCaseConfig.CaseList offset mismatch");
static_assert(offsetof(ActionSwitchCaseConfig, DefaultAction) == 0x28, "ActionSwitchCaseConfig.DefaultAction offset mismatch");
static_assert(offsetof(ActionSwitchCaseConfig, CompareType) == 0x30, "ActionSwitchCaseConfig.CompareType offset mismatch");
static_assert(offsetof(ActionSwitchCaseConfig, WithBreak) == 0x34, "ActionSwitchCaseConfig.WithBreak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
