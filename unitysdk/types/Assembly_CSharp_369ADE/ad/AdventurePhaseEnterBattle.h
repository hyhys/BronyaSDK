#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureEnterBattleState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureEnterBattleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMode.h"

#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD84AD60)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD86B600)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INIT_OFFSET UNITYSDK_OFFSET(0xD84AE30)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TICK_OFFSET UNITYSDK_OFFSET(0xD8519F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_OFFSET UNITYSDK_OFFSET(0xD85D760)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8456A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYNPCMONSTER_OFFSET UNITYSDK_OFFSET(0xD85DF00)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENT_OFFSET UNITYSDK_OFFSET(0xD85E800)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENTLEGACY_OFFSET UNITYSDK_OFFSET(0xD85EB20)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGM_OFFSET UNITYSDK_OFFSET(0xD85EE60)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLEBYONLINEREPLAY_OFFSET UNITYSDK_OFFSET(0xD85F040)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYCOCOON_OFFSET UNITYSDK_OFFSET(0xD85FA50)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYQUICKFARMELEMENT_OFFSET UNITYSDK_OFFSET(0xD85FF30)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBOXINGCLUB_OFFSET UNITYSDK_OFFSET(0xD860160)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEEVENT_OFFSET UNITYSDK_OFFSET(0xD860310)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTACTIVITY_OFFSET UNITYSDK_OFFSET(0xD8605A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTREASUREDUNGEON_OFFSET UNITYSDK_OFFSET(0xD860A70)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBATTLECOLLEGE_OFFSET UNITYSDK_OFFSET(0xD860C20)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFANTASTICACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD860F00)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTRONGCHALLENGEACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD861210)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTELEVISIONACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD861510)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSUMMONACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD8617F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFEVERTIMEACTIVITYSTAGE_OFFSET UNITYSDK_OFFSET(0xD861AF0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYHELIOBUS_OFFSET UNITYSDK_OFFSET(0xD861DE0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHEREVENT_OFFSET UNITYSDK_OFFSET(0xD8620D0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHERCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD862350)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVOLVEBUILDSTAGE_OFFSET UNITYSDK_OFFSET(0xD8626D0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTARFIGHTACTIVITY_OFFSET UNITYSDK_OFFSET(0xD8629F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEENDLESS_OFFSET UNITYSDK_OFFSET(0xD862D00)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUESHOP_OFFSET UNITYSDK_OFFSET(0xD862F40)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAININGREPEATENDING_OFFSET UNITYSDK_OFFSET(0xD8630A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAINING_OFFSET UNITYSDK_OFFSET(0xD8634C0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTFEST_OFFSET UNITYSDK_OFFSET(0xD863760)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATEACTIVITY_OFFSET UNITYSDK_OFFSET(0xD863A00)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYELATIONACTIVITY_OFFSET UNITYSDK_OFFSET(0xD863D40)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYLOCALLEGENDACTIVITY_OFFSET UNITYSDK_OFFSET(0xD864020)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINHOUGUMAPFIGHT_OFFSET UNITYSDK_OFFSET(0xD864330)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATERINSTORYFIGHT_OFFSET UNITYSDK_OFFSET(0xD864520)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINSECONDSPECIALSTORYFIGHT_OFFSET UNITYSDK_OFFSET(0xD864870)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINBLACKMASKSTORYFIGHT_OFFSET UNITYSDK_OFFSET(0xD8649A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINCHALLENGEFIGHT_OFFSET UNITYSDK_OFFSET(0xD864B20)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFINALITYACTIVITY_OFFSET UNITYSDK_OFFSET(0xD864D10)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYREALITYSHOWACTIVITY_OFFSET UNITYSDK_OFFSET(0xD864F10)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xD865110)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEBEFOREPACKET_OFFSET UNITYSDK_OFFSET(0xD85E720)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEAFTERPACKET_OFFSET UNITYSDK_OFFSET(0xD8530B0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TERMINALMAZETOBATTLEBATTLETRANSITION_OFFSET UNITYSDK_OFFSET(0xD844430)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CLEARBATTLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD844600)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISBATTLEINITPARAMSREADY_OFFSET UNITYSDK_OFFSET(0xD853060)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFODEFAULT_OFFSET UNITYSDK_OFFSET(0xD84AFF0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFOLEGACY_OFFSET UNITYSDK_OFFSET(0xD85EDE0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET UNITYSDK_OFFSET(0xD85EAB0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_2 UNITYSDK_OFFSET(0xD85FD90)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_3 UNITYSDK_OFFSET(0xD85E6D0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CANCELTRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xD865EF0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_OFFSET UNITYSDK_OFFSET(0xD8659F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_MATCHENTERBATTLETYPETOTRANSITIONMODE_OFFSET UNITYSDK_OFFSET(0xD866070)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_CREATEMAPTEMP_OFFSET UNITYSDK_OFFSET(0xD8662A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_PROCESSPREBATTLEPERFORM_OFFSET UNITYSDK_OFFSET(0xD866670)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_OFFSET UNITYSDK_OFFSET(0xD866A70)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_UNLOAD_OFFSET UNITYSDK_OFFSET(0xD866B60)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_LOADING_OFFSET UNITYSDK_OFFSET(0xD867240)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP3_OFFSET UNITYSDK_OFFSET(0xD868960)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CHANGEBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xD865FB0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_STARTTRANSITIONSHOWTIMER_OFFSET UNITYSDK_OFFSET(0xD85F700)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_FILLBATTLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD868EC0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONCHECKTRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xD865B80)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xD85F850)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONFULLSCREENDONE_OFFSET UNITYSDK_OFFSET(0xD85D700)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONSHOWDONE_OFFSET UNITYSDK_OFFSET(0xD85D680)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_OFFSET UNITYSDK_OFFSET(0xD867290)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOADSIMULATION_OFFSET UNITYSDK_OFFSET(0xD86B220)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_OFFSET UNITYSDK_OFFSET(0xD86AAF0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_OFFSET UNITYSDK_OFFSET(0xD86B290)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRANSITIONSHOW_OFFSET UNITYSDK_OFFSET(0xD86B1B0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD86AD50)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD86B500)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD86B510)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEAREAINFO_OFFSET UNITYSDK_OFFSET(0xD86B520)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLEAREAINFO_OFFSET UNITYSDK_OFFSET(0xD86B530)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEDEFENDER_OFFSET UNITYSDK_OFFSET(0xD86B540)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEDEFENDER_OFFSET UNITYSDK_OFFSET(0xD86B550)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLENPCMONSTER_OFFSET UNITYSDK_OFFSET(0xD86B560)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLENPCMONSTER_OFFSET UNITYSDK_OFFSET(0xD86B570)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEATTACKER_OFFSET UNITYSDK_OFFSET(0xD86B580)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEATTACKER_OFFSET UNITYSDK_OFFSET(0xD86B590)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_PENDINGBATTLE_OFFSET UNITYSDK_OFFSET(0xD86B5A0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ISALREADYTRIGGERBATTLEBYNPCMONSTER_OFFSET UNITYSDK_OFFSET(0xD86B5B0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_SMOOTHLOADBATTLE_OFFSET UNITYSDK_OFFSET(0xD86B5C0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_SMOOTHLOADBATTLE_OFFSET UNITYSDK_OFFSET(0xD86B5D0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ENTERBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xD86B5E0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD86B5F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_G_APPENDPROMISEERRORSTATE_3_0_OFFSET UNITYSDK_OFFSET(0xD85DDF0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_0_OFFSET UNITYSDK_OFFSET(0xD86B620)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_2_OFFSET UNITYSDK_OFFSET(0xD86B630)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_4_OFFSET UNITYSDK_OFFSET(0xD86B730)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_6_OFFSET UNITYSDK_OFFSET(0xD86B7B0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_5_OFFSET UNITYSDK_OFFSET(0xD86B7C0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_7_OFFSET UNITYSDK_OFFSET(0xD86B8C0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_B_71_0_OFFSET UNITYSDK_OFFSET(0xD86B8D0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_B_72_0_OFFSET UNITYSDK_OFFSET(0xD86B920)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_B_74_0_OFFSET UNITYSDK_OFFSET(0xD86B970)

