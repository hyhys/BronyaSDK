#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StateTreeStateBaseConfig.h"

#define RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC796F0)
#define RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC796C0)
#define RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC79700)

namespace RPG::GameCore {
namespace offsets {
struct StateTreeReactionStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterCondition = 0x18u;
    static constexpr ::std::size_t kField_TransitionList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC796F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC796C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC79700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTreeReactionStateConfig_TypeDefinitionIndex = 16028u;
#pragma pack(push, 1)
class StateTreeReactionStateConfig : public ::RPG::GameCore::StateTreeStateBaseConfig {
public:
    ::RPG::GameCore::PredicateConfig* EnterCondition; // 0x18
    ::Il2CppArray<::RPG::GameCore::StateTreeTransitionConfig*>* TransitionList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC796F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeReactionStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC796C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeReactionStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeReactionStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeReactionStateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC79700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeReactionStateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeReactionStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREEREACTIONSTATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTreeReactionStateConfig) == 0x28, "StateTreeReactionStateConfig size mismatch");
static_assert(offsetof(StateTreeReactionStateConfig, EnterCondition) == 0x18, "StateTreeReactionStateConfig.EnterCondition offset mismatch");
static_assert(offsetof(StateTreeReactionStateConfig, TransitionList) == 0x20, "StateTreeReactionStateConfig.TransitionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
