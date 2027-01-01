#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F924CE0)
#define RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F924630)

namespace RPG::GameCore {
namespace offsets {
struct MazeBattleTransitionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18409u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBeforeTriggerBattle = 0x10u;
    static constexpr ::std::size_t kField_OnLoopFadeOutBeforeBattle = 0x18u;
    static constexpr ::std::size_t kField_OnAfterTriggerBattle = 0x20u;
    static constexpr ::std::size_t kField_OnBeforeActivityTriggerBattle = 0x28u;
    static constexpr ::std::size_t kField_OnBeforeActivityTriggerBattleFadeOut = 0x30u;
    static constexpr ::std::size_t kField_OnAfterActivityTriggerBattle = 0x38u;
    static constexpr ::std::size_t kField_OnBeforeCocoonBattle = 0x40u;
    static constexpr ::std::size_t kField_OnAfterCocoonTriggerBattle = 0x48u;
    static constexpr ::std::size_t kField_OnBeforeStoryTriggerBattle = 0x50u;
    static constexpr ::std::size_t kField_OnAfterStoryTriggerBattle = 0x58u;
    static constexpr ::std::size_t kField_OnBeforeScreenFadeTriggerBattle = 0x60u;
    static constexpr ::std::size_t kField_OnAfterScreenFadeTriggerBattle = 0x68u;
    static constexpr ::std::size_t kField_OnBattleFinish = 0x70u;
    static constexpr ::std::size_t kField_OnBeforeEnterRogueMap = 0x78u;
    static constexpr ::std::size_t kField_OnAfterEnterRogueMap = 0x80u;
    static constexpr ::std::size_t kField_OnBeforeExitRogueMap = 0x88u;
    static constexpr ::std::size_t kField_OnAfterExitRogueMap = 0x90u;
    static constexpr ::std::size_t kField_OnBeforeTriggerBattleForAD = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F924CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F924630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeBattleTransitionConfig_TypeDefinitionIndex = 18409u;
#pragma pack(push, 1)
class MazeBattleTransitionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* OnBeforeTriggerBattle; // 0x10
    ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* OnLoopFadeOutBeforeBattle; // 0x18
    ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* OnAfterTriggerBattle; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeActivityTriggerBattle; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeActivityTriggerBattleFadeOut; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterActivityTriggerBattle; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeCocoonBattle; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterCocoonTriggerBattle; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeStoryTriggerBattle; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterStoryTriggerBattle; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeScreenFadeTriggerBattle; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterScreenFadeTriggerBattle; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBattleFinish; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeEnterRogueMap; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterEnterRogueMap; // 0x80
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeExitRogueMap; // 0x88
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterExitRogueMap; // 0x90
    ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* OnBeforeTriggerBattleForAD; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F924CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBattleTransitionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F924630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBattleTransitionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBattleTransitionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBATTLETRANSITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeBattleTransitionConfig) == 0xA0, "MazeBattleTransitionConfig size mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeTriggerBattle) == 0x10, "MazeBattleTransitionConfig.OnBeforeTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnLoopFadeOutBeforeBattle) == 0x18, "MazeBattleTransitionConfig.OnLoopFadeOutBeforeBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterTriggerBattle) == 0x20, "MazeBattleTransitionConfig.OnAfterTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeActivityTriggerBattle) == 0x28, "MazeBattleTransitionConfig.OnBeforeActivityTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeActivityTriggerBattleFadeOut) == 0x30, "MazeBattleTransitionConfig.OnBeforeActivityTriggerBattleFadeOut offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterActivityTriggerBattle) == 0x38, "MazeBattleTransitionConfig.OnAfterActivityTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeCocoonBattle) == 0x40, "MazeBattleTransitionConfig.OnBeforeCocoonBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterCocoonTriggerBattle) == 0x48, "MazeBattleTransitionConfig.OnAfterCocoonTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeStoryTriggerBattle) == 0x50, "MazeBattleTransitionConfig.OnBeforeStoryTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterStoryTriggerBattle) == 0x58, "MazeBattleTransitionConfig.OnAfterStoryTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeScreenFadeTriggerBattle) == 0x60, "MazeBattleTransitionConfig.OnBeforeScreenFadeTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterScreenFadeTriggerBattle) == 0x68, "MazeBattleTransitionConfig.OnAfterScreenFadeTriggerBattle offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBattleFinish) == 0x70, "MazeBattleTransitionConfig.OnBattleFinish offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeEnterRogueMap) == 0x78, "MazeBattleTransitionConfig.OnBeforeEnterRogueMap offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterEnterRogueMap) == 0x80, "MazeBattleTransitionConfig.OnAfterEnterRogueMap offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeExitRogueMap) == 0x88, "MazeBattleTransitionConfig.OnBeforeExitRogueMap offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnAfterExitRogueMap) == 0x90, "MazeBattleTransitionConfig.OnAfterExitRogueMap offset mismatch");
static_assert(offsetof(MazeBattleTransitionConfig, OnBeforeTriggerBattleForAD) == 0x98, "MazeBattleTransitionConfig.OnBeforeTriggerBattleForAD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
