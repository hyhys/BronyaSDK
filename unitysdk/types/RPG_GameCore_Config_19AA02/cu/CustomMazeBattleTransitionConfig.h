#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BB760)
#define RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6BB4C0)

namespace RPG::GameCore {
namespace offsets {
struct CustomMazeBattleTransitionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18402u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicate = 0x10u;
    static constexpr ::std::size_t kField_OnBeforeTriggerBattle = 0x18u;
    static constexpr ::std::size_t kField_OnLoopFadeOutBeforeBattle = 0x20u;
    static constexpr ::std::size_t kField_OnAfterBattleLoad = 0x28u;
    static constexpr ::std::size_t kField_OnRollbackAfterBattleLoad = 0x30u;
    static constexpr ::std::size_t kField_OnAfterTriggerBattle = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BB760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6BB4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomMazeBattleTransitionConfig_TypeDefinitionIndex = 18402u;
#pragma pack(push, 1)
class CustomMazeBattleTransitionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeTriggerBattle; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoopFadeOutBeforeBattle; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterBattleLoad; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRollbackAfterBattleLoad; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterTriggerBattle; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomMazeBattleTransitionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6BB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CustomMazeBattleTransitionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CustomMazeBattleTransitionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUSTOMMAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomMazeBattleTransitionConfig) == 0x40, "CustomMazeBattleTransitionConfig size mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, Predicate) == 0x10, "CustomMazeBattleTransitionConfig.Predicate offset mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, OnBeforeTriggerBattle) == 0x18, "CustomMazeBattleTransitionConfig.OnBeforeTriggerBattle offset mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, OnLoopFadeOutBeforeBattle) == 0x20, "CustomMazeBattleTransitionConfig.OnLoopFadeOutBeforeBattle offset mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, OnAfterBattleLoad) == 0x28, "CustomMazeBattleTransitionConfig.OnAfterBattleLoad offset mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, OnRollbackAfterBattleLoad) == 0x30, "CustomMazeBattleTransitionConfig.OnRollbackAfterBattleLoad offset mismatch");
static_assert(offsetof(CustomMazeBattleTransitionConfig, OnAfterTriggerBattle) == 0x38, "CustomMazeBattleTransitionConfig.OnAfterTriggerBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
