#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiActionConfigBase.h"

#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F2510)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F24C0)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F2520)

namespace RPG::GameCore {
namespace offsets {
struct ActionTriggerActionWithConditionWithFailConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17833u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SuccAction = 0x18u;
    static constexpr ::std::size_t kField_FailAction = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F2510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F24C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F2520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionTriggerActionWithConditionWithFailConfig_TypeDefinitionIndex = 17833u;
#pragma pack(push, 1)
class ActionTriggerActionWithConditionWithFailConfig : public ::RPG::GameCore::MiActionConfigBase {
public:
    ::RPG::GameCore::MiActionConfigBase* SuccAction; // 0x18
    ::RPG::GameCore::MiActionConfigBase* FailAction; // 0x20
    ::RPG::GameCore::MiConditionConfigBase* Condition; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithConditionWithFailConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHCONDITIONWITHFAILCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionTriggerActionWithConditionWithFailConfig) == 0x30, "ActionTriggerActionWithConditionWithFailConfig size mismatch");
static_assert(offsetof(ActionTriggerActionWithConditionWithFailConfig, SuccAction) == 0x18, "ActionTriggerActionWithConditionWithFailConfig.SuccAction offset mismatch");
static_assert(offsetof(ActionTriggerActionWithConditionWithFailConfig, FailAction) == 0x20, "ActionTriggerActionWithConditionWithFailConfig.FailAction offset mismatch");
static_assert(offsetof(ActionTriggerActionWithConditionWithFailConfig, Condition) == 0x28, "ActionTriggerActionWithConditionWithFailConfig.Condition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
