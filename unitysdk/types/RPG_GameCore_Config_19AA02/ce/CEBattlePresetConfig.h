#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleLineupSPPreset.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CEBATTLEPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F605050)
#define RPG_GAMECORE_CEBATTLEPRESETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F604CE0)

namespace RPG::GameCore {
namespace offsets {
struct CEBattlePresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18922u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SaveFile = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_StageID = 0x20u;
    static constexpr ::std::size_t kField_WorldLevel = 0x24u;
    static constexpr ::std::size_t kField_SkillTreePreset = 0x28u;
    static constexpr ::std::size_t kField_SPPreset = 0x30u;
    static constexpr ::std::size_t kField_LineupConfigList = 0x38u;
    static constexpr ::std::size_t kField_MazeBuffDataList = 0x40u;
    static constexpr ::std::size_t kField_BattleArea = 0x48u;
    static constexpr ::std::size_t kField_BattleScoringList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F605050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F604CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBattlePresetConfig_TypeDefinitionIndex = 18922u;
#pragma pack(push, 1)
class CEBattlePresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SaveFile; // 0x10
    ::System::String* Name; // 0x18
    ::System::UInt32 StageID; // 0x20
    ::System::UInt32 WorldLevel; // 0x24
    ::System::String* SkillTreePreset; // 0x28
    ::RPG::GameCore::BattleLineupSPPreset SPPreset; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::BattleLineupAvatarConfig*>* LineupConfigList; // 0x38
    ::Il2CppArray<::RPG::GameCore::LineupMazeBuffData*>* MazeBuffDataList; // 0x40
    ::RPG::GameCore::CEBattleAreaInfo* BattleArea; // 0x48
    ::Il2CppArray<::System::UInt32>* BattleScoringList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F605050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEBATTLEPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEBATTLEPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CEBattlePresetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F604CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CEBattlePresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CEBATTLEPRESETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CEBattlePresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CEBATTLEPRESETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBattlePresetConfig) == 0x58, "CEBattlePresetConfig size mismatch");
static_assert(offsetof(CEBattlePresetConfig, SaveFile) == 0x10, "CEBattlePresetConfig.SaveFile offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, Name) == 0x18, "CEBattlePresetConfig.Name offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, StageID) == 0x20, "CEBattlePresetConfig.StageID offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, WorldLevel) == 0x24, "CEBattlePresetConfig.WorldLevel offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, SkillTreePreset) == 0x28, "CEBattlePresetConfig.SkillTreePreset offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, SPPreset) == 0x30, "CEBattlePresetConfig.SPPreset offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, LineupConfigList) == 0x38, "CEBattlePresetConfig.LineupConfigList offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, MazeBuffDataList) == 0x40, "CEBattlePresetConfig.MazeBuffDataList offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, BattleArea) == 0x48, "CEBattlePresetConfig.BattleArea offset mismatch");
static_assert(offsetof(CEBattlePresetConfig, BattleScoringList) == 0x50, "CEBattlePresetConfig.BattleScoringList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
