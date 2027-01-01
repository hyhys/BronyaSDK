#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC993F0)
#define RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC993B0)
#define RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC99400)

namespace RPG::GameCore {
namespace offsets {
struct SwitchCaseByDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24878u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Switch = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_WithBreak = 0x24u;
    static constexpr ::std::size_t kField_CaseTaskList = 0x28u;
    static constexpr ::std::size_t kField_DefaultTaskList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC993F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC993B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC99400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCaseByDynamicValue_TypeDefinitionIndex = 24878u;
#pragma pack(push, 1)
class SwitchCaseByDynamicValue : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* Switch; // 0x18
    ::RPG::GameCore::CompareType CompareType; // 0x20
    ::System::Boolean WithBreak; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::RPG::GameCore::SwitchCaseTaskList*>* CaseTaskList; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DefaultTaskList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC993F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCaseByDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC99400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchCaseByDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchCaseByDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHCASEBYDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCaseByDynamicValue) == 0x38, "SwitchCaseByDynamicValue size mismatch");
static_assert(offsetof(SwitchCaseByDynamicValue, Switch) == 0x18, "SwitchCaseByDynamicValue.Switch offset mismatch");
static_assert(offsetof(SwitchCaseByDynamicValue, CompareType) == 0x20, "SwitchCaseByDynamicValue.CompareType offset mismatch");
static_assert(offsetof(SwitchCaseByDynamicValue, WithBreak) == 0x24, "SwitchCaseByDynamicValue.WithBreak offset mismatch");
static_assert(offsetof(SwitchCaseByDynamicValue, CaseTaskList) == 0x28, "SwitchCaseByDynamicValue.CaseTaskList offset mismatch");
static_assert(offsetof(SwitchCaseByDynamicValue, DefaultTaskList) == 0x30, "SwitchCaseByDynamicValue.DefaultTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
