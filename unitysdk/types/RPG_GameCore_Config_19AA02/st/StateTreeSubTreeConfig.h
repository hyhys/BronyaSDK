#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_InitVariableType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StateTreeStateBaseConfig.h"

#define RPG_GAMECORE_STATETREESUBTREECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC79F50)
#define RPG_GAMECORE_STATETREESUBTREECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7A280)
#define RPG_GAMECORE_STATETREESUBTREECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC79F60)

namespace RPG::GameCore {
namespace offsets {
struct StateTreeSubTreeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16027u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectState = 0x18u;
    static constexpr ::std::size_t kField_EnterCondition = 0x20u;
    static constexpr ::std::size_t kField_TransitionList = 0x28u;
    static constexpr ::std::size_t kField_FilePath = 0x30u;
    static constexpr ::std::size_t kField_InitVariableType = 0x38u;
    static constexpr ::std::size_t kField_OverrideVariableList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC79F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7A280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC79F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateTreeSubTreeConfig_TypeDefinitionIndex = 16027u;
#pragma pack(push, 1)
class StateTreeSubTreeConfig : public ::RPG::GameCore::StateTreeStateBaseConfig {
public:
    ::RPG::GameCore::StateTreeSelectStateConfig* SelectState; // 0x18
    ::RPG::GameCore::PredicateConfig* EnterCondition; // 0x20
    ::Il2CppArray<::RPG::GameCore::StateTreeTransitionConfig*>* TransitionList; // 0x28
    ::System::String* FilePath; // 0x30
    ::RPG::GameCore::ST_InitVariableType InitVariableType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* OverrideVariableList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC79F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESUBTREECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESUBTREECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeSubTreeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeSubTreeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESUBTREECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeSubTreeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESUBTREECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeSubTreeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC79F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateTreeSubTreeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATETREESUBTREECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateTreeSubTreeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATETREESUBTREECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateTreeSubTreeConfig) == 0x48, "StateTreeSubTreeConfig size mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, SelectState) == 0x18, "StateTreeSubTreeConfig.SelectState offset mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, EnterCondition) == 0x20, "StateTreeSubTreeConfig.EnterCondition offset mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, TransitionList) == 0x28, "StateTreeSubTreeConfig.TransitionList offset mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, FilePath) == 0x30, "StateTreeSubTreeConfig.FilePath offset mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, InitVariableType) == 0x38, "StateTreeSubTreeConfig.InitVariableType offset mismatch");
static_assert(offsetof(StateTreeSubTreeConfig, OverrideVariableList) == 0x40, "StateTreeSubTreeConfig.OverrideVariableList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
