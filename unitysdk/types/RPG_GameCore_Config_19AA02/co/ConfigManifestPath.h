#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CONFIGMANIFESTPATH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A7D60)
#define RPG_GAMECORE_CONFIGMANIFESTPATH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A76B0)

namespace RPG::GameCore {
namespace offsets {
struct ConfigManifestPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17912u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdventureAbilityConfig = 0x10u;
    static constexpr ::std::size_t kField_TurnBasedAbilityConfig = 0x18u;
    static constexpr ::std::size_t kField_RtAbilityConfig = 0x20u;
    static constexpr ::std::size_t kField_BattleLineupConfig = 0x28u;
    static constexpr ::std::size_t kField_BattleLineupAvatarConfig = 0x30u;
    static constexpr ::std::size_t kField_BattleLineupMazeBuffConfig = 0x38u;
    static constexpr ::std::size_t kField_BattleLineupSkillTreePresetConfig = 0x40u;
    static constexpr ::std::size_t kField_BattleLineupCEPresetConfig = 0x48u;
    static constexpr ::std::size_t kField_BattleLineupDevPresetConfig = 0x50u;
    static constexpr ::std::size_t kField_GlobalModifierConfig = 0x58u;
    static constexpr ::std::size_t kField_AdventureModifierConfig = 0x60u;
    static constexpr ::std::size_t kField_GlobalRtModifierConfig = 0x68u;
    static constexpr ::std::size_t kField_ComplexSkillAIGlobalGroupConfig = 0x70u;
    static constexpr ::std::size_t kField_GlobalTaskTemplate = 0x78u;
    static constexpr ::std::size_t kField_CommonSkillPoolConfig = 0x80u;
    static constexpr ::std::size_t kField_GlobalFormationAsset = 0x88u;
    static constexpr ::std::size_t kField_TargetAliasConfig = 0x90u;
    static constexpr ::std::size_t kField_TargetOperationConfig = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A7D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A76B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManifestPath_TypeDefinitionIndex = 17912u;
#pragma pack(push, 1)
class ConfigManifestPath : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* AdventureAbilityConfig; // 0x10
    ::Il2CppArray<::System::String*>* TurnBasedAbilityConfig; // 0x18
    ::Il2CppArray<::System::String*>* RtAbilityConfig; // 0x20
    ::Il2CppArray<::System::String*>* BattleLineupConfig; // 0x28
    ::Il2CppArray<::System::String*>* BattleLineupAvatarConfig; // 0x30
    ::Il2CppArray<::System::String*>* BattleLineupMazeBuffConfig; // 0x38
    ::Il2CppArray<::System::String*>* BattleLineupSkillTreePresetConfig; // 0x40
    ::Il2CppArray<::System::String*>* BattleLineupCEPresetConfig; // 0x48
    ::Il2CppArray<::System::String*>* BattleLineupDevPresetConfig; // 0x50
    ::Il2CppArray<::System::String*>* GlobalModifierConfig; // 0x58
    ::Il2CppArray<::System::String*>* AdventureModifierConfig; // 0x60
    ::Il2CppArray<::System::String*>* GlobalRtModifierConfig; // 0x68
    ::Il2CppArray<::System::String*>* ComplexSkillAIGlobalGroupConfig; // 0x70
    ::Il2CppArray<::System::String*>* GlobalTaskTemplate; // 0x78
    ::Il2CppArray<::System::String*>* CommonSkillPoolConfig; // 0x80
    ::Il2CppArray<::System::String*>* GlobalFormationAsset; // 0x88
    ::Il2CppArray<::System::String*>* TargetAliasConfig; // 0x90
    ::Il2CppArray<::System::String*>* TargetOperationConfig; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFESTPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFESTPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigManifestPath**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConfigManifestPath** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFESTPATH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConfigManifestPath**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFESTPATH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManifestPath) == 0xA0, "ConfigManifestPath size mismatch");
static_assert(offsetof(ConfigManifestPath, AdventureAbilityConfig) == 0x10, "ConfigManifestPath.AdventureAbilityConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, TurnBasedAbilityConfig) == 0x18, "ConfigManifestPath.TurnBasedAbilityConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, RtAbilityConfig) == 0x20, "ConfigManifestPath.RtAbilityConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupConfig) == 0x28, "ConfigManifestPath.BattleLineupConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupAvatarConfig) == 0x30, "ConfigManifestPath.BattleLineupAvatarConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupMazeBuffConfig) == 0x38, "ConfigManifestPath.BattleLineupMazeBuffConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupSkillTreePresetConfig) == 0x40, "ConfigManifestPath.BattleLineupSkillTreePresetConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupCEPresetConfig) == 0x48, "ConfigManifestPath.BattleLineupCEPresetConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, BattleLineupDevPresetConfig) == 0x50, "ConfigManifestPath.BattleLineupDevPresetConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, GlobalModifierConfig) == 0x58, "ConfigManifestPath.GlobalModifierConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, AdventureModifierConfig) == 0x60, "ConfigManifestPath.AdventureModifierConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, GlobalRtModifierConfig) == 0x68, "ConfigManifestPath.GlobalRtModifierConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, ComplexSkillAIGlobalGroupConfig) == 0x70, "ConfigManifestPath.ComplexSkillAIGlobalGroupConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, GlobalTaskTemplate) == 0x78, "ConfigManifestPath.GlobalTaskTemplate offset mismatch");
static_assert(offsetof(ConfigManifestPath, CommonSkillPoolConfig) == 0x80, "ConfigManifestPath.CommonSkillPoolConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, GlobalFormationAsset) == 0x88, "ConfigManifestPath.GlobalFormationAsset offset mismatch");
static_assert(offsetof(ConfigManifestPath, TargetAliasConfig) == 0x90, "ConfigManifestPath.TargetAliasConfig offset mismatch");
static_assert(offsetof(ConfigManifestPath, TargetOperationConfig) == 0x98, "ConfigManifestPath.TargetOperationConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
