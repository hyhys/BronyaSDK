#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E21A0)
#define RPG_GAMECORE_AICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E1ED0)

namespace RPG::GameCore {
namespace offsets {
struct AIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16015u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIName = 0x10u;
    static constexpr ::std::size_t kField_VariableList = 0x18u;
    static constexpr ::std::size_t kField_GlobalVariableList = 0x20u;
    static constexpr ::std::size_t kField_DecisionList = 0x28u;
    static constexpr ::std::size_t kField_TransitionTable = 0x30u;
    static constexpr ::std::size_t kField_RootState = 0x38u;
    static constexpr ::std::size_t kField_OnDisable = 0x40u;
    static constexpr ::std::size_t kField_OnInit = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E21A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIConfig_TypeDefinitionIndex = 16015u;
#pragma pack(push, 1)
class AIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AIName; // 0x10
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* VariableList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AIVariable*>* GlobalVariableList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* DecisionList; // 0x28
    ::Il2CppArray<::RPG::GameCore::AITransitionTableRow*>* TransitionTable; // 0x30
    ::RPG::GameCore::StateTreeRootStateConfig* RootState; // 0x38
    ::RPG::GameCore::TaskConfig* OnDisable; // 0x40
    ::RPG::GameCore::TaskConfig* OnInit; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIConfig) == 0x50, "AIConfig size mismatch");
static_assert(offsetof(AIConfig, AIName) == 0x10, "AIConfig.AIName offset mismatch");
static_assert(offsetof(AIConfig, VariableList) == 0x18, "AIConfig.VariableList offset mismatch");
static_assert(offsetof(AIConfig, GlobalVariableList) == 0x20, "AIConfig.GlobalVariableList offset mismatch");
static_assert(offsetof(AIConfig, DecisionList) == 0x28, "AIConfig.DecisionList offset mismatch");
static_assert(offsetof(AIConfig, TransitionTable) == 0x30, "AIConfig.TransitionTable offset mismatch");
static_assert(offsetof(AIConfig, RootState) == 0x38, "AIConfig.RootState offset mismatch");
static_assert(offsetof(AIConfig, OnDisable) == 0x40, "AIConfig.OnDisable offset mismatch");
static_assert(offsetof(AIConfig, OnInit) == 0x48, "AIConfig.OnInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
