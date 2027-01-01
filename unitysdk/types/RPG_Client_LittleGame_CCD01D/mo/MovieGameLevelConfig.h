#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MovieGameMode.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMELEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA268F0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43951u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MileStone = 0x10u;
    static constexpr ::std::size_t kField_Difficulty = 0x14u;
    static constexpr ::std::size_t kField_WarmUpMile = 0x18u;
    static constexpr ::std::size_t kField_Life = 0x1Cu;
    static constexpr ::std::size_t kField_MovieGameMode = 0x20u;
    static constexpr ::std::size_t kField_GameAccelerateConfig = 0x28u;
    static constexpr ::std::size_t kField_NiceOpConfig = 0x30u;
    static constexpr ::std::size_t kField_FeverTimeConfig = 0x38u;
    static constexpr ::std::size_t kField_ShootingConfig = 0x40u;
    static constexpr ::std::size_t kField_FlipConfig = 0x48u;
    static constexpr ::std::size_t kField_AwardAndTagetConfig = 0x50u;
    static constexpr ::std::size_t kField_EnemyConfigList = 0x58u;
    static constexpr ::std::size_t kField_EnemyGroupConfigList = 0x60u;
    static constexpr ::std::size_t kField_PresetConfigList = 0x68u;
    static constexpr ::std::size_t kField_PresetGroupConfigList = 0x70u;
    static constexpr ::std::size_t kField_PresetRailList = 0x78u;
    static constexpr ::std::size_t kField_GenEnemyOppositeRate = 0x80u;
    static constexpr ::std::size_t kField_PlayerConfig = 0x88u;
    static constexpr ::std::size_t kField_FinishLineConfig = 0x90u;
    static constexpr ::std::size_t kField_BackgroundLayerConfigList = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA268F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameLevelConfig_TypeDefinitionIndex = 43951u;
#pragma pack(push, 1)
class MovieGameLevelConfig : public ::Il2CppObject {
public:
    ::System::Single MileStone; // 0x10
    ::System::Int32 Difficulty; // 0x14
    ::System::Single WarmUpMile; // 0x18
    ::System::Int32 Life; // 0x1C
    ::RPG::Client::LittleGame::MovieGameMode MovieGameMode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::LittleGame::GameAccelerateConfig* GameAccelerateConfig; // 0x28
    ::RPG::Client::LittleGame::PerfectConfig* NiceOpConfig; // 0x30
    ::RPG::Client::LittleGame::FeverTimeConfig* FeverTimeConfig; // 0x38
    ::RPG::Client::LittleGame::ShootingConfig* ShootingConfig; // 0x40
    ::RPG::Client::LittleGame::FlipConfig* FlipConfig; // 0x48
    ::RPG::Client::LittleGame::OperationConfig* AwardAndTagetConfig; // 0x50
    ::Il2CppList<::RPG::Client::LittleGame::MovieEnemyConfig*>* EnemyConfigList; // 0x58
    ::Il2CppList<::RPG::Client::LittleGame::PlacementGroupConfig*>* EnemyGroupConfigList; // 0x60
    ::Il2CppList<::RPG::Client::LittleGame::PresetConfig*>* PresetConfigList; // 0x68
    ::Il2CppList<::RPG::Client::LittleGame::PresetGroupConfig*>* PresetGroupConfigList; // 0x70
    ::Il2CppList<::System::Int32>* PresetRailList; // 0x78
    ::System::Single GenEnemyOppositeRate; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::LittleGame::MoviePlayerConfig* PlayerConfig; // 0x88
    ::RPG::Client::LittleGame::MovieEnemyConfig* FinishLineConfig; // 0x90
    ::Il2CppList<::RPG::Client::LittleGame::BackgroundLayerConfig*>* BackgroundLayerConfigList; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA268F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMELEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMELEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameLevelConfig) == 0xA0, "MovieGameLevelConfig size mismatch");
static_assert(offsetof(MovieGameLevelConfig, MileStone) == 0x10, "MovieGameLevelConfig.MileStone offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, Difficulty) == 0x14, "MovieGameLevelConfig.Difficulty offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, WarmUpMile) == 0x18, "MovieGameLevelConfig.WarmUpMile offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, Life) == 0x1C, "MovieGameLevelConfig.Life offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, MovieGameMode) == 0x20, "MovieGameLevelConfig.MovieGameMode offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, GameAccelerateConfig) == 0x28, "MovieGameLevelConfig.GameAccelerateConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, NiceOpConfig) == 0x30, "MovieGameLevelConfig.NiceOpConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, FeverTimeConfig) == 0x38, "MovieGameLevelConfig.FeverTimeConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, ShootingConfig) == 0x40, "MovieGameLevelConfig.ShootingConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, FlipConfig) == 0x48, "MovieGameLevelConfig.FlipConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, AwardAndTagetConfig) == 0x50, "MovieGameLevelConfig.AwardAndTagetConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, EnemyConfigList) == 0x58, "MovieGameLevelConfig.EnemyConfigList offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, EnemyGroupConfigList) == 0x60, "MovieGameLevelConfig.EnemyGroupConfigList offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, PresetConfigList) == 0x68, "MovieGameLevelConfig.PresetConfigList offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, PresetGroupConfigList) == 0x70, "MovieGameLevelConfig.PresetGroupConfigList offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, PresetRailList) == 0x78, "MovieGameLevelConfig.PresetRailList offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, GenEnemyOppositeRate) == 0x80, "MovieGameLevelConfig.GenEnemyOppositeRate offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, PlayerConfig) == 0x88, "MovieGameLevelConfig.PlayerConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, FinishLineConfig) == 0x90, "MovieGameLevelConfig.FinishLineConfig offset mismatch");
static_assert(offsetof(MovieGameLevelConfig, BackgroundLayerConfigList) == 0x98, "MovieGameLevelConfig.BackgroundLayerConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
