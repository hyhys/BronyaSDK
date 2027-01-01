#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelSettings.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersLevelGameMode.h"

#define RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD69F0)
#define RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD69B0)
#define RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD6A10)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersLevelSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19763u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameMode = 0x10u;
    static constexpr ::std::size_t kField_TargetHeightList = 0x18u;
    static constexpr ::std::size_t kField_NormalFieldIDs = 0x20u;
    static constexpr ::std::size_t kField_IvyFieldIDs = 0x28u;
    static constexpr ::std::size_t kField_MaxSpawnBrickPositionXDelta = 0x30u;
    static constexpr ::std::size_t kField_MaxPlayerHP = 0x34u;
    static constexpr ::std::size_t kField_BrickScale = 0x38u;
    static constexpr ::std::size_t kField_FeverDuration = 0x3Cu;
    static constexpr ::std::size_t kField_DeadAreaMaxY = 0x40u;
    static constexpr ::std::size_t kField_BossConfig = 0x48u;
    static constexpr ::std::size_t kField_AIConfig = 0x50u;
    static constexpr ::std::size_t kField_RaceModeConfig = 0x58u;
    static constexpr ::std::size_t kField_InfiniteModeConfig = 0x60u;
    static constexpr ::std::size_t kField_MultiAIConfig = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD69F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD69B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD6A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersLevelSettings_TypeDefinitionIndex = 19763u;
#pragma pack(push, 1)
class TeamTowersLevelSettings : public ::RPG::GameCore::LittleGameLevelSettings {
public:
    ::RPG::GameCore::TeamTowersLevelGameMode GameMode; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::System::UInt32>* TargetHeightList; // 0x18
    ::Il2CppArray<::System::UInt32>* NormalFieldIDs; // 0x20
    ::Il2CppArray<::System::UInt32>* IvyFieldIDs; // 0x28
    ::System::UInt32 MaxSpawnBrickPositionXDelta; // 0x30
    ::System::UInt32 MaxPlayerHP; // 0x34
    ::System::Single BrickScale; // 0x38
    ::System::Single FeverDuration; // 0x3C
    ::System::Single DeadAreaMaxY; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::TeamTowersBossConfig* BossConfig; // 0x48
    ::RPG::GameCore::TeamTowersAIConfig* AIConfig; // 0x50
    ::RPG::GameCore::TeamTowersRaceModeConfig* RaceModeConfig; // 0x58
    ::RPG::GameCore::TeamTowersInfiniteModeConfig* InfiniteModeConfig; // 0x60
    ::Il2CppArray<::RPG::GameCore::TeamTowersAIConfig*>* MultiAIConfig; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersLevelSettings**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersLevelSettings** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersLevelSettings**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersLevelSettings*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersLevelSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersLevelSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSLEVELSETTINGS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersLevelSettings) == 0x70, "TeamTowersLevelSettings size mismatch");
static_assert(offsetof(TeamTowersLevelSettings, GameMode) == 0x10, "TeamTowersLevelSettings.GameMode offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, TargetHeightList) == 0x18, "TeamTowersLevelSettings.TargetHeightList offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, NormalFieldIDs) == 0x20, "TeamTowersLevelSettings.NormalFieldIDs offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, IvyFieldIDs) == 0x28, "TeamTowersLevelSettings.IvyFieldIDs offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, MaxSpawnBrickPositionXDelta) == 0x30, "TeamTowersLevelSettings.MaxSpawnBrickPositionXDelta offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, MaxPlayerHP) == 0x34, "TeamTowersLevelSettings.MaxPlayerHP offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, BrickScale) == 0x38, "TeamTowersLevelSettings.BrickScale offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, FeverDuration) == 0x3C, "TeamTowersLevelSettings.FeverDuration offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, DeadAreaMaxY) == 0x40, "TeamTowersLevelSettings.DeadAreaMaxY offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, BossConfig) == 0x48, "TeamTowersLevelSettings.BossConfig offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, AIConfig) == 0x50, "TeamTowersLevelSettings.AIConfig offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, RaceModeConfig) == 0x58, "TeamTowersLevelSettings.RaceModeConfig offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, InfiniteModeConfig) == 0x60, "TeamTowersLevelSettings.InfiniteModeConfig offset mismatch");
static_assert(offsetof(TeamTowersLevelSettings, MultiAIConfig) == 0x68, "TeamTowersLevelSettings.MultiAIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
