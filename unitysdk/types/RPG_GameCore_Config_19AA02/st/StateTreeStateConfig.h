#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StateTreeStateBaseConfig.h"

#define RPG_GAMECORE_STATETREESTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC79D20)
#define RPG_GAMECORE_STATETREESTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7A250)
#define RPG_GAMECORE_STATETREESTATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC79D30)

namespace RPG::GameCore {
namespace offsets {
struct StateTreeStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16025u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectState = 0x18u;
    static constexpr ::std::size_t kField_EnterCondition = 0x20u;
    static constexpr ::std::size_t kField_TaskList = 0x28u;
    static constexpr ::std::size_t kField_TransitionList = 0x30u;
    static constexpr ::std::size_t kField_SubStateList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC79D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7A250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC79D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTreeStateConfig_TypeDefinitionIndex = 16025u;
#pragma pack(push, 1)
class StateTreeStateConfig : public ::RPG::GameCore::StateTreeStateBaseConfig {
public:
    ::RPG::GameCore::StateTreeSelectStateConfig* SelectState; // 0x18
    ::RPG::GameCore::PredicateConfig* EnterCondition; // 0x20
    ::Il2CppArray<::RPG::GameCore::STTaskConfig*>* TaskList; // 0x28
    ::Il2CppArray<::RPG::GameCore::StateTreeTransitionConfig*>* TransitionList; // 0x30
    ::Il2CppArray<::RPG::GameCore::StateTreeStateBaseConfig*>* SubStateList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC79D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeStateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC79D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeStateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESTATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESTATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTreeStateConfig) == 0x40, "StateTreeStateConfig size mismatch");
static_assert(offsetof(StateTreeStateConfig, SelectState) == 0x18, "StateTreeStateConfig.SelectState offset mismatch");
static_assert(offsetof(StateTreeStateConfig, EnterCondition) == 0x20, "StateTreeStateConfig.EnterCondition offset mismatch");
static_assert(offsetof(StateTreeStateConfig, TaskList) == 0x28, "StateTreeStateConfig.TaskList offset mismatch");
static_assert(offsetof(StateTreeStateConfig, TransitionList) == 0x30, "StateTreeStateConfig.TransitionList offset mismatch");
static_assert(offsetof(StateTreeStateConfig, SubStateList) == 0x38, "StateTreeStateConfig.SubStateList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
