#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_GAMECORECONSTKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7AFE10)
#define RPG_GAMECORE_GAMECORECONSTKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7A35B0)

namespace RPG::GameCore {
namespace offsets {
struct GameCoreConstKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17882u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterBossTag = 0x10u;
    static constexpr ::std::size_t kField_AutoFightCustomize_BP = 0x14u;
    static constexpr ::std::size_t kField_AutoFightCustomize_UltraSkill = 0x18u;
    static constexpr ::std::size_t kField_PerformanceIDTag = 0x1Cu;
    static constexpr ::std::size_t kField_PerformanceTypeTag = 0x20u;
    static constexpr ::std::size_t kField_PerformanceInstanceGuidTag = 0x24u;
    static constexpr ::std::size_t kField_PlayerTeamReviveStartEvent = 0x28u;
    static constexpr ::std::size_t kField_PlayerTeamReviveFailedEvent = 0x30u;
    static constexpr ::std::size_t kField_LastKillStartEvent = 0x38u;
    static constexpr ::std::size_t kField_LevelLoseEvent = 0x40u;
    static constexpr ::std::size_t kField_LevelWinEvent = 0x48u;
    static constexpr ::std::size_t kField_LevelBattleQuitEvent = 0x50u;
    static constexpr ::std::size_t kField_LevelSpecialWinEvent = 0x58u;
    static constexpr ::std::size_t kField_FetchCallBackModifierInstance = 0x60u;
    static constexpr ::std::size_t kField_UltraKillFinalMonsterOfWave = 0x68u;
    static constexpr ::std::size_t kField_KillFinalMonsterOfStage = 0x70u;
    static constexpr ::std::size_t kField_ShowDefaultCameraAfterTimeline = 0x78u;
    static constexpr ::std::size_t kField_ShowDefaultCameraAfterTimelineOnAvatarDying = 0x80u;
    static constexpr ::std::size_t kField_AllEnemyDeadButWaveContinue = 0x88u;
    static constexpr ::std::size_t kField_StageDeferCreateTrialPlayerKey = 0x90u;
    static constexpr ::std::size_t kField_MonsterSummListIDKey = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7AFE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7A35B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameCoreConstKeys_TypeDefinitionIndex = 17882u;
#pragma pack(push, 1)
class GameCoreConstKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash MonsterBossTag; // 0x10
    ::RPG::GameCore::StringHash AutoFightCustomize_BP; // 0x14
    ::RPG::GameCore::StringHash AutoFightCustomize_UltraSkill; // 0x18
    ::RPG::GameCore::StringHash PerformanceIDTag; // 0x1C
    ::RPG::GameCore::StringHash PerformanceTypeTag; // 0x20
    ::RPG::GameCore::StringHash PerformanceInstanceGuidTag; // 0x24
    ::System::String* PlayerTeamReviveStartEvent; // 0x28
    ::System::String* PlayerTeamReviveFailedEvent; // 0x30
    ::System::String* LastKillStartEvent; // 0x38
    ::System::String* LevelLoseEvent; // 0x40
    ::System::String* LevelWinEvent; // 0x48
    ::System::String* LevelBattleQuitEvent; // 0x50
    ::System::String* LevelSpecialWinEvent; // 0x58
    ::System::String* FetchCallBackModifierInstance; // 0x60
    ::System::String* UltraKillFinalMonsterOfWave; // 0x68
    ::System::String* KillFinalMonsterOfStage; // 0x70
    ::System::String* ShowDefaultCameraAfterTimeline; // 0x78
    ::System::String* ShowDefaultCameraAfterTimelineOnAvatarDying; // 0x80
    ::System::String* AllEnemyDeadButWaveContinue; // 0x88
    ::System::String* StageDeferCreateTrialPlayerKey; // 0x90
    ::System::String* MonsterSummListIDKey; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7AFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConstKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7A35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameCoreConstKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMECORECONSTKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameCoreConstKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMECORECONSTKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameCoreConstKeys) == 0xA0, "GameCoreConstKeys size mismatch");
static_assert(offsetof(GameCoreConstKeys, MonsterBossTag) == 0x10, "GameCoreConstKeys.MonsterBossTag offset mismatch");
static_assert(offsetof(GameCoreConstKeys, AutoFightCustomize_BP) == 0x14, "GameCoreConstKeys.AutoFightCustomize_BP offset mismatch");
static_assert(offsetof(GameCoreConstKeys, AutoFightCustomize_UltraSkill) == 0x18, "GameCoreConstKeys.AutoFightCustomize_UltraSkill offset mismatch");
static_assert(offsetof(GameCoreConstKeys, PerformanceIDTag) == 0x1C, "GameCoreConstKeys.PerformanceIDTag offset mismatch");
static_assert(offsetof(GameCoreConstKeys, PerformanceTypeTag) == 0x20, "GameCoreConstKeys.PerformanceTypeTag offset mismatch");
static_assert(offsetof(GameCoreConstKeys, PerformanceInstanceGuidTag) == 0x24, "GameCoreConstKeys.PerformanceInstanceGuidTag offset mismatch");
static_assert(offsetof(GameCoreConstKeys, PlayerTeamReviveStartEvent) == 0x28, "GameCoreConstKeys.PlayerTeamReviveStartEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, PlayerTeamReviveFailedEvent) == 0x30, "GameCoreConstKeys.PlayerTeamReviveFailedEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, LastKillStartEvent) == 0x38, "GameCoreConstKeys.LastKillStartEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, LevelLoseEvent) == 0x40, "GameCoreConstKeys.LevelLoseEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, LevelWinEvent) == 0x48, "GameCoreConstKeys.LevelWinEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, LevelBattleQuitEvent) == 0x50, "GameCoreConstKeys.LevelBattleQuitEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, LevelSpecialWinEvent) == 0x58, "GameCoreConstKeys.LevelSpecialWinEvent offset mismatch");
static_assert(offsetof(GameCoreConstKeys, FetchCallBackModifierInstance) == 0x60, "GameCoreConstKeys.FetchCallBackModifierInstance offset mismatch");
static_assert(offsetof(GameCoreConstKeys, UltraKillFinalMonsterOfWave) == 0x68, "GameCoreConstKeys.UltraKillFinalMonsterOfWave offset mismatch");
static_assert(offsetof(GameCoreConstKeys, KillFinalMonsterOfStage) == 0x70, "GameCoreConstKeys.KillFinalMonsterOfStage offset mismatch");
static_assert(offsetof(GameCoreConstKeys, ShowDefaultCameraAfterTimeline) == 0x78, "GameCoreConstKeys.ShowDefaultCameraAfterTimeline offset mismatch");
static_assert(offsetof(GameCoreConstKeys, ShowDefaultCameraAfterTimelineOnAvatarDying) == 0x80, "GameCoreConstKeys.ShowDefaultCameraAfterTimelineOnAvatarDying offset mismatch");
static_assert(offsetof(GameCoreConstKeys, AllEnemyDeadButWaveContinue) == 0x88, "GameCoreConstKeys.AllEnemyDeadButWaveContinue offset mismatch");
static_assert(offsetof(GameCoreConstKeys, StageDeferCreateTrialPlayerKey) == 0x90, "GameCoreConstKeys.StageDeferCreateTrialPlayerKey offset mismatch");
static_assert(offsetof(GameCoreConstKeys, MonsterSummListIDKey) == 0x98, "GameCoreConstKeys.MonsterSummListIDKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
