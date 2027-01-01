#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_AIEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StateTreeTransitionToType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StateTreeTransitionTriggerType.h"

#define RPG_GAMECORE_STATETREETRANSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7A5E0)
#define RPG_GAMECORE_STATETREETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7A2B0)

namespace RPG::GameCore {
namespace offsets {
struct StateTreeTransitionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16020u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trigger = 0x10u;
    static constexpr ::std::size_t kField_UserDefineEvent = 0x18u;
    static constexpr ::std::size_t kField_SystemEvent = 0x20u;
    static constexpr ::std::size_t kField_TransitionToType = 0x24u;
    static constexpr ::std::size_t kField_TransitionToState = 0x28u;
    static constexpr ::std::size_t kField_Condition = 0x30u;
    static constexpr ::std::size_t kField_ConditionMinDuration = 0x38u;
    static constexpr ::std::size_t kField_BoolVariableList = 0x40u;
    static constexpr ::std::size_t kField_FloatVariableList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7A5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7A2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTreeTransitionConfig_TypeDefinitionIndex = 16020u;
#pragma pack(push, 1)
class StateTreeTransitionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StateTreeTransitionTriggerType Trigger; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* UserDefineEvent; // 0x18
    ::RPG::GameCore::ST_AIEventType SystemEvent; // 0x20
    ::RPG::GameCore::StateTreeTransitionToType TransitionToType; // 0x24
    ::System::String* TransitionToState; // 0x28
    ::RPG::GameCore::PredicateConfig* Condition; // 0x30
    ::System::Single ConditionMinDuration; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::BoolVariableConfig*>* BoolVariableList; // 0x40
    ::Il2CppArray<::RPG::GameCore::FloatVariableConfig*>* FloatVariableList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREETRANSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREETRANSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeTransitionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeTransitionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeTransitionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTreeTransitionConfig) == 0x50, "StateTreeTransitionConfig size mismatch");
static_assert(offsetof(StateTreeTransitionConfig, Trigger) == 0x10, "StateTreeTransitionConfig.Trigger offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, UserDefineEvent) == 0x18, "StateTreeTransitionConfig.UserDefineEvent offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, SystemEvent) == 0x20, "StateTreeTransitionConfig.SystemEvent offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, TransitionToType) == 0x24, "StateTreeTransitionConfig.TransitionToType offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, TransitionToState) == 0x28, "StateTreeTransitionConfig.TransitionToState offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, Condition) == 0x30, "StateTreeTransitionConfig.Condition offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, ConditionMinDuration) == 0x38, "StateTreeTransitionConfig.ConditionMinDuration offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, BoolVariableList) == 0x40, "StateTreeTransitionConfig.BoolVariableList offset mismatch");
static_assert(offsetof(StateTreeTransitionConfig, FloatVariableList) == 0x48, "StateTreeTransitionConfig.FloatVariableList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
