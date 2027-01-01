#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiActionConfigBase.h"

#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F2790)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F2740)
#define RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F27A0)

namespace RPG::GameCore {
namespace offsets {
struct ActionTriggerActionWithTimesLimitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17836u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Action = 0x18u;
    static constexpr ::std::size_t kField_Times = 0x20u;
    static constexpr ::std::size_t kField_CounterKey = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F2790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F2740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F27A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionTriggerActionWithTimesLimitConfig_TypeDefinitionIndex = 17836u;
#pragma pack(push, 1)
class ActionTriggerActionWithTimesLimitConfig : public ::RPG::GameCore::MiActionConfigBase {
public:
    ::RPG::GameCore::MiActionConfigBase* Action; // 0x18
    ::RPG::GameCore::MiParameterConfigBase* Times; // 0x20
    ::System::String* CounterKey; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionTriggerActionWithTimesLimitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONTRIGGERACTIONWITHTIMESLIMITCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionTriggerActionWithTimesLimitConfig) == 0x30, "ActionTriggerActionWithTimesLimitConfig size mismatch");
static_assert(offsetof(ActionTriggerActionWithTimesLimitConfig, Action) == 0x18, "ActionTriggerActionWithTimesLimitConfig.Action offset mismatch");
static_assert(offsetof(ActionTriggerActionWithTimesLimitConfig, Times) == 0x20, "ActionTriggerActionWithTimesLimitConfig.Times offset mismatch");
static_assert(offsetof(ActionTriggerActionWithTimesLimitConfig, CounterKey) == 0x28, "ActionTriggerActionWithTimesLimitConfig.CounterKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