namespace RPG::Client {
namespace offsets {
struct AdventurePhaseEnterBattle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62576u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideScoreData = 0x10u;
    static constexpr ::std::size_t kField_m_TriggerBattleAttacker_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleAreaInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideGridFightData = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideFateData = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideAchievementData = 0x38u;
    static constexpr ::std::size_t kField_m_OverrideTargetData = 0x40u;
    static constexpr ::std::size_t kField_m_OverrideAppendAvatarList = 0x48u;
    static constexpr ::std::size_t kField_m_OverrideLightTeam = 0x50u;
    static constexpr ::std::size_t kField_m_OwnerADVPhase = 0x58u;
    static constexpr ::std::size_t kField_m_OverrideMonsters = 0x60u;
    static constexpr ::std::size_t kField_m_CurrBattleStage = 0x68u;
    static constexpr ::std::size_t kField_m_OverrideSwordTrainingData = 0x70u;
    static constexpr ::std::size_t kField_m_InBattlePreloadDonePromise = 0x78u;
    static constexpr ::std::size_t kField_m_OverrideRaidTargetData = 0x80u;
    static constexpr ::std::size_t kField_m_OverrideRogueGoalData = 0x88u;
    static constexpr ::std::size_t kField_m_OverrideFateRinData = 0x90u;
    static constexpr ::std::size_t kField_m_MonsterRewardList = 0x98u;
    static constexpr ::std::size_t kField_m_TriggerBattleDefender_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_TransitionShowDonePromise = 0xA8u;
    static constexpr ::std::size_t kField_m_OverrideEvolveBuildData = 0xB0u;
    static constexpr ::std::size_t kField_m_GameWorld = 0xB8u;
    static constexpr ::std::size_t kField_m_InBattlePreloadSimulationDonePromise = 0xC0u;
    static constexpr ::std::size_t kField_m_OverrideBuffs = 0xC8u;
    static constexpr ::std::size_t kField_m_TansitionManagerRef = 0xD0u;
    static constexpr ::std::size_t kField__replayData = 0xD8u;
    static constexpr ::std::size_t kField_m_BattleNPCMonster_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_BattleInitParams = 0xE8u;
    static constexpr ::std::size_t kField_m_OverrideRogueData = 0xF0u;
    static constexpr ::std::size_t kField_m_InitBattleAreaMissionStatusPromise = 0xF8u;
    static constexpr ::std::size_t kField_m_InBattleCacheBattleAreaBlockPromise = 0x100u;
    static constexpr ::std::size_t kField_m_BattleAreaInfo = 0x108u;
    static constexpr ::std::size_t kField_m_CurrentEnterBattleType = 0x110u;
    static constexpr ::std::size_t kField_m_DelayTransitionTime = 0x114u;
    static constexpr ::std::size_t kField_m_DelayTransitionTimer = 0x118u;
    static constexpr ::std::size_t kField_TriggerBattlePerformMinTime = 0x11Cu;
    static constexpr ::std::size_t kField_m_RoundsLimit = 0x120u;
    static constexpr ::std::size_t kField_m_Waiting_ServerPacketDoneWaitFullScreen = 0x124u;
    static constexpr ::std::size_t kField_m_EncryptTime = 0x125u;
    static constexpr ::std::size_t kField_m_InBattlePreloadSimulationTimer = 0x128u;
    static constexpr ::std::size_t kField_m_OverrideActionEventId = 0x12Cu;
    static constexpr ::std::size_t kField_m_ServerSeed = 0x134u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_Waiting_FullScreenShowDoneWaitServerPacket = 0x13Cu;
    static constexpr ::std::size_t kField_ForbidAttackTriggerBattle = 0x13Du;
    static constexpr ::std::size_t kField_m_PrepareTriggerBattleAfterPacketReentrancyProtect = 0x13Eu;
    static constexpr ::std::size_t kField_m_IsTransitionShowDone = 0x13Fu;
    static constexpr ::std::size_t kField_m_UseServerSeed = 0x140u;
    static constexpr ::std::size_t kField_m_SmoothLoadBattle_k_u_BackingField = 0x141u;
    static constexpr ::std::size_t kField_m_IsAlreadyTriggerBattleByNpcMonster = 0x142u;
    static constexpr ::std::size_t kField_m_IsTriggerBattleByNpcMonster = 0x143u;
    static constexpr ::std::size_t kField_TriggerBattlePerformDelay = 0x144u;
    static constexpr ::std::size_t kField_m_BattleID = 0x148u;
    static constexpr ::std::size_t kField_m_DelayTransitionFullScreenTime = 0x14Cu;
    static constexpr ::std::size_t kField_m_MaxWaveOverride = 0x150u;
    static constexpr ::std::size_t kField_m_EnterBattleState = 0x154u;
    static constexpr ::std::size_t kField_m_DelayTransitionFullScreenTimer = 0x158u;
    static constexpr ::std::size_t kField_m_PendingBattleStageID = 0x15Cu;
    static constexpr ::std::size_t kField_m_WorldLevel = 0x160u;
    static constexpr ::std::size_t kField_m_OverrideRogueMode = 0x164u;
    static constexpr ::std::size_t kField_m_TransitionPerformTimeoutTimer = 0x168u;
    static constexpr ::std::uint32_t kStatic_PreLeaveStep2Delay_Universe = 0x8920u;
    static constexpr ::std::uint32_t kStatic_PreLeaveStep2Delay = 0x8924u;
    static constexpr ::std::uint32_t kStatic_InBattlePreloadSimulationTime = 0x8928u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD84AD60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD86B600u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD84AE30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD8519F0u;
    static constexpr ::std::uintptr_t kRva_m_ReportLoadingBattleSceneTimeout = 0xD85D760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8456A0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByNpcMonster = 0xD85DF00u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByEvent = 0xD85E800u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByEventLegacy = 0xD85EB20u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByGM = 0xD85EE60u;
    static constexpr ::std::uintptr_t kRva_EnterBattleByOnlineReplay = 0xD85F040u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByCocoon = 0xD85FA50u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByQuickFarmElement = 0xD85FF30u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByBoxingClub = 0xD860160u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByRogueEvent = 0xD860310u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFightActivity = 0xD8605A0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByTreasureDungeon = 0xD860A70u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByBattleCollege = 0xD860C20u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFantasticActivityStage = 0xD860F00u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByStrongChallengeActivityStage = 0xD861210u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByTelevisionActivityStage = 0xD861510u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleBySummonActivityStage = 0xD8617F0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFeverTimeActivityStage = 0xD861AF0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByHeliobus = 0xD861DE0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByAetherEvent = 0xD8620D0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByAetherChallenge = 0xD862350u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByEvolveBuildStage = 0xD8626D0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByStarFightActivity = 0xD8629F0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByRogueEndless = 0xD862D00u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByRogueShop = 0xD862F40u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleBySwordTrainingRepeatEnding = 0xD8630A0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleBySwordTraining = 0xD8634C0u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFightFest = 0xD863760u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFateActivity = 0xD863A00u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByElationActivity = 0xD863D40u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByLocalLegendActivity = 0xD864020u;
    static constexpr ::std::uintptr_t kRva_PrepareBattleByFateRinHouguMapFight = 0xD864330u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByFateRinStoryFight = 0xD864520u;
    static constexpr ::std::uintptr_t kRva_m_IsFateRinSecondSpecialStoryFight = 0xD864870u;
    static constexpr ::std::uintptr_t kRva_m_IsFateRinBlackMaskStoryFight = 0xD8649A0u;
    static constexpr ::std::uintptr_t kRva_PrepareBattleByFateRinChallengeFight = 0xD864B20u;
    static constexpr ::std::uintptr_t kRva_PrepareBattleByFinalityActivity = 0xD864D10u;
    static constexpr ::std::uintptr_t kRva_PrepareBattleByRealityShowActivity = 0xD864F10u;
    static constexpr ::std::uintptr_t kRva_TriggerBattleByGridFight = 0xD865110u;
    static constexpr ::std::uintptr_t kRva_PrepareTriggerBattleBeforePacket = 0xD85E720u;
    static constexpr ::std::uintptr_t kRva_PrepareTriggerBattleAfterPacket = 0xD8530B0u;
    static constexpr ::std::uintptr_t kRva_TerminalMazeToBattleBattleTransition = 0xD844430u;
    static constexpr ::std::uintptr_t kRva_ClearBattleInitParams = 0xD844600u;
    static constexpr ::std::uintptr_t kRva_IsBattleInitParamsReady = 0xD853060u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaInfoDefault = 0xD84AFF0u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaInfoLegacy = 0xD85EDE0u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaInfo = 0xD85EAB0u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaInfo_2 = 0xD85FD90u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaInfo_3 = 0xD85E6D0u;
    static constexpr ::std::uintptr_t kRva_CancelTriggerBattle = 0xD865EF0u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep1 = 0xD8659F0u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode = 0xD866070u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep1_CreateMapTemp = 0xD8662A0u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep1_ProcessPreBattlePerform = 0xD866670u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep2 = 0xD866A70u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep2_Unload = 0xD866B60u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep2_Loading = 0xD867240u;
    static constexpr ::std::uintptr_t kRva_m_EnterBattleStep3 = 0xD868960u;
    static constexpr ::std::uintptr_t kRva_m_ChangeBattleState = 0xD865FB0u;
    static constexpr ::std::uintptr_t kRva_m_StartTransitionShowTimer = 0xD85F700u;
    static constexpr ::std::uintptr_t kRva_m_FillBattleInitParams = 0xD868EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckTriggerBattle = 0xD865B80u;
    static constexpr ::std::uintptr_t kRva_m_TriggerBattle = 0xD85F850u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadBattleTransitionFullScreenDone = 0xD85D700u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadBattleTransitionShowDone = 0xD85D680u;
    static constexpr ::std::uintptr_t kRva_m_OnLoadingBattleScene = 0xD867290u;
    static constexpr ::std::uintptr_t kRva_m_InBattlePreloadSimulation = 0xD86B220u;
    static constexpr ::std::uintptr_t kRva_m_InBattlePreload = 0xD86AAF0u;
    static constexpr ::std::uintptr_t kRva_m_InBattleAreaBlockCache = 0xD86B290u;
    static constexpr ::std::uintptr_t kRva_m_TransitionShow = 0xD86B1B0u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleAreaMissionStatus = 0xD86AD50u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD86B500u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xD86B510u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaInfo = 0xD86B520u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaInfo = 0xD86B530u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBattleDefender = 0xD86B540u;
    static constexpr ::std::uintptr_t kRva_set_TriggerBattleDefender = 0xD86B550u;
    static constexpr ::std::uintptr_t kRva_get_BattleNPCMonster = 0xD86B560u;
    static constexpr ::std::uintptr_t kRva_set_BattleNPCMonster = 0xD86B570u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBattleAttacker = 0xD86B580u;
    static constexpr ::std::uintptr_t kRva_set_TriggerBattleAttacker = 0xD86B590u;
    static constexpr ::std::uintptr_t kRva_get_PendingBattle = 0xD86B5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsAlreadyTriggerBattleByNpcMonster = 0xD86B5B0u;
    static constexpr ::std::uintptr_t kRva_get_SmoothLoadBattle = 0xD86B5C0u;
    static constexpr ::std::uintptr_t kRva_set_SmoothLoadBattle = 0xD86B5D0u;
    static constexpr ::std::uintptr_t kRva_get_EnterBattleState = 0xD86B5E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleInitParams = 0xD86B5F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReportLoadingBattleSceneTimeout_g_u_AppendPromiseErrorState_3_0 = 0xD85DDF0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_0 = 0xD86B620u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_2 = 0xD86B630u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_4 = 0xD86B730u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_6 = 0xD86B7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_5 = 0xD86B7C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_7 = 0xD86B8C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InBattlePreload_b_u_71_0 = 0xD86B8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_InBattleAreaBlockCache_b_u_72_0 = 0xD86B920u;
    static constexpr ::std::uintptr_t kRva_u_u_InitBattleAreaMissionStatus_b_u_74_0 = 0xD86B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhaseEnterBattle_TypeDefinitionIndex = 62576u;
#pragma pack(push, 1)
class AdventurePhaseEnterBattle : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AdventurePhaseEnterBattle__u_u_c;
    ::Il2CppArray<::PBNONKAIAMK*>* m_OverrideScoreData; // 0x10
    ::RPG::GameCore::GameEntity* m_TriggerBattleAttacker_k_u_BackingField; // 0x18
    ::RPG::GameCore::BattleAreaReferenceInfo* m_BattleAreaInfo_k_u_BackingField; // 0x20
    ::GMMNMPCKJEM* m_OverrideGridFightData; // 0x28
    ::FAPIMOFPHBB* m_OverrideFateData; // 0x30
    ::Il2CppArray<::CCGFLDDDIPN*>* m_OverrideAchievementData; // 0x38
    ::Il2CppArray<::PBNONKAIAMK*>* m_OverrideTargetData; // 0x40
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* m_OverrideAppendAvatarList; // 0x48
    ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* m_OverrideLightTeam; // 0x50
    ::RPG::Client::AdventurePhase* m_OwnerADVPhase; // 0x58
    ::Il2CppArray<::HIJGDJLAOKI*>* m_OverrideMonsters; // 0x60
    ::RPG::Client::Stage* m_CurrBattleStage; // 0x68
    ::FGKJPPIIKDN* m_OverrideSwordTrainingData; // 0x70
    ::RPG::Client::Promises::Promise* m_InBattlePreloadDonePromise; // 0x78
    ::Il2CppArray<::NIODADALNHA*>* m_OverrideRaidTargetData; // 0x80
    ::Il2CppArray<::HOIGPAEEAHD*>* m_OverrideRogueGoalData; // 0x88
    ::ONIIPFNFOFB* m_OverrideFateRinData; // 0x90
    ::Il2CppArray<::FEKLMJPJIKG*>* m_MonsterRewardList; // 0x98
    ::RPG::GameCore::GameEntity* m_TriggerBattleDefender_k_u_BackingField; // 0xA0
    ::RPG::Client::Promises::Promise* m_TransitionShowDonePromise; // 0xA8
    ::NGDGDIGJPFP* m_OverrideEvolveBuildData; // 0xB0
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0xB8
    ::RPG::Client::Promises::Promise* m_InBattlePreloadSimulationDonePromise; // 0xC0
    ::Il2CppArray<::RPG::GameCore::MazeBuffData*>* m_OverrideBuffs; // 0xC8
    ::IILBDKLEPMM* m_TansitionManagerRef; // 0xD0
    ::JDGIIPJCPID* _replayData; // 0xD8
    ::RPG::GameCore::GameEntity* m_BattleNPCMonster_k_u_BackingField; // 0xE0
    ::RPG::Client::BattleGamePhaseInitParams* m_BattleInitParams; // 0xE8
    ::RPG::GameCore::BattleRogueData* m_OverrideRogueData; // 0xF0
    ::RPG::Client::Promises::Promise* m_InitBattleAreaMissionStatusPromise; // 0xF8
    ::RPG::Client::Promises::Promise* m_InBattleCacheBattleAreaBlockPromise; // 0x100
    ::RPG::GameCore::BattleAreaReferenceInfo* m_BattleAreaInfo; // 0x108
    ::RPG::Client::AdventureEnterBattleType m_CurrentEnterBattleType; // 0x110
    ::System::Single m_DelayTransitionTime; // 0x114
    ::System::Single m_DelayTransitionTimer; // 0x118
    ::System::Single TriggerBattlePerformMinTime; // 0x11C
    ::System::UInt32 m_RoundsLimit; // 0x120
    ::System::Boolean m_Waiting_ServerPacketDoneWaitFullScreen; // 0x124
    ::System::Boolean m_EncryptTime; // 0x125
    ::std::uint8_t _pad_0x126[0x2];
    ::System::Single m_InBattlePreloadSimulationTimer; // 0x128
    ::std::uint8_t m_OverrideActionEventId[0x8]; // 0x12C (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_ServerSeed; // 0x134
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x138
    ::System::Boolean m_Waiting_FullScreenShowDoneWaitServerPacket; // 0x13C
    ::System::Boolean ForbidAttackTriggerBattle; // 0x13D
    ::System::Boolean m_PrepareTriggerBattleAfterPacketReentrancyProtect; // 0x13E
    ::System::Boolean m_IsTransitionShowDone; // 0x13F
    ::System::Boolean m_UseServerSeed; // 0x140
    ::System::Boolean m_SmoothLoadBattle_k_u_BackingField; // 0x141
    ::System::Boolean m_IsAlreadyTriggerBattleByNpcMonster; // 0x142
    ::System::Boolean m_IsTriggerBattleByNpcMonster; // 0x143
    ::System::Single TriggerBattlePerformDelay; // 0x144
    ::System::UInt32 m_BattleID; // 0x148
    ::System::Single m_DelayTransitionFullScreenTime; // 0x14C
    ::System::UInt32 m_MaxWaveOverride; // 0x150
    ::RPG::Client::AdventureEnterBattleState m_EnterBattleState; // 0x154
    ::System::Single m_DelayTransitionFullScreenTimer; // 0x158
    ::System::UInt32 m_PendingBattleStageID; // 0x15C
    ::System::UInt32 m_WorldLevel; // 0x160
    ::RPG::GameCore::RogueMode m_OverrideRogueMode; // 0x164
    ::System::Single m_TransitionPerformTimeoutTimer; // 0x168
    ::std::uint8_t _tail_pad_0x16C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_PreLeaveStep2Delay_Universe() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle_TypeDefinitionIndex, 0x8920u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PreLeaveStep2Delay() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle_TypeDefinitionIndex, 0x8924u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_InBattlePreloadSimulationTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle_TypeDefinitionIndex, 0x8928u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD84AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD86B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD84AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD8519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReportLoadingBattleSceneTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReportLoadingBattleSceneTimeout { static constexpr ::std::uintptr_t rva = 0xD85D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportLoadingBattleSceneTimeout"; using Fn = Fn_m_ReportLoadingBattleSceneTimeout; };
    ::System::Void m_ReportLoadingBattleSceneTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8456A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerBattleByNpcMonster = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerBattleByNpcMonster { static constexpr ::std::uintptr_t rva = 0xD85DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByNpcMonster"; using Fn = Fn_TriggerBattleByNpcMonster; };
    ::System::Void TriggerBattleByNpcMonster(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYNPCMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYNPCMONSTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByEvent { static constexpr ::std::uintptr_t rva = 0xD85E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByEvent"; using Fn = Fn_TriggerBattleByEvent; };
    ::System::Void TriggerBattleByEvent(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TriggerBattleByEventLegacy = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByEventLegacy { static constexpr ::std::uintptr_t rva = 0xD85EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByEventLegacy"; using Fn = Fn_TriggerBattleByEventLegacy; };
    ::System::Void TriggerBattleByEventLegacy(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENTLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVENTLEGACY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TriggerBattleByGM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByGM { static constexpr ::std::uintptr_t rva = 0xD85EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByGM"; using Fn = Fn_TriggerBattleByGM; };
    ::System::Void TriggerBattleByGM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnterBattleByOnlineReplay = ::System::Boolean (*)(void*, ::JDGIIPJCPID*, const ::MethodInfo*);
    struct Hook_EnterBattleByOnlineReplay { static constexpr ::std::uintptr_t rva = 0xD85F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterBattleByOnlineReplay"; using Fn = Fn_EnterBattleByOnlineReplay; };
    ::System::Boolean EnterBattleByOnlineReplay(::JDGIIPJCPID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLEBYONLINEREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDGIIPJCPID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLEBYONLINEREPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerBattleByCocoon = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TriggerBattleByCocoon { static constexpr ::std::uintptr_t rva = 0xD85FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByCocoon"; using Fn = Fn_TriggerBattleByCocoon; };
    ::System::Void TriggerBattleByCocoon(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYCOCOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYCOCOON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TriggerBattleByQuickFarmElement = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByQuickFarmElement { static constexpr ::std::uintptr_t rva = 0xD85FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByQuickFarmElement"; using Fn = Fn_TriggerBattleByQuickFarmElement; };
    ::System::Void TriggerBattleByQuickFarmElement(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYQUICKFARMELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYQUICKFARMELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByBoxingClub = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByBoxingClub { static constexpr ::std::uintptr_t rva = 0xD860160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByBoxingClub"; using Fn = Fn_TriggerBattleByBoxingClub; };
    ::System::Void TriggerBattleByBoxingClub(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBOXINGCLUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBOXINGCLUB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerBattleByRogueEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByRogueEvent { static constexpr ::std::uintptr_t rva = 0xD860310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByRogueEvent"; using Fn = Fn_TriggerBattleByRogueEvent; };
    ::System::Void TriggerBattleByRogueEvent(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByFightActivity = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelDifficulty, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByFightActivity { static constexpr ::std::uintptr_t rva = 0xD8605A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFightActivity"; using Fn = Fn_TriggerBattleByFightActivity; };
    ::System::Void TriggerBattleByFightActivity(::System::UInt32 a1, ::RPG::GameCore::LevelDifficulty a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelDifficulty, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TriggerBattleByTreasureDungeon = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByTreasureDungeon { static constexpr ::std::uintptr_t rva = 0xD860A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByTreasureDungeon"; using Fn = Fn_TriggerBattleByTreasureDungeon; };
    ::System::Void TriggerBattleByTreasureDungeon(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTREASUREDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTREASUREDUNGEON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByBattleCollege = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByBattleCollege { static constexpr ::std::uintptr_t rva = 0xD860C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByBattleCollege"; using Fn = Fn_TriggerBattleByBattleCollege; };
    ::System::Void TriggerBattleByBattleCollege(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBATTLECOLLEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYBATTLECOLLEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerBattleByFantasticActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::PKCIPJBKAFO*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByFantasticActivityStage { static constexpr ::std::uintptr_t rva = 0xD860F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFantasticActivityStage"; using Fn = Fn_TriggerBattleByFantasticActivityStage; };
    ::System::Void TriggerBattleByFantasticActivityStage(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::PKCIPJBKAFO*>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFANTASTICACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::PKCIPJBKAFO*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFANTASTICACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerBattleByStrongChallengeActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::Proto::StrongChallengeAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByStrongChallengeActivityStage { static constexpr ::std::uintptr_t rva = 0xD861210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByStrongChallengeActivityStage"; using Fn = Fn_TriggerBattleByStrongChallengeActivityStage; };
    ::System::Void TriggerBattleByStrongChallengeActivityStage(::System::UInt32 a1, ::Il2CppList<::Proto::StrongChallengeAvatar*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTRONGCHALLENGEACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::Proto::StrongChallengeAvatar*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTRONGCHALLENGEACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByTelevisionActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::CBIKIIMGKHH*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByTelevisionActivityStage { static constexpr ::std::uintptr_t rva = 0xD861510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByTelevisionActivityStage"; using Fn = Fn_TriggerBattleByTelevisionActivityStage; };
    ::System::Void TriggerBattleByTelevisionActivityStage(::System::UInt32 a1, ::Il2CppList<::CBIKIIMGKHH*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTELEVISIONACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::CBIKIIMGKHH*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYTELEVISIONACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleBySummonActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*);
    struct Hook_TriggerBattleBySummonActivityStage { static constexpr ::std::uintptr_t rva = 0xD8617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleBySummonActivityStage"; using Fn = Fn_TriggerBattleBySummonActivityStage; };
    ::System::Void TriggerBattleBySummonActivityStage(::System::UInt32 a1, ::RPG::GameCore::ActivitySummonDifficulty a2, ::OOAJJMEGIFO* a3, ::Il2CppList<::OOAJJMEGIFO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSUMMONACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivitySummonDifficulty, ::OOAJJMEGIFO*, ::Il2CppList<::OOAJJMEGIFO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSUMMONACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerBattleByFeverTimeActivityStage = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::KPNHGDGLICN*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByFeverTimeActivityStage { static constexpr ::std::uintptr_t rva = 0xD861AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFeverTimeActivityStage"; using Fn = Fn_TriggerBattleByFeverTimeActivityStage; };
    ::System::Void TriggerBattleByFeverTimeActivityStage(::System::UInt32 a1, ::Il2CppList<::KPNHGDGLICN*>* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFEVERTIMEACTIVITYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::KPNHGDGLICN*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFEVERTIMEACTIVITYSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriggerBattleByHeliobus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByHeliobus { static constexpr ::std::uintptr_t rva = 0xD861DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByHeliobus"; using Fn = Fn_TriggerBattleByHeliobus; };
    ::System::Void TriggerBattleByHeliobus(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYHELIOBUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYHELIOBUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByAetherEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByAetherEvent { static constexpr ::std::uintptr_t rva = 0xD8620D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByAetherEvent"; using Fn = Fn_TriggerBattleByAetherEvent; };
    ::System::Void TriggerBattleByAetherEvent(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHEREVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByAetherChallenge = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByAetherChallenge { static constexpr ::std::uintptr_t rva = 0xD862350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByAetherChallenge"; using Fn = Fn_TriggerBattleByAetherChallenge; };
    ::System::Void TriggerBattleByAetherChallenge(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHERCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYAETHERCHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByEvolveBuildStage = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByEvolveBuildStage { static constexpr ::std::uintptr_t rva = 0xD8626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByEvolveBuildStage"; using Fn = Fn_TriggerBattleByEvolveBuildStage; };
    ::System::Void TriggerBattleByEvolveBuildStage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVOLVEBUILDSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYEVOLVEBUILDSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerBattleByStarFightActivity = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::StarFightDifficulty, ::Il2CppList<::EBGJAKBKPAN*>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByStarFightActivity { static constexpr ::std::uintptr_t rva = 0xD8629F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByStarFightActivity"; using Fn = Fn_TriggerBattleByStarFightActivity; };
    ::System::Void TriggerBattleByStarFightActivity(::System::UInt32 a1, ::RPG::GameCore::StarFightDifficulty a2, ::Il2CppList<::EBGJAKBKPAN*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTARFIGHTACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::StarFightDifficulty, ::Il2CppList<::EBGJAKBKPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSTARFIGHTACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByRogueEndless = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByRogueEndless { static constexpr ::std::uintptr_t rva = 0xD862D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByRogueEndless"; using Fn = Fn_TriggerBattleByRogueEndless; };
    ::System::Void TriggerBattleByRogueEndless(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEENDLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUEENDLESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TriggerBattleByRogueShop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerBattleByRogueShop { static constexpr ::std::uintptr_t rva = 0xD862F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByRogueShop"; using Fn = Fn_TriggerBattleByRogueShop; };
    ::System::Void TriggerBattleByRogueShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYROGUESHOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerBattleBySwordTrainingRepeatEnding = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerBattleBySwordTrainingRepeatEnding { static constexpr ::std::uintptr_t rva = 0xD8630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleBySwordTrainingRepeatEnding"; using Fn = Fn_TriggerBattleBySwordTrainingRepeatEnding; };
    ::System::Void TriggerBattleBySwordTrainingRepeatEnding(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAININGREPEATENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAININGREPEATENDING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleBySwordTraining = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleBySwordTraining { static constexpr ::std::uintptr_t rva = 0xD8634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleBySwordTraining"; using Fn = Fn_TriggerBattleBySwordTraining; };
    ::System::Void TriggerBattleBySwordTraining(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYSWORDTRAINING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerBattleByFightFest = ::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleType, ::System::UInt32, ::System::UInt32, ::OGOJLBNJKCN, ::System::UInt32, ::Il2CppList<::EPCNGNEEMBI*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByFightFest { static constexpr ::std::uintptr_t rva = 0xD863760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFightFest"; using Fn = Fn_TriggerBattleByFightFest; };
    ::System::Void TriggerBattleByFightFest(::RPG::Client::AdventureEnterBattleType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::OGOJLBNJKCN a4, ::System::UInt32 a5, ::Il2CppList<::EPCNGNEEMBI*>* a6, ::Il2CppList<::System::UInt32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleType, ::System::UInt32, ::System::UInt32, ::OGOJLBNJKCN, ::System::UInt32, ::Il2CppList<::EPCNGNEEMBI*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFIGHTFEST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TriggerBattleByFateActivity = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByFateActivity { static constexpr ::std::uintptr_t rva = 0xD863A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFateActivity"; using Fn = Fn_TriggerBattleByFateActivity; };
    ::System::Void TriggerBattleByFateActivity(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATEACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATEACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByElationActivity = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByElationActivity { static constexpr ::std::uintptr_t rva = 0xD863D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByElationActivity"; using Fn = Fn_TriggerBattleByElationActivity; };
    ::System::Void TriggerBattleByElationActivity(::System::UInt32 a1, ::Il2CppList<::DBDOIJGPJJG*>* a2, ::Il2CppList<::DBDOIJGPJJG*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYELATIONACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYELATIONACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerBattleByLocalLegendActivity = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityLocalLegendDifficulty, ::Il2CppList<::ACIHMMBKMIM*>*, const ::MethodInfo*);
    struct Hook_TriggerBattleByLocalLegendActivity { static constexpr ::std::uintptr_t rva = 0xD864020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByLocalLegendActivity"; using Fn = Fn_TriggerBattleByLocalLegendActivity; };
    ::System::Void TriggerBattleByLocalLegendActivity(::System::UInt32 a1, ::RPG::GameCore::ActivityLocalLegendDifficulty a2, ::Il2CppList<::ACIHMMBKMIM*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYLOCALLEGENDACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityLocalLegendDifficulty, ::Il2CppList<::ACIHMMBKMIM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYLOCALLEGENDACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareBattleByFateRinHouguMapFight = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareBattleByFateRinHouguMapFight { static constexpr ::std::uintptr_t rva = 0xD864330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBattleByFateRinHouguMapFight"; using Fn = Fn_PrepareBattleByFateRinHouguMapFight; };
    ::System::Void PrepareBattleByFateRinHouguMapFight(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINHOUGUMAPFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINHOUGUMAPFIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerBattleByFateRinStoryFight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerBattleByFateRinStoryFight { static constexpr ::std::uintptr_t rva = 0xD864520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByFateRinStoryFight"; using Fn = Fn_TriggerBattleByFateRinStoryFight; };
    ::System::Void TriggerBattleByFateRinStoryFight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATERINSTORYFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYFATERINSTORYFIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFateRinSecondSpecialStoryFight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsFateRinSecondSpecialStoryFight { static constexpr ::std::uintptr_t rva = 0xD864870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFateRinSecondSpecialStoryFight"; using Fn = Fn_m_IsFateRinSecondSpecialStoryFight; };
    ::System::Boolean m_IsFateRinSecondSpecialStoryFight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINSECONDSPECIALSTORYFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINSECONDSPECIALSTORYFIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFateRinBlackMaskStoryFight = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsFateRinBlackMaskStoryFight { static constexpr ::std::uintptr_t rva = 0xD8649A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFateRinBlackMaskStoryFight"; using Fn = Fn_m_IsFateRinBlackMaskStoryFight; };
    ::System::Boolean m_IsFateRinBlackMaskStoryFight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINBLACKMASKSTORYFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISFATERINBLACKMASKSTORYFIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareBattleByFateRinChallengeFight = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareBattleByFateRinChallengeFight { static constexpr ::std::uintptr_t rva = 0xD864B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBattleByFateRinChallengeFight"; using Fn = Fn_PrepareBattleByFateRinChallengeFight; };
    ::System::Void PrepareBattleByFateRinChallengeFight(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINCHALLENGEFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFATERINCHALLENGEFIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrepareBattleByFinalityActivity = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareBattleByFinalityActivity { static constexpr ::std::uintptr_t rva = 0xD864D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBattleByFinalityActivity"; using Fn = Fn_PrepareBattleByFinalityActivity; };
    ::System::Void PrepareBattleByFinalityActivity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFINALITYACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYFINALITYACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrepareBattleByRealityShowActivity = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareBattleByRealityShowActivity { static constexpr ::std::uintptr_t rva = 0xD864F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareBattleByRealityShowActivity"; using Fn = Fn_PrepareBattleByRealityShowActivity; };
    ::System::Void PrepareBattleByRealityShowActivity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYREALITYSHOWACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPAREBATTLEBYREALITYSHOWACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerBattleByGridFight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerBattleByGridFight { static constexpr ::std::uintptr_t rva = 0xD865110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBattleByGridFight"; using Fn = Fn_TriggerBattleByGridFight; };
    ::System::Void TriggerBattleByGridFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGRIDFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLEBYGRIDFIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareTriggerBattleBeforePacket = ::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleType, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareTriggerBattleBeforePacket { static constexpr ::std::uintptr_t rva = 0xD85E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareTriggerBattleBeforePacket"; using Fn = Fn_PrepareTriggerBattleBeforePacket; };
    ::System::Void PrepareTriggerBattleBeforePacket(::RPG::Client::AdventureEnterBattleType a1, ::System::UInt32 a2, ::System::Single a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEBEFOREPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleType, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEBEFOREPACKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PrepareTriggerBattleAfterPacket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PrepareTriggerBattleAfterPacket { static constexpr ::std::uintptr_t rva = 0xD8530B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareTriggerBattleAfterPacket"; using Fn = Fn_PrepareTriggerBattleAfterPacket; };
    ::System::Void PrepareTriggerBattleAfterPacket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEAFTERPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_PREPARETRIGGERBATTLEAFTERPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TerminalMazeToBattleBattleTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TerminalMazeToBattleBattleTransition { static constexpr ::std::uintptr_t rva = 0xD844430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TerminalMazeToBattleBattleTransition"; using Fn = Fn_TerminalMazeToBattleBattleTransition; };
    ::System::Void TerminalMazeToBattleBattleTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TERMINALMAZETOBATTLEBATTLETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TERMINALMAZETOBATTLEBATTLETRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBattleInitParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleInitParams { static constexpr ::std::uintptr_t rva = 0xD844600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleInitParams"; using Fn = Fn_ClearBattleInitParams; };
    ::System::Void ClearBattleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CLEARBATTLEINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CLEARBATTLEINITPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBattleInitParamsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBattleInitParamsReady { static constexpr ::std::uintptr_t rva = 0xD853060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleInitParamsReady"; using Fn = Fn_IsBattleInitParamsReady; };
    ::System::Boolean IsBattleInitParamsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISBATTLEINITPARAMSREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ISBATTLEINITPARAMSREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBattleAreaInfoDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBattleAreaInfoDefault { static constexpr ::std::uintptr_t rva = 0xD84AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaInfoDefault"; using Fn = Fn_SetBattleAreaInfoDefault; };
    ::System::Void SetBattleAreaInfoDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBattleAreaInfoLegacy = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBattleAreaInfoLegacy { static constexpr ::std::uintptr_t rva = 0xD85EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaInfoLegacy"; using Fn = Fn_SetBattleAreaInfoLegacy; };
    ::System::Void SetBattleAreaInfoLegacy(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFOLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFOLEGACY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleAreaInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBattleAreaInfo { static constexpr ::std::uintptr_t rva = 0xD85EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaInfo"; using Fn = Fn_SetBattleAreaInfo; };
    ::System::Void SetBattleAreaInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleAreaInfo_2 = ::System::Void (*)(void*, ::RPG::GameCore::BattleAreaRow*, const ::MethodInfo*);
    struct Hook_SetBattleAreaInfo_2 { static constexpr ::std::uintptr_t rva = 0xD85FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaInfo"; using Fn = Fn_SetBattleAreaInfo_2; };
    ::System::Void SetBattleAreaInfo_2(::RPG::GameCore::BattleAreaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleAreaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleAreaInfo_3 = ::System::Void (*)(void*, ::RPG::GameCore::BattleAreaReferenceInfo*, const ::MethodInfo*);
    struct Hook_SetBattleAreaInfo_3 { static constexpr ::std::uintptr_t rva = 0xD85E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaInfo"; using Fn = Fn_SetBattleAreaInfo_3; };
    ::System::Void SetBattleAreaInfo_3(::RPG::GameCore::BattleAreaReferenceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleAreaReferenceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SETBATTLEAREAINFO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelTriggerBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelTriggerBattle { static constexpr ::std::uintptr_t rva = 0xD865EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelTriggerBattle"; using Fn = Fn_CancelTriggerBattle; };
    ::System::Void CancelTriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CANCELTRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CANCELTRIGGERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep1 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep1 { static constexpr ::std::uintptr_t rva = 0xD8659F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep1"; using Fn = Fn_m_EnterBattleStep1; };
    ::System::Void m_EnterBattleStep1(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode { static constexpr ::std::uintptr_t rva = 0xD866070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode"; using Fn = Fn_m_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode; };
    ::System::Void m_EnterBattleStep1_MatchEnterBattleTypeToTransitionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_MATCHENTERBATTLETYPETOTRANSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_MATCHENTERBATTLETYPETOTRANSITIONMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep1_CreateMapTemp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep1_CreateMapTemp { static constexpr ::std::uintptr_t rva = 0xD8662A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep1_CreateMapTemp"; using Fn = Fn_m_EnterBattleStep1_CreateMapTemp; };
    ::System::Void m_EnterBattleStep1_CreateMapTemp(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_CREATEMAPTEMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_CREATEMAPTEMP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnterBattleStep1_ProcessPreBattlePerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep1_ProcessPreBattlePerform { static constexpr ::std::uintptr_t rva = 0xD866670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep1_ProcessPreBattlePerform"; using Fn = Fn_m_EnterBattleStep1_ProcessPreBattlePerform; };
    ::System::Void m_EnterBattleStep1_ProcessPreBattlePerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_PROCESSPREBATTLEPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP1_PROCESSPREBATTLEPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep2 { static constexpr ::std::uintptr_t rva = 0xD866A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep2"; using Fn = Fn_m_EnterBattleStep2; };
    ::System::Void m_EnterBattleStep2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep2_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep2_Unload { static constexpr ::std::uintptr_t rva = 0xD866B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep2_Unload"; using Fn = Fn_m_EnterBattleStep2_Unload; };
    ::System::Void m_EnterBattleStep2_Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep2_Loading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep2_Loading { static constexpr ::std::uintptr_t rva = 0xD867240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep2_Loading"; using Fn = Fn_m_EnterBattleStep2_Loading; };
    ::System::Void m_EnterBattleStep2_Loading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_LOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP2_LOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterBattleStep3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterBattleStep3 { static constexpr ::std::uintptr_t rva = 0xD868960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterBattleStep3"; using Fn = Fn_m_EnterBattleStep3; };
    ::System::Void m_EnterBattleStep3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ENTERBATTLESTEP3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeBattleState = ::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleState, const ::MethodInfo*);
    struct Hook_m_ChangeBattleState { static constexpr ::std::uintptr_t rva = 0xD865FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeBattleState"; using Fn = Fn_m_ChangeBattleState; };
    ::System::Void m_ChangeBattleState(::RPG::Client::AdventureEnterBattleState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CHANGEBATTLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventureEnterBattleState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_CHANGEBATTLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartTransitionShowTimer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartTransitionShowTimer { static constexpr ::std::uintptr_t rva = 0xD85F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartTransitionShowTimer"; using Fn = Fn_m_StartTransitionShowTimer; };
    ::System::Void m_StartTransitionShowTimer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_STARTTRANSITIONSHOWTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_STARTTRANSITIONSHOWTIMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillBattleInitParams = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillBattleInitParams { static constexpr ::std::uintptr_t rva = 0xD868EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillBattleInitParams"; using Fn = Fn_m_FillBattleInitParams; };
    ::System::Boolean m_FillBattleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_FILLBATTLEINITPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_FILLBATTLEINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckTriggerBattle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCheckTriggerBattle { static constexpr ::std::uintptr_t rva = 0xD865B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCheckTriggerBattle"; using Fn = Fn_m_OnCheckTriggerBattle; };
    ::System::Void m_OnCheckTriggerBattle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONCHECKTRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONCHECKTRIGGERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerBattle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TriggerBattle { static constexpr ::std::uintptr_t rva = 0xD85F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerBattle"; using Fn = Fn_m_TriggerBattle; };
    ::System::Void m_TriggerBattle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRIGGERBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoadBattleTransitionFullScreenDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoadBattleTransitionFullScreenDone { static constexpr ::std::uintptr_t rva = 0xD85D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadBattleTransitionFullScreenDone"; using Fn = Fn_m_OnLoadBattleTransitionFullScreenDone; };
    ::System::Void m_OnLoadBattleTransitionFullScreenDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONFULLSCREENDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONFULLSCREENDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLoadBattleTransitionShowDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoadBattleTransitionShowDone { static constexpr ::std::uintptr_t rva = 0xD85D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadBattleTransitionShowDone"; using Fn = Fn_m_OnLoadBattleTransitionShowDone; };
    ::System::Void m_OnLoadBattleTransitionShowDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONSHOWDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADBATTLETRANSITIONSHOWDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLoadingBattleScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoadingBattleScene { static constexpr ::std::uintptr_t rva = 0xD867290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoadingBattleScene"; using Fn = Fn_m_OnLoadingBattleScene; };
    ::System::Void m_OnLoadingBattleScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InBattlePreloadSimulation = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InBattlePreloadSimulation { static constexpr ::std::uintptr_t rva = 0xD86B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InBattlePreloadSimulation"; using Fn = Fn_m_InBattlePreloadSimulation; };
    ::RPG::Client::Promises::Promise* m_InBattlePreloadSimulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOADSIMULATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOADSIMULATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InBattlePreload = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InBattlePreload { static constexpr ::std::uintptr_t rva = 0xD86AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InBattlePreload"; using Fn = Fn_m_InBattlePreload; };
    ::RPG::Client::Promises::Promise* m_InBattlePreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InBattleAreaBlockCache = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InBattleAreaBlockCache { static constexpr ::std::uintptr_t rva = 0xD86B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InBattleAreaBlockCache"; using Fn = Fn_m_InBattleAreaBlockCache; };
    ::RPG::Client::Promises::Promise* m_InBattleAreaBlockCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransitionShow = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransitionShow { static constexpr ::std::uintptr_t rva = 0xD86B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransitionShow"; using Fn = Fn_m_TransitionShow; };
    ::RPG::Client::Promises::Promise* m_TransitionShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRANSITIONSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_TRANSITIONSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleAreaMissionStatus = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleAreaMissionStatus { static constexpr ::std::uintptr_t rva = 0xD86AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleAreaMissionStatus"; using Fn = Fn_m_InitBattleAreaMissionStatus; };
    ::RPG::Client::Promises::IPromise* m_InitBattleAreaMissionStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD86B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xD86B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaInfo = ::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaInfo { static constexpr ::std::uintptr_t rva = 0xD86B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaInfo"; using Fn = Fn_get_BattleAreaInfo; };
    ::RPG::GameCore::BattleAreaReferenceInfo* get_BattleAreaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEAREAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaInfo = ::System::Void (*)(void*, ::RPG::GameCore::BattleAreaReferenceInfo*, const ::MethodInfo*);
    struct Hook_set_BattleAreaInfo { static constexpr ::std::uintptr_t rva = 0xD86B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaInfo"; using Fn = Fn_set_BattleAreaInfo; };
    ::System::Void set_BattleAreaInfo(::RPG::GameCore::BattleAreaReferenceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLEAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleAreaReferenceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLEAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerBattleDefender = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBattleDefender { static constexpr ::std::uintptr_t rva = 0xD86B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBattleDefender"; using Fn = Fn_get_TriggerBattleDefender; };
    ::RPG::GameCore::GameEntity* get_TriggerBattleDefender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEDEFENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEDEFENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerBattleDefender = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TriggerBattleDefender { static constexpr ::std::uintptr_t rva = 0xD86B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerBattleDefender"; using Fn = Fn_set_TriggerBattleDefender; };
    ::System::Void set_TriggerBattleDefender(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEDEFENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEDEFENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleNPCMonster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleNPCMonster { static constexpr ::std::uintptr_t rva = 0xD86B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleNPCMonster"; using Fn = Fn_get_BattleNPCMonster; };
    ::RPG::GameCore::GameEntity* get_BattleNPCMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLENPCMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLENPCMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleNPCMonster = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_BattleNPCMonster { static constexpr ::std::uintptr_t rva = 0xD86B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleNPCMonster"; using Fn = Fn_set_BattleNPCMonster; };
    ::System::Void set_BattleNPCMonster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLENPCMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_BATTLENPCMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerBattleAttacker = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBattleAttacker { static constexpr ::std::uintptr_t rva = 0xD86B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBattleAttacker"; using Fn = Fn_get_TriggerBattleAttacker; };
    ::RPG::GameCore::GameEntity* get_TriggerBattleAttacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_TRIGGERBATTLEATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerBattleAttacker = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TriggerBattleAttacker { static constexpr ::std::uintptr_t rva = 0xD86B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerBattleAttacker"; using Fn = Fn_set_TriggerBattleAttacker; };
    ::System::Void set_TriggerBattleAttacker(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_TRIGGERBATTLEATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingBattle { static constexpr ::std::uintptr_t rva = 0xD86B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingBattle"; using Fn = Fn_get_PendingBattle; };
    ::System::Boolean get_PendingBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_PENDINGBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_PENDINGBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlreadyTriggerBattleByNpcMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlreadyTriggerBattleByNpcMonster { static constexpr ::std::uintptr_t rva = 0xD86B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlreadyTriggerBattleByNpcMonster"; using Fn = Fn_get_IsAlreadyTriggerBattleByNpcMonster; };
    ::System::Boolean get_IsAlreadyTriggerBattleByNpcMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ISALREADYTRIGGERBATTLEBYNPCMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ISALREADYTRIGGERBATTLEBYNPCMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmoothLoadBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmoothLoadBattle { static constexpr ::std::uintptr_t rva = 0xD86B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmoothLoadBattle"; using Fn = Fn_get_SmoothLoadBattle; };
    ::System::Boolean get_SmoothLoadBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_SMOOTHLOADBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_SMOOTHLOADBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmoothLoadBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SmoothLoadBattle { static constexpr ::std::uintptr_t rva = 0xD86B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmoothLoadBattle"; using Fn = Fn_set_SmoothLoadBattle; };
    ::System::Void set_SmoothLoadBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_SMOOTHLOADBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_SET_SMOOTHLOADBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterBattleState = ::RPG::Client::AdventureEnterBattleState (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterBattleState { static constexpr ::std::uintptr_t rva = 0xD86B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterBattleState"; using Fn = Fn_get_EnterBattleState; };
    ::RPG::Client::AdventureEnterBattleState get_EnterBattleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ENTERBATTLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureEnterBattleState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_ENTERBATTLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleInitParams = ::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInitParams { static constexpr ::std::uintptr_t rva = 0xD86B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInitParams"; using Fn = Fn_get_BattleInitParams; };
    ::RPG::Client::BattleGamePhaseInitParams* get_BattleInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_GET_BATTLEINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReportLoadingBattleSceneTimeout_g_u_AppendPromiseErrorState_3_0 = ::System::Void (*)(::System::Text::StringBuilder*, ::RPG::Client::Promises::Promise*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ReportLoadingBattleSceneTimeout_g_u_AppendPromiseErrorState_3_0 { static constexpr ::std::uintptr_t rva = 0xD85DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReportLoadingBattleSceneTimeout>g___AppendPromiseErrorState|3_0"; using Fn = Fn_u_u_ReportLoadingBattleSceneTimeout_g_u_AppendPromiseErrorState_3_0; };
    static ::System::Void u_u_ReportLoadingBattleSceneTimeout_g_u_AppendPromiseErrorState_3_0(::System::Text::StringBuilder* a1, ::RPG::Client::Promises::Promise* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_G_APPENDPROMISEERRORSTATE_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::RPG::Client::Promises::Promise*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_REPORTLOADINGBATTLESCENETIMEOUT_G_APPENDPROMISEERRORSTATE_3_0_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xD86B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_0"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_0; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_2 { static constexpr ::std::uintptr_t rva = 0xD86B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_2"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_2; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_4 { static constexpr ::std::uintptr_t rva = 0xD86B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_4"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_4; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_6 { static constexpr ::std::uintptr_t rva = 0xD86B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_6"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_6; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_5 { static constexpr ::std::uintptr_t rva = 0xD86B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_5"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_5; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_7 { static constexpr ::std::uintptr_t rva = 0xD86B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_7"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_7; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_ONLOADINGBATTLESCENE_B_69_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InBattlePreload_b_u_71_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InBattlePreload_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xD86B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InBattlePreload>b__71_0"; using Fn = Fn_u_u_InBattlePreload_b_u_71_0; };
    ::System::Void u_u_InBattlePreload_b_u_71_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_B_71_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEPRELOAD_B_71_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InBattleAreaBlockCache_b_u_72_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InBattleAreaBlockCache_b_u_72_0 { static constexpr ::std::uintptr_t rva = 0xD86B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InBattleAreaBlockCache>b__72_0"; using Fn = Fn_u_u_InBattleAreaBlockCache_b_u_72_0; };
    ::System::Void u_u_InBattleAreaBlockCache_b_u_72_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_B_72_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INBATTLEAREABLOCKCACHE_B_72_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitBattleAreaMissionStatus_b_u_74_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitBattleAreaMissionStatus_b_u_74_0 { static constexpr ::std::uintptr_t rva = 0xD86B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitBattleAreaMissionStatus>b__74_0"; using Fn = Fn_u_u_InitBattleAreaMissionStatus_b_u_74_0; };
    ::System::Void u_u_InitBattleAreaMissionStatus_b_u_74_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_B_74_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_INITBATTLEAREAMISSIONSTATUS_B_74_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhaseEnterBattle) == 0x170, "AdventurePhaseEnterBattle size mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideScoreData) == 0x10, "AdventurePhaseEnterBattle.m_OverrideScoreData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_TriggerBattleAttacker_k_u_BackingField) == 0x18, "AdventurePhaseEnterBattle.m_TriggerBattleAttacker_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_BattleAreaInfo_k_u_BackingField) == 0x20, "AdventurePhaseEnterBattle.m_BattleAreaInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideGridFightData) == 0x28, "AdventurePhaseEnterBattle.m_OverrideGridFightData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideFateData) == 0x30, "AdventurePhaseEnterBattle.m_OverrideFateData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideAchievementData) == 0x38, "AdventurePhaseEnterBattle.m_OverrideAchievementData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideTargetData) == 0x40, "AdventurePhaseEnterBattle.m_OverrideTargetData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideAppendAvatarList) == 0x48, "AdventurePhaseEnterBattle.m_OverrideAppendAvatarList offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideLightTeam) == 0x50, "AdventurePhaseEnterBattle.m_OverrideLightTeam offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OwnerADVPhase) == 0x58, "AdventurePhaseEnterBattle.m_OwnerADVPhase offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideMonsters) == 0x60, "AdventurePhaseEnterBattle.m_OverrideMonsters offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_CurrBattleStage) == 0x68, "AdventurePhaseEnterBattle.m_CurrBattleStage offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideSwordTrainingData) == 0x70, "AdventurePhaseEnterBattle.m_OverrideSwordTrainingData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_InBattlePreloadDonePromise) == 0x78, "AdventurePhaseEnterBattle.m_InBattlePreloadDonePromise offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideRaidTargetData) == 0x80, "AdventurePhaseEnterBattle.m_OverrideRaidTargetData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideRogueGoalData) == 0x88, "AdventurePhaseEnterBattle.m_OverrideRogueGoalData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideFateRinData) == 0x90, "AdventurePhaseEnterBattle.m_OverrideFateRinData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_MonsterRewardList) == 0x98, "AdventurePhaseEnterBattle.m_MonsterRewardList offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_TriggerBattleDefender_k_u_BackingField) == 0xA0, "AdventurePhaseEnterBattle.m_TriggerBattleDefender_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_TransitionShowDonePromise) == 0xA8, "AdventurePhaseEnterBattle.m_TransitionShowDonePromise offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideEvolveBuildData) == 0xB0, "AdventurePhaseEnterBattle.m_OverrideEvolveBuildData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_GameWorld) == 0xB8, "AdventurePhaseEnterBattle.m_GameWorld offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_InBattlePreloadSimulationDonePromise) == 0xC0, "AdventurePhaseEnterBattle.m_InBattlePreloadSimulationDonePromise offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideBuffs) == 0xC8, "AdventurePhaseEnterBattle.m_OverrideBuffs offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_TansitionManagerRef) == 0xD0, "AdventurePhaseEnterBattle.m_TansitionManagerRef offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, _replayData) == 0xD8, "AdventurePhaseEnterBattle._replayData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_BattleNPCMonster_k_u_BackingField) == 0xE0, "AdventurePhaseEnterBattle.m_BattleNPCMonster_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_BattleInitParams) == 0xE8, "AdventurePhaseEnterBattle.m_BattleInitParams offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideRogueData) == 0xF0, "AdventurePhaseEnterBattle.m_OverrideRogueData offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_InitBattleAreaMissionStatusPromise) == 0xF8, "AdventurePhaseEnterBattle.m_InitBattleAreaMissionStatusPromise offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_InBattleCacheBattleAreaBlockPromise) == 0x100, "AdventurePhaseEnterBattle.m_InBattleCacheBattleAreaBlockPromise offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_BattleAreaInfo) == 0x108, "AdventurePhaseEnterBattle.m_BattleAreaInfo offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_CurrentEnterBattleType) == 0x110, "AdventurePhaseEnterBattle.m_CurrentEnterBattleType offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_DelayTransitionTime) == 0x114, "AdventurePhaseEnterBattle.m_DelayTransitionTime offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_DelayTransitionTimer) == 0x118, "AdventurePhaseEnterBattle.m_DelayTransitionTimer offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, TriggerBattlePerformMinTime) == 0x11C, "AdventurePhaseEnterBattle.TriggerBattlePerformMinTime offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_RoundsLimit) == 0x120, "AdventurePhaseEnterBattle.m_RoundsLimit offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_Waiting_ServerPacketDoneWaitFullScreen) == 0x124, "AdventurePhaseEnterBattle.m_Waiting_ServerPacketDoneWaitFullScreen offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_EncryptTime) == 0x125, "AdventurePhaseEnterBattle.m_EncryptTime offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_InBattlePreloadSimulationTimer) == 0x128, "AdventurePhaseEnterBattle.m_InBattlePreloadSimulationTimer offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideActionEventId) == 0x12C, "AdventurePhaseEnterBattle.m_OverrideActionEventId offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_ServerSeed) == 0x134, "AdventurePhaseEnterBattle.m_ServerSeed offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_StageID_k_u_BackingField) == 0x138, "AdventurePhaseEnterBattle.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_Waiting_FullScreenShowDoneWaitServerPacket) == 0x13C, "AdventurePhaseEnterBattle.m_Waiting_FullScreenShowDoneWaitServerPacket offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, ForbidAttackTriggerBattle) == 0x13D, "AdventurePhaseEnterBattle.ForbidAttackTriggerBattle offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_PrepareTriggerBattleAfterPacketReentrancyProtect) == 0x13E, "AdventurePhaseEnterBattle.m_PrepareTriggerBattleAfterPacketReentrancyProtect offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_IsTransitionShowDone) == 0x13F, "AdventurePhaseEnterBattle.m_IsTransitionShowDone offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_UseServerSeed) == 0x140, "AdventurePhaseEnterBattle.m_UseServerSeed offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_SmoothLoadBattle_k_u_BackingField) == 0x141, "AdventurePhaseEnterBattle.m_SmoothLoadBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_IsAlreadyTriggerBattleByNpcMonster) == 0x142, "AdventurePhaseEnterBattle.m_IsAlreadyTriggerBattleByNpcMonster offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_IsTriggerBattleByNpcMonster) == 0x143, "AdventurePhaseEnterBattle.m_IsTriggerBattleByNpcMonster offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, TriggerBattlePerformDelay) == 0x144, "AdventurePhaseEnterBattle.TriggerBattlePerformDelay offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_BattleID) == 0x148, "AdventurePhaseEnterBattle.m_BattleID offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_DelayTransitionFullScreenTime) == 0x14C, "AdventurePhaseEnterBattle.m_DelayTransitionFullScreenTime offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_MaxWaveOverride) == 0x150, "AdventurePhaseEnterBattle.m_MaxWaveOverride offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_EnterBattleState) == 0x154, "AdventurePhaseEnterBattle.m_EnterBattleState offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_DelayTransitionFullScreenTimer) == 0x158, "AdventurePhaseEnterBattle.m_DelayTransitionFullScreenTimer offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_PendingBattleStageID) == 0x15C, "AdventurePhaseEnterBattle.m_PendingBattleStageID offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_WorldLevel) == 0x160, "AdventurePhaseEnterBattle.m_WorldLevel offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_OverrideRogueMode) == 0x164, "AdventurePhaseEnterBattle.m_OverrideRogueMode offset mismatch");
static_assert(offsetof(AdventurePhaseEnterBattle, m_TransitionPerformTimeoutTimer) == 0x168, "AdventurePhaseEnterBattle.m_TransitionPerformTimeoutTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
