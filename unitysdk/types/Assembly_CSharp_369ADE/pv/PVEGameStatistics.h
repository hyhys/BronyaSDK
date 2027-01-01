#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ba/BADALKDAOGH.h"

#define RPG_GAMECORE_PVEGAMESTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0xFBDD810)

namespace RPG::GameCore {
namespace offsets {
struct PVEGameStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59991u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FateRinStt = 0x10u;
    static constexpr ::std::size_t kField_battleAchievementList = 0x18u;
    static constexpr ::std::size_t kField_battleChallengeScoreList = 0x20u;
    static constexpr ::std::size_t kField_servantBattleInfoList = 0x28u;
    static constexpr ::std::size_t kField_lightTeam = 0x30u;
    static constexpr ::std::size_t kField_monsterPhaseChangeInfos = 0x38u;
    static constexpr ::std::size_t kField_monsterBattleInfoList = 0x40u;
    static constexpr ::std::size_t kField_FeverTimeStat = 0x48u;
    static constexpr ::std::size_t kField_battleEventBattleInfoList = 0x50u;
    static constexpr ::std::size_t kField_EvolveBuild = 0x58u;
    static constexpr ::std::size_t kField_AetherDivideSpiritPropertyInfos = 0x60u;
    static constexpr ::std::size_t kField_InvasionMonsterList = 0x68u;
    static constexpr ::std::size_t kField_ActivityStt = 0x70u;
    static constexpr ::std::size_t kField_totalSkillUseTimes = 0x78u;
    static constexpr ::std::size_t kField_ChallengeFeverTimeStat = 0x80u;
    static constexpr ::std::size_t kField_reportCustomValues = 0x88u;
    static constexpr ::std::size_t kField_avatarBPChain = 0x90u;
    static constexpr ::std::size_t kField_GridFightStt = 0x98u;
    static constexpr ::std::size_t kField_battleRaidTargetList = 0xA0u;
    static constexpr ::std::size_t kField_RogueStt = 0xA8u;
    static constexpr ::std::size_t kField_waveStt = 0xB0u;
    static constexpr ::std::size_t kField_battleClientAchievementList = 0xB8u;
    static constexpr ::std::size_t kField_lightTeamStt = 0xC0u;
    static constexpr ::std::size_t kField_ActionBarEventInfos = 0xC8u;
    static constexpr ::std::size_t kField_lightTeamBattleInfoList = 0xD0u;
    static constexpr ::std::size_t kField_avatarDeathInfos = 0xD8u;
    static constexpr ::std::size_t kField_battleTargetList = 0xE0u;
    static constexpr ::std::size_t kField_ElationStt = 0xE8u;
    static constexpr ::std::size_t kField_statisticEvents = 0xF0u;
    static constexpr ::std::size_t kField_customValues = 0xF8u;
    static constexpr ::std::size_t kField_ExpeditionStt = 0x100u;
    static constexpr ::std::size_t kField_battleScoringList = 0x108u;
    static constexpr ::std::size_t kField_FateStt = 0x110u;
    static constexpr ::std::size_t kField_totalInsertAbilityTimes = 0x118u;
    static constexpr ::std::size_t kField_avatarGlobalBuffInfoList = 0x120u;
    static constexpr ::std::size_t kField_skillUltraCount = 0x128u;
    static constexpr ::std::size_t kField_maxLightTeamComboTurn = 0x12Cu;
    static constexpr ::std::size_t kField_totalServantAutoTurns = 0x130u;
    static constexpr ::std::size_t kField_CleanWave = 0x134u;
    static constexpr ::std::size_t kField_totalBattleTurns = 0x138u;
    static constexpr ::std::size_t kField_InvasionLevel = 0x13Cu;
    static constexpr ::std::size_t kField_totalBattleRounds = 0x140u;
    static constexpr ::std::size_t kField_challengeTurnLeft = 0x144u;
    static constexpr ::std::size_t kField_costTime = 0x148u;
    static constexpr ::std::size_t kField_challengeTurnCount = 0x150u;
    static constexpr ::std::size_t kField_totalMonsterTurns = 0x154u;
    static constexpr ::std::size_t kField_battleEndReason = 0x158u;
    static constexpr ::std::size_t kField_totalServantTurns = 0x15Cu;
    static constexpr ::std::size_t kField_totalAvatarTurns = 0x160u;
    static constexpr ::std::size_t kField_isAsWin = 0x164u;
    static constexpr ::std::size_t kField_totalScore = 0x168u;
    static constexpr ::std::size_t kField_totalSkillPerformTime = 0x16Cu;
    static constexpr ::std::size_t kField_totalAutoTurns = 0x170u;
    static constexpr ::std::size_t kField_bossHpPercent = 0x178u;
    static constexpr ::std::size_t kField_totalDelayCumulate = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBDD810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVEGameStatistics_TypeDefinitionIndex = 59991u;
#pragma pack(push, 1)
class PVEGameStatistics : public ::Il2CppObject {
public:
    ::FAHGFCIJHFK* FateRinStt; // 0x10
    ::Il2CppList<::COMGNGLLCFN*>* battleAchievementList; // 0x18
    ::Il2CppList<::COMGNGLLCFN*>* battleChallengeScoreList; // 0x20
    ::Il2CppList<::HFALLFOEHKN*>* servantBattleInfoList; // 0x28
    ::Il2CppList<::System::UInt32>* lightTeam; // 0x30
    ::Il2CppList<::AFGMNFFBBIG*>* monsterPhaseChangeInfos; // 0x38
    ::Il2CppList<::FCDDPJIEDGP*>* monsterBattleInfoList; // 0x40
    ::OJEANLINGCJ* FeverTimeStat; // 0x48
    ::Il2CppList<::LOHBCIPAIPI*>* battleEventBattleInfoList; // 0x50
    ::NGDGDIGJPFP* EvolveBuild; // 0x58
    ::Il2CppList<::CDMPJODLBEE*>* AetherDivideSpiritPropertyInfos; // 0x60
    ::Il2CppList<::System::UInt32>* InvasionMonsterList; // 0x68
    ::GBJMLKNLEPD* ActivityStt; // 0x70
    ::Il2CppArray<::System::UInt32>* totalSkillUseTimes; // 0x78
    ::BJOFJDKIOPG* ChallengeFeverTimeStat; // 0x80
    ::Il2CppDictionary<::System::String*, ::System::Double>* reportCustomValues; // 0x88
    ::Il2CppList<::System::Int32>* avatarBPChain; // 0x90
    ::MGMJOPHJCNL* GridFightStt; // 0x98
    ::Il2CppList<::COMGNGLLCFN*>* battleRaidTargetList; // 0xA0
    ::EANJJJPKIPJ* RogueStt; // 0xA8
    ::Il2CppList<::BMKIIODBMJF*>* waveStt; // 0xB0
    ::Il2CppList<::COMGNGLLCFN*>* battleClientAchievementList; // 0xB8
    ::Il2CppArray<::RPG::GameCore::PVECharacterStt*>* lightTeamStt; // 0xC0
    ::Il2CppList<::MKICACCMBOF*>* ActionBarEventInfos; // 0xC8
    ::Il2CppList<::DPMFBDHCNNO*>* lightTeamBattleInfoList; // 0xD0
    ::Il2CppList<::HDKEPPDIDIH*>* avatarDeathInfos; // 0xD8
    ::Il2CppList<::COMGNGLLCFN*>* battleTargetList; // 0xE0
    ::KNBMAPNNDJL* ElationStt; // 0xE8
    ::Il2CppList<::ABIEGBANPEE*>* statisticEvents; // 0xF0
    ::Il2CppDictionary<::System::String*, ::System::Single>* customValues; // 0xF8
    ::CKOKAGGLKHG* ExpeditionStt; // 0x100
    ::Il2CppList<::COMGNGLLCFN*>* battleScoringList; // 0x108
    ::FMEKABDGCEC* FateStt; // 0x110
    ::Il2CppArray<::System::UInt32>* totalInsertAbilityTimes; // 0x118
    ::Il2CppList<::KHJJGHDAPFD*>* avatarGlobalBuffInfoList; // 0x120
    ::System::UInt32 skillUltraCount; // 0x128
    ::System::UInt32 maxLightTeamComboTurn; // 0x12C
    ::System::UInt32 totalServantAutoTurns; // 0x130
    ::System::UInt32 CleanWave; // 0x134
    ::System::UInt32 totalBattleTurns; // 0x138
    ::System::UInt32 InvasionLevel; // 0x13C
    ::System::UInt32 totalBattleRounds; // 0x140
    ::System::UInt32 challengeTurnLeft; // 0x144
    ::System::Double costTime; // 0x148
    ::System::UInt32 challengeTurnCount; // 0x150
    ::System::UInt32 totalMonsterTurns; // 0x154
    ::BADALKDAOGH battleEndReason; // 0x158
    ::System::UInt32 totalServantTurns; // 0x15C
    ::System::UInt32 totalAvatarTurns; // 0x160
    ::System::Boolean isAsWin; // 0x164
    ::std::uint8_t _pad_0x165[0x3];
    ::System::UInt32 totalScore; // 0x168
    ::System::UInt32 totalSkillPerformTime; // 0x16C
    ::System::UInt32 totalAutoTurns; // 0x170
    ::std::uint8_t _pad_0x174[0x4];
    ::System::Double bossHpPercent; // 0x178
    ::System::Double totalDelayCumulate; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBDD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PVEGAMESTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PVEGAMESTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVEGameStatistics) == 0x188, "PVEGameStatistics size mismatch");
static_assert(offsetof(PVEGameStatistics, FateRinStt) == 0x10, "PVEGameStatistics.FateRinStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleAchievementList) == 0x18, "PVEGameStatistics.battleAchievementList offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleChallengeScoreList) == 0x20, "PVEGameStatistics.battleChallengeScoreList offset mismatch");
static_assert(offsetof(PVEGameStatistics, servantBattleInfoList) == 0x28, "PVEGameStatistics.servantBattleInfoList offset mismatch");
static_assert(offsetof(PVEGameStatistics, lightTeam) == 0x30, "PVEGameStatistics.lightTeam offset mismatch");
static_assert(offsetof(PVEGameStatistics, monsterPhaseChangeInfos) == 0x38, "PVEGameStatistics.monsterPhaseChangeInfos offset mismatch");
static_assert(offsetof(PVEGameStatistics, monsterBattleInfoList) == 0x40, "PVEGameStatistics.monsterBattleInfoList offset mismatch");
static_assert(offsetof(PVEGameStatistics, FeverTimeStat) == 0x48, "PVEGameStatistics.FeverTimeStat offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleEventBattleInfoList) == 0x50, "PVEGameStatistics.battleEventBattleInfoList offset mismatch");
static_assert(offsetof(PVEGameStatistics, EvolveBuild) == 0x58, "PVEGameStatistics.EvolveBuild offset mismatch");
static_assert(offsetof(PVEGameStatistics, AetherDivideSpiritPropertyInfos) == 0x60, "PVEGameStatistics.AetherDivideSpiritPropertyInfos offset mismatch");
static_assert(offsetof(PVEGameStatistics, InvasionMonsterList) == 0x68, "PVEGameStatistics.InvasionMonsterList offset mismatch");
static_assert(offsetof(PVEGameStatistics, ActivityStt) == 0x70, "PVEGameStatistics.ActivityStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalSkillUseTimes) == 0x78, "PVEGameStatistics.totalSkillUseTimes offset mismatch");
static_assert(offsetof(PVEGameStatistics, ChallengeFeverTimeStat) == 0x80, "PVEGameStatistics.ChallengeFeverTimeStat offset mismatch");
static_assert(offsetof(PVEGameStatistics, reportCustomValues) == 0x88, "PVEGameStatistics.reportCustomValues offset mismatch");
static_assert(offsetof(PVEGameStatistics, avatarBPChain) == 0x90, "PVEGameStatistics.avatarBPChain offset mismatch");
static_assert(offsetof(PVEGameStatistics, GridFightStt) == 0x98, "PVEGameStatistics.GridFightStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleRaidTargetList) == 0xA0, "PVEGameStatistics.battleRaidTargetList offset mismatch");
static_assert(offsetof(PVEGameStatistics, RogueStt) == 0xA8, "PVEGameStatistics.RogueStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, waveStt) == 0xB0, "PVEGameStatistics.waveStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleClientAchievementList) == 0xB8, "PVEGameStatistics.battleClientAchievementList offset mismatch");
static_assert(offsetof(PVEGameStatistics, lightTeamStt) == 0xC0, "PVEGameStatistics.lightTeamStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, ActionBarEventInfos) == 0xC8, "PVEGameStatistics.ActionBarEventInfos offset mismatch");
static_assert(offsetof(PVEGameStatistics, lightTeamBattleInfoList) == 0xD0, "PVEGameStatistics.lightTeamBattleInfoList offset mismatch");
static_assert(offsetof(PVEGameStatistics, avatarDeathInfos) == 0xD8, "PVEGameStatistics.avatarDeathInfos offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleTargetList) == 0xE0, "PVEGameStatistics.battleTargetList offset mismatch");
static_assert(offsetof(PVEGameStatistics, ElationStt) == 0xE8, "PVEGameStatistics.ElationStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, statisticEvents) == 0xF0, "PVEGameStatistics.statisticEvents offset mismatch");
static_assert(offsetof(PVEGameStatistics, customValues) == 0xF8, "PVEGameStatistics.customValues offset mismatch");
static_assert(offsetof(PVEGameStatistics, ExpeditionStt) == 0x100, "PVEGameStatistics.ExpeditionStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleScoringList) == 0x108, "PVEGameStatistics.battleScoringList offset mismatch");
static_assert(offsetof(PVEGameStatistics, FateStt) == 0x110, "PVEGameStatistics.FateStt offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalInsertAbilityTimes) == 0x118, "PVEGameStatistics.totalInsertAbilityTimes offset mismatch");
static_assert(offsetof(PVEGameStatistics, avatarGlobalBuffInfoList) == 0x120, "PVEGameStatistics.avatarGlobalBuffInfoList offset mismatch");
static_assert(offsetof(PVEGameStatistics, skillUltraCount) == 0x128, "PVEGameStatistics.skillUltraCount offset mismatch");
static_assert(offsetof(PVEGameStatistics, maxLightTeamComboTurn) == 0x12C, "PVEGameStatistics.maxLightTeamComboTurn offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalServantAutoTurns) == 0x130, "PVEGameStatistics.totalServantAutoTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, CleanWave) == 0x134, "PVEGameStatistics.CleanWave offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalBattleTurns) == 0x138, "PVEGameStatistics.totalBattleTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, InvasionLevel) == 0x13C, "PVEGameStatistics.InvasionLevel offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalBattleRounds) == 0x140, "PVEGameStatistics.totalBattleRounds offset mismatch");
static_assert(offsetof(PVEGameStatistics, challengeTurnLeft) == 0x144, "PVEGameStatistics.challengeTurnLeft offset mismatch");
static_assert(offsetof(PVEGameStatistics, costTime) == 0x148, "PVEGameStatistics.costTime offset mismatch");
static_assert(offsetof(PVEGameStatistics, challengeTurnCount) == 0x150, "PVEGameStatistics.challengeTurnCount offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalMonsterTurns) == 0x154, "PVEGameStatistics.totalMonsterTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, battleEndReason) == 0x158, "PVEGameStatistics.battleEndReason offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalServantTurns) == 0x15C, "PVEGameStatistics.totalServantTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalAvatarTurns) == 0x160, "PVEGameStatistics.totalAvatarTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, isAsWin) == 0x164, "PVEGameStatistics.isAsWin offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalScore) == 0x168, "PVEGameStatistics.totalScore offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalSkillPerformTime) == 0x16C, "PVEGameStatistics.totalSkillPerformTime offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalAutoTurns) == 0x170, "PVEGameStatistics.totalAutoTurns offset mismatch");
static_assert(offsetof(PVEGameStatistics, bossHpPercent) == 0x178, "PVEGameStatistics.bossHpPercent offset mismatch");
static_assert(offsetof(PVEGameStatistics, totalDelayCumulate) == 0x180, "PVEGameStatistics.totalDelayCumulate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
