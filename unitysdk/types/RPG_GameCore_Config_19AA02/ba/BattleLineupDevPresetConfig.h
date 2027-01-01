#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleLineupSPPreset.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51E9B0)
#define RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51E680)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupDevPresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18923u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_StageID = 0x18u;
    static constexpr ::std::size_t kField_WorldLevel = 0x1Cu;
    static constexpr ::std::size_t kField_SPPreset = 0x20u;
    static constexpr ::std::size_t kField_MainTeamConfigList = 0x28u;
    static constexpr ::std::size_t kField_ExtraTeamConfigList = 0x30u;
    static constexpr ::std::size_t kField_MazeBuffDataList = 0x38u;
    static constexpr ::std::size_t kField_BattleAreaRowID = 0x40u;
    static constexpr ::std::size_t kField_BattleScoringList = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51E9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupDevPresetConfig_TypeDefinitionIndex = 18923u;
#pragma pack(push, 1)
class BattleLineupDevPresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::UInt32 StageID; // 0x18
    ::System::UInt32 WorldLevel; // 0x1C
    ::RPG::GameCore::BattleLineupSPPreset SPPreset; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::BattleLineupAvatarConfig*>* MainTeamConfigList; // 0x28
    ::Il2CppArray<::RPG::GameCore::BattleLineupAvatarConfig*>* ExtraTeamConfigList; // 0x30
    ::Il2CppArray<::RPG::GameCore::LineupMazeBuffData*>* MazeBuffDataList; // 0x38
    ::System::UInt32 BattleAreaRowID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::System::UInt32>* BattleScoringList; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupDevPresetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleLineupDevPresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupDevPresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPDEVPRESETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupDevPresetConfig) == 0x50, "BattleLineupDevPresetConfig size mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, Name) == 0x10, "BattleLineupDevPresetConfig.Name offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, StageID) == 0x18, "BattleLineupDevPresetConfig.StageID offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, WorldLevel) == 0x1C, "BattleLineupDevPresetConfig.WorldLevel offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, SPPreset) == 0x20, "BattleLineupDevPresetConfig.SPPreset offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, MainTeamConfigList) == 0x28, "BattleLineupDevPresetConfig.MainTeamConfigList offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, ExtraTeamConfigList) == 0x30, "BattleLineupDevPresetConfig.ExtraTeamConfigList offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, MazeBuffDataList) == 0x38, "BattleLineupDevPresetConfig.MazeBuffDataList offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, BattleAreaRowID) == 0x40, "BattleLineupDevPresetConfig.BattleAreaRowID offset mismatch");
static_assert(offsetof(BattleLineupDevPresetConfig, BattleScoringList) == 0x48, "BattleLineupDevPresetConfig.BattleScoringList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
