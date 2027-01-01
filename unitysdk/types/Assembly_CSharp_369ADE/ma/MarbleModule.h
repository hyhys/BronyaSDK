#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetEmojiInfo.h"

#define RPG_CLIENT_MARBLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE98E4C0)
#define RPG_CLIENT_MARBLEMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE98E560)
#define RPG_CLIENT_MARBLEMODULE_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE9879D0)
#define RPG_CLIENT_MARBLEMODULE_SET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE9879E0)
#define RPG_CLIENT_MARBLEMODULE_GETALLYTEAMINDEXBYENTITYID_OFFSET UNITYSDK_OFFSET(0xE980AE0)
#define RPG_CLIENT_MARBLEMODULE_GETENTITYIDBYALLYTEAMINDEX_OFFSET UNITYSDK_OFFSET(0xE980400)
#define RPG_CLIENT_MARBLEMODULE_GETBATTLESEAL_OFFSET UNITYSDK_OFFSET(0xE97C1A0)
#define RPG_CLIENT_MARBLEMODULE_GETFIRSTALLYBATTLESEAL_OFFSET UNITYSDK_OFFSET(0xE9879F0)
#define RPG_CLIENT_MARBLEMODULE_GETFIRSTENEMYBATTLESEAL_OFFSET UNITYSDK_OFFSET(0xE987AA0)
#define RPG_CLIENT_MARBLEMODULE_GETALLYSUBSEALS_OFFSET UNITYSDK_OFFSET(0xE987B50)
#define RPG_CLIENT_MARBLEMODULE_GETENEMYSUBSEALS_OFFSET UNITYSDK_OFFSET(0xE987C30)
#define RPG_CLIENT_MARBLEMODULE_GETALLYBATTLESEALS_OFFSET UNITYSDK_OFFSET(0xE97C750)
#define RPG_CLIENT_MARBLEMODULE_GETENEMYBATTLESEALS_OFFSET UNITYSDK_OFFSET(0xE987ED0)
#define RPG_CLIENT_MARBLEMODULE_ENTITYIDS2BATTLESEALS_OFFSET UNITYSDK_OFFSET(0xE987D10)
#define RPG_CLIENT_MARBLEMODULE_ISENEMY_OFFSET UNITYSDK_OFFSET(0xE97F100)
#define RPG_CLIENT_MARBLEMODULE_GETGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xE9845A0)
#define RPG_CLIENT_MARBLEMODULE_ISINENEMYPHASE_OFFSET UNITYSDK_OFFSET(0xE987F70)
#define RPG_CLIENT_MARBLEMODULE_ISNOTINSELFPHASE_OFFSET UNITYSDK_OFFSET(0xE986360)
#define RPG_CLIENT_MARBLEMODULE_GETSIMULATINGENTITYID_OFFSET UNITYSDK_OFFSET(0xE987FC0)
#define RPG_CLIENT_MARBLEMODULE_ISNEXTROUNDENEMY_OFFSET UNITYSDK_OFFSET(0xE988010)
#define RPG_CLIENT_MARBLEMODULE_GETPETMARBLEBUFFSTATE_OFFSET UNITYSDK_OFFSET(0xE988080)
#define RPG_CLIENT_MARBLEMODULE_ONSTARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE988150)
#define RPG_CLIENT_MARBLEMODULE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE988210)
#define RPG_CLIENT_MARBLEMODULE_CLEARCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE988280)
#define RPG_CLIENT_MARBLEMODULE_SHOWBATTLESCORERESULT_OFFSET UNITYSDK_OFFSET(0xE9882D0)
#define RPG_CLIENT_MARBLEMODULE_ONBATTLEFINISHED_OFFSET UNITYSDK_OFFSET(0xE988710)
#define RPG_CLIENT_MARBLEMODULE_ONCOOPBOSSBATTLEFINISHED_OFFSET UNITYSDK_OFFSET(0xE988770)
#define RPG_CLIENT_MARBLEMODULE_GETPLAYERINDEXBYUID_OFFSET UNITYSDK_OFFSET(0xE9887D0)
#define RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELBEGINSTAT_OFFSET UNITYSDK_OFFSET(0xE988830)
#define RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELENDSTAT_OFFSET UNITYSDK_OFFSET(0xE9888D0)
#define RPG_CLIENT_MARBLEMODULE_GETCURRENTBATTLEHEXINFO_OFFSET UNITYSDK_OFFSET(0xE988970)
#define RPG_CLIENT_MARBLEMODULE_GET_ISCOUNTINGDOWN_OFFSET UNITYSDK_OFFSET(0xE9889C0)
#define RPG_CLIENT_MARBLEMODULE_SET_ISCOUNTINGDOWN_OFFSET UNITYSDK_OFFSET(0xE9889D0)
#define RPG_CLIENT_MARBLEMODULE_GET_COUNTDOWNENDTIME_OFFSET UNITYSDK_OFFSET(0xE9889E0)
#define RPG_CLIENT_MARBLEMODULE_SET_COUNTDOWNENDTIME_OFFSET UNITYSDK_OFFSET(0xE9889F0)
#define RPG_CLIENT_MARBLEMODULE_GET_BATTLEGAMEMODE_OFFSET UNITYSDK_OFFSET(0xE988A00)
#define RPG_CLIENT_MARBLEMODULE_GET_ALLYSCORE_OFFSET UNITYSDK_OFFSET(0xE988610)
#define RPG_CLIENT_MARBLEMODULE_GET_ENEMYSCORE_OFFSET UNITYSDK_OFFSET(0xE988690)
#define RPG_CLIENT_MARBLEMODULE_GET_TOTALWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xE988A50)
#define RPG_CLIENT_MARBLEMODULE_GET_CURRENTWAVEINDEX_OFFSET UNITYSDK_OFFSET(0xE988AF0)
#define RPG_CLIENT_MARBLEMODULE_GET_WINNINGSCORELINE_OFFSET UNITYSDK_OFFSET(0xE988B90)
#define RPG_CLIENT_MARBLEMODULE_GETEMOJIS_OFFSET UNITYSDK_OFFSET(0xE988BE0)
#define RPG_CLIENT_MARBLEMODULE_GETPETEMOJIS_OFFSET UNITYSDK_OFFSET(0xE988E30)
#define RPG_CLIENT_MARBLEMODULE_GETEMOJI_OFFSET UNITYSDK_OFFSET(0xE9890C0)
#define RPG_CLIENT_MARBLEMODULE_GETPETEMOJI_OFFSET UNITYSDK_OFFSET(0xE989130)
#define RPG_CLIENT_MARBLEMODULE_SENDEMOJI_OFFSET UNITYSDK_OFFSET(0xE9891D0)
#define RPG_CLIENT_MARBLEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE989230)
#define RPG_CLIENT_MARBLEMODULE_ONMARBLEGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE9896B0)
#define RPG_CLIENT_MARBLEMODULE_ONMARBLEUNLOCKSEALSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE989860)
#define RPG_CLIENT_MARBLEMODULE_ONMARBLESHOPBUYSCRSP_OFFSET UNITYSDK_OFFSET(0xE9898E0)
#define RPG_CLIENT_MARBLEMODULE_ONMARBLEUPDATESHOWNSEALSCRSP_OFFSET UNITYSDK_OFFSET(0xE989960)
#define RPG_CLIENT_MARBLEMODULE_ONMARBLEPVPDATAUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE9899D0)
#define RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERGETMATCHPLAYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE989AA0)
#define RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERMATCHPLAYDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE989FE0)
#define RPG_CLIENT_MARBLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE98A170)
#define RPG_CLIENT_MARBLEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE98A510)
#define RPG_CLIENT_MARBLEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE98A610)
#define RPG_CLIENT_MARBLEMODULE_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE98A950)
#define RPG_CLIENT_MARBLEMODULE_DEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE98A9E0)
#define RPG_CLIENT_MARBLEMODULE_LOADGAMEAREA_OFFSET UNITYSDK_OFFSET(0xE98AA60)
#define RPG_CLIENT_MARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET UNITYSDK_OFFSET(0xE98AAD0)
#define RPG_CLIENT_MARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET UNITYSDK_OFFSET(0xE98AB20)
#define RPG_CLIENT_MARBLEMODULE_HIDEGAMEAREA_OFFSET UNITYSDK_OFFSET(0xE98ABE0)
#define RPG_CLIENT_MARBLEMODULE_RESUMEGAMEAREA_OFFSET UNITYSDK_OFFSET(0xE98AC70)
#define RPG_CLIENT_MARBLEMODULE_SETWATERSURFACE_OFFSET UNITYSDK_OFFSET(0xE98ACD0)
#define RPG_CLIENT_MARBLEMODULE_SETDYNAMICFLOATINGPARAMID_OFFSET UNITYSDK_OFFSET(0xE98AEE0)
#define RPG_CLIENT_MARBLEMODULE_DISPOSEPVEGAME_OFFSET UNITYSDK_OFFSET(0xE98AF40)
#define RPG_CLIENT_MARBLEMODULE_SAVEPVEGAME_OFFSET UNITYSDK_OFFSET(0xE98A810)
#define RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_OFFSET UNITYSDK_OFFSET(0xE98AFC0)
#define RPG_CLIENT_MARBLEMODULE_ISINPVEGAME_OFFSET UNITYSDK_OFFSET(0xE98B0C0)
#define RPG_CLIENT_MARBLEMODULE_GETACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xE98B120)
#define RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xE98B1C0)
#define RPG_CLIENT_MARBLEMODULE_CHANGEDISPLAYMARBLESEALLIST_OFFSET UNITYSDK_OFFSET(0xE98B260)
#define RPG_CLIENT_MARBLEMODULE_GETDISPLAYMARBLESEALIDLIST_OFFSET UNITYSDK_OFFSET(0xE98BC40)
#define RPG_CLIENT_MARBLEMODULE_GETBALL_OFFSET UNITYSDK_OFFSET(0xE9854B0)
#define RPG_CLIENT_MARBLEMODULE_SETMARBLEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE98A7C0)
#define RPG_CLIENT_MARBLEMODULE_GETAREAGROUPID_OFFSET UNITYSDK_OFFSET(0xE98BE70)
#define RPG_CLIENT_MARBLEMODULE_ENTERMARBLEMATCH_OFFSET UNITYSDK_OFFSET(0xE98C160)
#define RPG_CLIENT_MARBLEMODULE_EXITMARBLEMATCH_OFFSET UNITYSDK_OFFSET(0xE98C2F0)
#define RPG_CLIENT_MARBLEMODULE_ONTECHUICLOSE_OFFSET UNITYSDK_OFFSET(0xE98C3C0)
#define RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET UNITYSDK_OFFSET(0xE98C450)
#define RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_2 UNITYSDK_OFFSET(0xE98C850)
#define RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVPGAME_OFFSET UNITYSDK_OFFSET(0xE98CB90)
#define RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_3 UNITYSDK_OFFSET(0xE98CED0)
#define RPG_CLIENT_MARBLEMODULE_RANDOMLAUNCH_OFFSET UNITYSDK_OFFSET(0xE98D210)
#define RPG_CLIENT_MARBLEMODULE_ONENTERMARBLEBATTLE_OFFSET UNITYSDK_OFFSET(0xE98D260)
#define RPG_CLIENT_MARBLEMODULE_ONEXITMARBLEBATTLE_OFFSET UNITYSDK_OFFSET(0xE98D380)
#define RPG_CLIENT_MARBLEMODULE_SETISINPVE_OFFSET UNITYSDK_OFFSET(0xE98D450)
#define RPG_CLIENT_MARBLEMODULE_SETALLOWPVPINVITATION_OFFSET UNITYSDK_OFFSET(0xE98D4A0)
#define RPG_CLIENT_MARBLEMODULE_ISINGAMEAREA_OFFSET UNITYSDK_OFFSET(0xE98D560)
#define RPG_CLIENT_MARBLEMODULE_SETWAVEENABLE_OFFSET UNITYSDK_OFFSET(0xE98D5D0)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE97B030)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xE97B190)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_OFFSET UNITYSDK_OFFSET(0xE98D630)
#define RPG_CLIENT_MARBLEMODULE_GETEARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xE98D710)
#define RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYEARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xE98D770)
#define RPG_CLIENT_MARBLEMODULE_GETISMARBLELIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xE98D7D0)
#define RPG_CLIENT_MARBLEMODULE_SETMARBLELIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xE98D990)
#define RPG_CLIENT_MARBLEMODULE_ISUSEMULTIPLAYGROUPID_OFFSET UNITYSDK_OFFSET(0xE98BFF0)
#define RPG_CLIENT_MARBLEMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xE98D9F0)
#define RPG_CLIENT_MARBLEMODULE_REQUESTMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE98DB20)
#define RPG_CLIENT_MARBLEMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE98DC20)
#define RPG_CLIENT_MARBLEMODULE_UPDATEDISPLAYMARBLESEALIDS_OFFSET UNITYSDK_OFFSET(0xE9897A0)
#define RPG_CLIENT_MARBLEMODULE_GETPVPMGR_OFFSET UNITYSDK_OFFSET(0xE989F80)
#define RPG_CLIENT_MARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE98DE40)
#define RPG_CLIENT_MARBLEMODULE_GET_PROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xE98DE00)
#define RPG_CLIENT_MARBLEMODULE_GET_MARBLESEALMGR_OFFSET UNITYSDK_OFFSET(0xE98E020)
#define RPG_CLIENT_MARBLEMODULE_SET_MARBLESEALMGR_OFFSET UNITYSDK_OFFSET(0xE98E030)
#define RPG_CLIENT_MARBLEMODULE_GET_PLAYERMANAGER_OFFSET UNITYSDK_OFFSET(0xE98E040)
#define RPG_CLIENT_MARBLEMODULE_SET_PLAYERMANAGER_OFFSET UNITYSDK_OFFSET(0xE98E050)
#define RPG_CLIENT_MARBLEMODULE_GET_PVPMGR_OFFSET UNITYSDK_OFFSET(0xE98E060)
#define RPG_CLIENT_MARBLEMODULE_SET_PVPMGR_OFFSET UNITYSDK_OFFSET(0xE98E070)
#define RPG_CLIENT_MARBLEMODULE_GET_MAINSUBPVPMGR_OFFSET UNITYSDK_OFFSET(0xE98E080)
#define RPG_CLIENT_MARBLEMODULE_SET_MAINSUBPVPMGR_OFFSET UNITYSDK_OFFSET(0xE98E090)
#define RPG_CLIENT_MARBLEMODULE_GET_COOPBOSSPVPMGR_OFFSET UNITYSDK_OFFSET(0xE98E0A0)
#define RPG_CLIENT_MARBLEMODULE_GET_ISCURRENTBATTLEPVP_OFFSET UNITYSDK_OFFSET(0xE985510)
#define RPG_CLIENT_MARBLEMODULE_GET_BATTLINGMATCHINFO_OFFSET UNITYSDK_OFFSET(0xE98E150)
#define RPG_CLIENT_MARBLEMODULE_GET_BATTLINGSELFPLAYER_OFFSET UNITYSDK_OFFSET(0xE98E1E0)
#define RPG_CLIENT_MARBLEMODULE_GET_BATTLINGCOOPPLAYER_OFFSET UNITYSDK_OFFSET(0xE98E240)
#define RPG_CLIENT_MARBLEMODULE_GET_BATTLINGENEMYPLAYER_OFFSET UNITYSDK_OFFSET(0xE98E2F0)
#define RPG_CLIENT_MARBLEMODULE_GET_CURMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE98E350)
#define RPG_CLIENT_MARBLEMODULE_SET_CURMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE98E360)
#define RPG_CLIENT_MARBLEMODULE_GET_FUNDS_OFFSET UNITYSDK_OFFSET(0xE98E370)
#define RPG_CLIENT_MARBLEMODULE_GET_ISINPVEPROGRESS_OFFSET UNITYSDK_OFFSET(0xE98E450)
#define RPG_CLIENT_MARBLEMODULE_SET_ISINPVEPROGRESS_OFFSET UNITYSDK_OFFSET(0xE98E460)
#define RPG_CLIENT_MARBLEMODULE_GET_ISALLOWPVPINVITATION_OFFSET UNITYSDK_OFFSET(0xE98E470)
#define RPG_CLIENT_MARBLEMODULE_SET_ISALLOWPVPINVITATION_OFFSET UNITYSDK_OFFSET(0xE98D510)
#define RPG_CLIENT_MARBLEMODULE_GET_FUNDSITEMID_OFFSET UNITYSDK_OFFSET(0xE98A430)
#define RPG_CLIENT_MARBLEMODULE_INIT_B_66_0_OFFSET UNITYSDK_OFFSET(0xE98E5A0)
#define RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_B_80_0_OFFSET UNITYSDK_OFFSET(0xE98E680)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_B_103_0_OFFSET UNITYSDK_OFFSET(0xE98E6D0)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_B_104_0_OFFSET UNITYSDK_OFFSET(0xE98EA60)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_0_OFFSET UNITYSDK_OFFSET(0xE98EDF0)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_1_OFFSET UNITYSDK_OFFSET(0xE98EE80)
#define RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_2_OFFSET UNITYSDK_OFFSET(0xE98F100)

namespace RPG::Client {
namespace offsets {
struct MarbleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68932u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerManager_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_AllSealData = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayMarbleSealIDs = 0x20u;
    static constexpr ::std::size_t kField_m_MarbleSealMgr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameInstance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurMatchContext_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_CoinItemData = 0x40u;
    static constexpr ::std::size_t kField_m_GameArea = 0x48u;
    static constexpr ::std::size_t kField_m_ProgressInfo = 0x50u;
    static constexpr ::std::size_t kField_m_MainSubPVPMgr_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_BattleData = 0x60u;
    static constexpr ::std::size_t kField_m_PVPMgr_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsCountingDown_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsInPVEProgress_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_IsMarbleLimitRewardSeen = 0x72u;
    static constexpr ::std::size_t kField_m_CountDownEndTime_k_u_BackingField = 0x74u;
    static constexpr ::std::uint32_t kStatic_WATER_NAME = 0x52A20u;
    static constexpr ::std::uint32_t kStatic_ICE_NAME = 0x52A28u;
    static constexpr ::std::uint32_t kStatic_BLOCK_NAME = 0x52A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE98E4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE98E560u;
    static constexpr ::std::uintptr_t kRva_get_GameInstance = 0xE9879D0u;
    static constexpr ::std::uintptr_t kRva_set_GameInstance = 0xE9879E0u;
    static constexpr ::std::uintptr_t kRva_GetAllyTeamIndexByEntityID = 0xE980AE0u;
    static constexpr ::std::uintptr_t kRva_GetEntityIDByAllyTeamIndex = 0xE980400u;
    static constexpr ::std::uintptr_t kRva_GetBattleSeal = 0xE97C1A0u;
    static constexpr ::std::uintptr_t kRva_GetFirstAllyBattleSeal = 0xE9879F0u;
    static constexpr ::std::uintptr_t kRva_GetFirstEnemyBattleSeal = 0xE987AA0u;
    static constexpr ::std::uintptr_t kRva_GetAllySubSeals = 0xE987B50u;
    static constexpr ::std::uintptr_t kRva_GetEnemySubSeals = 0xE987C30u;
    static constexpr ::std::uintptr_t kRva_GetAllyBattleSeals = 0xE97C750u;
    static constexpr ::std::uintptr_t kRva_GetEnemyBattleSeals = 0xE987ED0u;
    static constexpr ::std::uintptr_t kRva_m_EntityIds2BattleSeals = 0xE987D10u;
    static constexpr ::std::uintptr_t kRva_IsEnemy = 0xE97F100u;
    static constexpr ::std::uintptr_t kRva_GetGameObject = 0xE9845A0u;
    static constexpr ::std::uintptr_t kRva_IsInEnemyPhase = 0xE987F70u;
    static constexpr ::std::uintptr_t kRva_IsNotInSelfPhase = 0xE986360u;
    static constexpr ::std::uintptr_t kRva_GetSimulatingEntityId = 0xE987FC0u;
    static constexpr ::std::uintptr_t kRva_IsNextRoundEnemy = 0xE988010u;
    static constexpr ::std::uintptr_t kRva_GetPetMarbleBuffState = 0xE988080u;
    static constexpr ::std::uintptr_t kRva_m_OnStartCountDown = 0xE988150u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0xE988210u;
    static constexpr ::std::uintptr_t kRva_ClearCountDown = 0xE988280u;
    static constexpr ::std::uintptr_t kRva_ShowBattleScoreResult = 0xE9882D0u;
    static constexpr ::std::uintptr_t kRva_OnBattleFinished = 0xE988710u;
    static constexpr ::std::uintptr_t kRva_OnCoopBossBattleFinished = 0xE988770u;
    static constexpr ::std::uintptr_t kRva_GetPlayerIndexByUid = 0xE9887D0u;
    static constexpr ::std::uintptr_t kRva_NotifyPetMarblePveLevelBeginStat = 0xE988830u;
    static constexpr ::std::uintptr_t kRva_NotifyPetMarblePveLevelEndStat = 0xE9888D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBattleHexInfo = 0xE988970u;
    static constexpr ::std::uintptr_t kRva_get_IsCountingDown = 0xE9889C0u;
    static constexpr ::std::uintptr_t kRva_set_IsCountingDown = 0xE9889D0u;
    static constexpr ::std::uintptr_t kRva_get_CountDownEndTime = 0xE9889E0u;
    static constexpr ::std::uintptr_t kRva_set_CountDownEndTime = 0xE9889F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleGameMode = 0xE988A00u;
    static constexpr ::std::uintptr_t kRva_get_AllyScore = 0xE988610u;
    static constexpr ::std::uintptr_t kRva_get_EnemyScore = 0xE988690u;
    static constexpr ::std::uintptr_t kRva_get_TotalWaveCount = 0xE988A50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWaveIndex = 0xE988AF0u;
    static constexpr ::std::uintptr_t kRva_get_WinningScoreLine = 0xE988B90u;
    static constexpr ::std::uintptr_t kRva_GetEmojis = 0xE988BE0u;
    static constexpr ::std::uintptr_t kRva_GetPetEmojis = 0xE988E30u;
    static constexpr ::std::uintptr_t kRva_GetEmoji = 0xE9890C0u;
    static constexpr ::std::uintptr_t kRva_GetPetEmoji = 0xE989130u;
    static constexpr ::std::uintptr_t kRva_SendEmoji = 0xE9891D0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE989230u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleGetDataScRsp = 0xE9896B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleUnlockSealScNotify = 0xE989860u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleShopBuyScRsp = 0xE9898E0u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleUpdateShownSealScRsp = 0xE989960u;
    static constexpr ::std::uintptr_t kRva_m_OnMarblePvpDataUpdateScNotify = 0xE9899D0u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerGetMatchPlayDataScRsp = 0xE989AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnMultiplayerMatchPlayDataChangeScNotify = 0xE989FE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE98A170u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE98A510u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE98A610u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_ActiveCamera = 0xE98A950u;
    static constexpr ::std::uintptr_t kRva_DeactiveCamera = 0xE98A9E0u;
    static constexpr ::std::uintptr_t kRva_LoadGameArea = 0xE98AA60u;
    static constexpr ::std::uintptr_t kRva_RemoveGameAreaUsage = 0xE98AAD0u;
    static constexpr ::std::uintptr_t kRva_ForceUnloadGameArea = 0xE98AB20u;
    static constexpr ::std::uintptr_t kRva_HideGameArea = 0xE98ABE0u;
    static constexpr ::std::uintptr_t kRva_ResumeGameArea = 0xE98AC70u;
    static constexpr ::std::uintptr_t kRva_SetWaterSurface = 0xE98ACD0u;
    static constexpr ::std::uintptr_t kRva_SetDynamicFloatingParamID = 0xE98AEE0u;
    static constexpr ::std::uintptr_t kRva_DisposePVEGame = 0xE98AF40u;
    static constexpr ::std::uintptr_t kRva_SavePVEGame = 0xE98A810u;
    static constexpr ::std::uintptr_t kRva_ResumePVEGame = 0xE98AFC0u;
    static constexpr ::std::uintptr_t kRva_IsInPVEGame = 0xE98B0C0u;
    static constexpr ::std::uintptr_t kRva_GetActivityData = 0xE98B120u;
    static constexpr ::std::uintptr_t kRva_GetMultiplayActivityData = 0xE98B1C0u;
    static constexpr ::std::uintptr_t kRva_ChangeDisplayMarbleSealList = 0xE98B260u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMarbleSealIDList = 0xE98BC40u;
    static constexpr ::std::uintptr_t kRva_GetBall = 0xE9854B0u;
    static constexpr ::std::uintptr_t kRva_SetMarbleMatchContext = 0xE98A7C0u;
    static constexpr ::std::uintptr_t kRva_GetAreaGroupID = 0xE98BE70u;
    static constexpr ::std::uintptr_t kRva_EnterMarbleMatch = 0xE98C160u;
    static constexpr ::std::uintptr_t kRva_ExitMarbleMatch = 0xE98C2F0u;
    static constexpr ::std::uintptr_t kRva_OnTechUIClose = 0xE98C3C0u;
    static constexpr ::std::uintptr_t kRva_StartMarblePveGame = 0xE98C450u;
    static constexpr ::std::uintptr_t kRva_StartMarblePveGame_2 = 0xE98C850u;
    static constexpr ::std::uintptr_t kRva_StartMarblePvpGame = 0xE98CB90u;
    static constexpr ::std::uintptr_t kRva_StartMarblePveGame_3 = 0xE98CED0u;
    static constexpr ::std::uintptr_t kRva_RandomLaunch = 0xE98D210u;
    static constexpr ::std::uintptr_t kRva_OnEnterMarbleBattle = 0xE98D260u;
    static constexpr ::std::uintptr_t kRva_OnExitMarbleBattle = 0xE98D380u;
    static constexpr ::std::uintptr_t kRva_SetIsInPVE = 0xE98D450u;
    static constexpr ::std::uintptr_t kRva_SetAllowPVPInvitation = 0xE98D4A0u;
    static constexpr ::std::uintptr_t kRva_IsInGameArea = 0xE98D560u;
    static constexpr ::std::uintptr_t kRva_SetWaveEnable = 0xE98D5D0u;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xE97B030u;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xE97B190u;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerFreeMatchPage = 0xE98D630u;
    static constexpr ::std::uintptr_t kRva_GetEarlyAccessContentID = 0xE98D710u;
    static constexpr ::std::uintptr_t kRva_GetMultiplayEarlyAccessContentID = 0xE98D770u;
    static constexpr ::std::uintptr_t kRva_GetIsMarbleLimitRewardSeen = 0xE98D7D0u;
    static constexpr ::std::uintptr_t kRva_SetMarbleLimitRewardSeen = 0xE98D990u;
    static constexpr ::std::uintptr_t kRva_IsUseMultiplayGroupID = 0xE98BFF0u;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xE98D9F0u;
    static constexpr ::std::uintptr_t kRva_m_RequestMissionData = 0xE98DB20u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantSubMissionIDs = 0xE98DC20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDisplayMarbleSealIDs = 0xE9897A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPvpMgr = 0xE989F80u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE98DE40u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_get_ProgressInfo = 0xE98DE00u;
    static constexpr ::std::uintptr_t kRva_get_MarbleSealMgr = 0xE98E020u;
    static constexpr ::std::uintptr_t kRva_set_MarbleSealMgr = 0xE98E030u;
    static constexpr ::std::uintptr_t kRva_get_PlayerManager = 0xE98E040u;
    static constexpr ::std::uintptr_t kRva_set_PlayerManager = 0xE98E050u;
    static constexpr ::std::uintptr_t kRva_get_PVPMgr = 0xE98E060u;
    static constexpr ::std::uintptr_t kRva_set_PVPMgr = 0xE98E070u;
    static constexpr ::std::uintptr_t kRva_get_MainSubPVPMgr = 0xE98E080u;
    static constexpr ::std::uintptr_t kRva_set_MainSubPVPMgr = 0xE98E090u;
    static constexpr ::std::uintptr_t kRva_get_CoopBossPVPMgr = 0xE98E0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentBattlePVP = 0xE985510u;
    static constexpr ::std::uintptr_t kRva_get_BattlingMatchInfo = 0xE98E150u;
    static constexpr ::std::uintptr_t kRva_get_BattlingSelfPlayer = 0xE98E1E0u;
    static constexpr ::std::uintptr_t kRva_get_BattlingCoopPlayer = 0xE98E240u;
    static constexpr ::std::uintptr_t kRva_get_BattlingEnemyPlayer = 0xE98E2F0u;
    static constexpr ::std::uintptr_t kRva_get_CurMatchContext = 0xE98E350u;
    static constexpr ::std::uintptr_t kRva_set_CurMatchContext = 0xE98E360u;
    static constexpr ::std::uintptr_t kRva_get_Funds = 0xE98E370u;
    static constexpr ::std::uintptr_t kRva_get_IsInPVEProgress = 0xE98E450u;
    static constexpr ::std::uintptr_t kRva_set_IsInPVEProgress = 0xE98E460u;
    static constexpr ::std::uintptr_t kRva_get_IsAllowPVPInvitation = 0xE98E470u;
    static constexpr ::std::uintptr_t kRva_set_IsAllowPVPInvitation = 0xE98D510u;
    static constexpr ::std::uintptr_t kRva_get_u_FundsItemID = 0xE98A430u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_66_0 = 0xE98E5A0u;
    static constexpr ::std::uintptr_t kRva_m_ResumePVEGame_b_u_80_0 = 0xE98E680u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMainPage_b_u_103_0 = 0xE98E6D0u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerPage_b_u_104_0 = 0xE98EA60u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_0 = 0xE98EDF0u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_1 = 0xE98EE80u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_2 = 0xE98F100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleModule_TypeDefinitionIndex = 68932u;
#pragma pack(push, 1)
class MarbleModule : public ::RPG::Client::BaseModule {
public:
    using u_u_O = ::RPG::Client::MarbleModule__u_u_O;
    using u_u_c = ::RPG::Client::MarbleModule__u_u_c;
    ::RPG::Client::ActivityMarble::MarblePlayerManager* m_PlayerManager_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MarbleBattleSealData*>* AllSealData; // 0x18
    ::Il2CppList<::System::UInt32>* m_DisplayMarbleSealIDs; // 0x20
    ::RPG::Client::ActivityMarble::MarbleSealManager* m_MarbleSealMgr_k_u_BackingField; // 0x28
    ::NDHMIJHMGIL* m_GameInstance_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityMarble::MarbleMatchContext* m_CurMatchContext_k_u_BackingField; // 0x38
    ::RPG::Client::ItemData* CoinItemData; // 0x40
    ::BEJEBLAKKNN* m_GameArea; // 0x48
    ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* m_ProgressInfo; // 0x50
    ::RPG::Client::ActivityMarble::MarblePVPManager* m_MainSubPVPMgr_k_u_BackingField; // 0x58
    ::AAEIIPCFEPB* BattleData; // 0x60
    ::RPG::Client::ActivityMarble::MarblePVPManager* m_PVPMgr_k_u_BackingField; // 0x68
    ::System::Boolean m_IsCountingDown_k_u_BackingField; // 0x70
    ::System::Boolean m_IsInPVEProgress_k_u_BackingField; // 0x71
    ::std::uint8_t m_IsMarbleLimitRewardSeen[0x2]; // 0x72 (opaque: System.Nullable<System.Boolean>)
    ::System::Single m_CountDownEndTime_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_WATER_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleModule_TypeDefinitionIndex, 0x52A20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ICE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleModule_TypeDefinitionIndex, 0x52A28u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BLOCK_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleModule_TypeDefinitionIndex, 0x52A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE98E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE98E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_GameInstance = ::NDHMIJHMGIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameInstance { static constexpr ::std::uintptr_t rva = 0xE9879D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameInstance"; using Fn = Fn_get_GameInstance; };
    ::NDHMIJHMGIL* get_GameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_GAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDHMIJHMGIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_GAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameInstance = ::System::Void (*)(void*, ::NDHMIJHMGIL*, const ::MethodInfo*);
    struct Hook_set_GameInstance { static constexpr ::std::uintptr_t rva = 0xE9879E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameInstance"; using Fn = Fn_set_GameInstance; };
    ::System::Void set_GameInstance(::NDHMIJHMGIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_GAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDHMIJHMGIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_GAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllyTeamIndexByEntityID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllyTeamIndexByEntityID { static constexpr ::std::uintptr_t rva = 0xE980AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllyTeamIndexByEntityID"; using Fn = Fn_GetAllyTeamIndexByEntityID; };
    ::System::Int32 GetAllyTeamIndexByEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETALLYTEAMINDEXBYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETALLYTEAMINDEXBYENTITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityIDByAllyTeamIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityIDByAllyTeamIndex { static constexpr ::std::uintptr_t rva = 0xE980400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityIDByAllyTeamIndex"; using Fn = Fn_GetEntityIDByAllyTeamIndex; };
    ::System::UInt32 GetEntityIDByAllyTeamIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETENTITYIDBYALLYTEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETENTITYIDBYALLYTEAMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleSeal = ::RPG::Client::MarbleBattleSealData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleSeal { static constexpr ::std::uintptr_t rva = 0xE97C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleSeal"; using Fn = Fn_GetBattleSeal; };
    ::RPG::Client::MarbleBattleSealData* GetBattleSeal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETBATTLESEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleSealData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETBATTLESEAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstAllyBattleSeal = ::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstAllyBattleSeal { static constexpr ::std::uintptr_t rva = 0xE9879F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstAllyBattleSeal"; using Fn = Fn_GetFirstAllyBattleSeal; };
    ::RPG::Client::MarbleBattleSealData* GetFirstAllyBattleSeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETFIRSTALLYBATTLESEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETFIRSTALLYBATTLESEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstEnemyBattleSeal = ::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstEnemyBattleSeal { static constexpr ::std::uintptr_t rva = 0xE987AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstEnemyBattleSeal"; using Fn = Fn_GetFirstEnemyBattleSeal; };
    ::RPG::Client::MarbleBattleSealData* GetFirstEnemyBattleSeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETFIRSTENEMYBATTLESEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETFIRSTENEMYBATTLESEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllySubSeals = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllySubSeals { static constexpr ::std::uintptr_t rva = 0xE987B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllySubSeals"; using Fn = Fn_GetAllySubSeals; };
    ::Il2CppList<::System::UInt32>* GetAllySubSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETALLYSUBSEALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETALLYSUBSEALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnemySubSeals = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemySubSeals { static constexpr ::std::uintptr_t rva = 0xE987C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemySubSeals"; using Fn = Fn_GetEnemySubSeals; };
    ::Il2CppList<::System::UInt32>* GetEnemySubSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETENEMYSUBSEALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETENEMYSUBSEALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllyBattleSeals = ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllyBattleSeals { static constexpr ::std::uintptr_t rva = 0xE97C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllyBattleSeals"; using Fn = Fn_GetAllyBattleSeals; };
    ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* GetAllyBattleSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETALLYBATTLESEALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETALLYBATTLESEALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnemyBattleSeals = ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemyBattleSeals { static constexpr ::std::uintptr_t rva = 0xE987ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyBattleSeals"; using Fn = Fn_GetEnemyBattleSeals; };
    ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* GetEnemyBattleSeals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETENEMYBATTLESEALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETENEMYBATTLESEALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EntityIds2BattleSeals = ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_EntityIds2BattleSeals { static constexpr ::std::uintptr_t rva = 0xE987D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EntityIds2BattleSeals"; using Fn = Fn_m_EntityIds2BattleSeals; };
    ::Il2CppList<::RPG::Client::MarbleBattleSealData*>* m_EntityIds2BattleSeals(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ENTITYIDS2BATTLESEALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MarbleBattleSealData*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ENTITYIDS2BATTLESEALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnemy = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEnemy { static constexpr ::std::uintptr_t rva = 0xE97F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnemy"; using Fn = Fn_IsEnemy; };
    ::System::Boolean IsEnemy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISENEMY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGameObject { static constexpr ::std::uintptr_t rva = 0xE9845A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObject"; using Fn = Fn_GetGameObject; };
    ::UnityEngine::GameObject* GetGameObject(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInEnemyPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInEnemyPhase { static constexpr ::std::uintptr_t rva = 0xE987F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEnemyPhase"; using Fn = Fn_IsInEnemyPhase; };
    ::System::Boolean IsInEnemyPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISINENEMYPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISINENEMYPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNotInSelfPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNotInSelfPhase { static constexpr ::std::uintptr_t rva = 0xE986360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotInSelfPhase"; using Fn = Fn_IsNotInSelfPhase; };
    ::System::Boolean IsNotInSelfPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISNOTINSELFPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISNOTINSELFPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSimulatingEntityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSimulatingEntityId { static constexpr ::std::uintptr_t rva = 0xE987FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimulatingEntityId"; using Fn = Fn_GetSimulatingEntityId; };
    ::System::UInt32 GetSimulatingEntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETSIMULATINGENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETSIMULATINGENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNextRoundEnemy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNextRoundEnemy { static constexpr ::std::uintptr_t rva = 0xE988010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextRoundEnemy"; using Fn = Fn_IsNextRoundEnemy; };
    ::System::Boolean IsNextRoundEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISNEXTROUNDENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISNEXTROUNDENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPetMarbleBuffState = ::RPG::Client::PetMarbleBuffState* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPetMarbleBuffState { static constexpr ::std::uintptr_t rva = 0xE988080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetMarbleBuffState"; using Fn = Fn_GetPetMarbleBuffState; };
    ::RPG::Client::PetMarbleBuffState* GetPetMarbleBuffState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETPETMARBLEBUFFSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarbleBuffState* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETPETMARBLEBUFFSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStartCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartCountDown { static constexpr ::std::uintptr_t rva = 0xE988150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartCountDown"; using Fn = Fn_m_OnStartCountDown; };
    ::System::Void m_OnStartCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONSTARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONSTARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0xE988210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCountDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearCountDown { static constexpr ::std::uintptr_t rva = 0xE988280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCountDown"; using Fn = Fn_ClearCountDown; };
    ::System::Void ClearCountDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_CLEARCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_CLEARCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowBattleScoreResult = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowBattleScoreResult { static constexpr ::std::uintptr_t rva = 0xE9882D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleScoreResult"; using Fn = Fn_ShowBattleScoreResult; };
    ::System::Void ShowBattleScoreResult(::System::UInt32 a1, ::System::UInt32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SHOWBATTLESCORERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SHOWBATTLESCORERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnBattleFinished = ::System::Void (*)(void*, ::RPG::Client::MarbleBattleResult*, const ::MethodInfo*);
    struct Hook_OnBattleFinished { static constexpr ::std::uintptr_t rva = 0xE988710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleFinished"; using Fn = Fn_OnBattleFinished; };
    ::System::Void OnBattleFinished(::RPG::Client::MarbleBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONBATTLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MarbleBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONBATTLEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCoopBossBattleFinished = ::System::Void (*)(void*, ::RPG::Client::PetMarbleBattleResult*, const ::MethodInfo*);
    struct Hook_OnCoopBossBattleFinished { static constexpr ::std::uintptr_t rva = 0xE988770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCoopBossBattleFinished"; using Fn = Fn_OnCoopBossBattleFinished; };
    ::System::Void OnCoopBossBattleFinished(::RPG::Client::PetMarbleBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONCOOPBOSSBATTLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarbleBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONCOOPBOSSBATTLEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerIndexByUid = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerIndexByUid { static constexpr ::std::uintptr_t rva = 0xE9887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerIndexByUid"; using Fn = Fn_GetPlayerIndexByUid; };
    ::System::UInt32 GetPlayerIndexByUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETPLAYERINDEXBYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETPLAYERINDEXBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyPetMarblePveLevelBeginStat = ::System::Void (*)(void*, ::ODHFCEALPFN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyPetMarblePveLevelBeginStat { static constexpr ::std::uintptr_t rva = 0xE988830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPetMarblePveLevelBeginStat"; using Fn = Fn_NotifyPetMarblePveLevelBeginStat; };
    ::System::Void NotifyPetMarblePveLevelBeginStat(::ODHFCEALPFN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELBEGINSTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODHFCEALPFN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELBEGINSTAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyPetMarblePveLevelEndStat = ::System::Void (*)(void*, ::MNLLCNFNKKP*, const ::MethodInfo*);
    struct Hook_NotifyPetMarblePveLevelEndStat { static constexpr ::std::uintptr_t rva = 0xE9888D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPetMarblePveLevelEndStat"; using Fn = Fn_NotifyPetMarblePveLevelEndStat; };
    ::System::Void NotifyPetMarblePveLevelEndStat(::MNLLCNFNKKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELENDSTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNLLCNFNKKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_NOTIFYPETMARBLEPVELEVELENDSTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentBattleHexInfo = ::Il2CppList<::RPG::Client::MarbleHexInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentBattleHexInfo { static constexpr ::std::uintptr_t rva = 0xE988970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBattleHexInfo"; using Fn = Fn_GetCurrentBattleHexInfo; };
    ::Il2CppList<::RPG::Client::MarbleHexInfo*>* GetCurrentBattleHexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETCURRENTBATTLEHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MarbleHexInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETCURRENTBATTLEHEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCountingDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCountingDown { static constexpr ::std::uintptr_t rva = 0xE9889C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCountingDown"; using Fn = Fn_get_IsCountingDown; };
    ::System::Boolean get_IsCountingDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ISCOUNTINGDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ISCOUNTINGDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCountingDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCountingDown { static constexpr ::std::uintptr_t rva = 0xE9889D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCountingDown"; using Fn = Fn_set_IsCountingDown; };
    ::System::Void set_IsCountingDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_ISCOUNTINGDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_ISCOUNTINGDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountDownEndTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountDownEndTime { static constexpr ::std::uintptr_t rva = 0xE9889E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountDownEndTime"; using Fn = Fn_get_CountDownEndTime; };
    ::System::Single get_CountDownEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_COUNTDOWNENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_COUNTDOWNENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CountDownEndTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CountDownEndTime { static constexpr ::std::uintptr_t rva = 0xE9889F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CountDownEndTime"; using Fn = Fn_set_CountDownEndTime; };
    ::System::Void set_CountDownEndTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_COUNTDOWNENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_COUNTDOWNENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleGameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleGameMode { static constexpr ::std::uintptr_t rva = 0xE988A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleGameMode"; using Fn = Fn_get_BattleGameMode; };
    ::FJPMJPEKLJL get_BattleGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_BATTLEGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_BATTLEGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyScore { static constexpr ::std::uintptr_t rva = 0xE988610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyScore"; using Fn = Fn_get_AllyScore; };
    ::System::UInt32 get_AllyScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ALLYSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ALLYSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyScore { static constexpr ::std::uintptr_t rva = 0xE988690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyScore"; using Fn = Fn_get_EnemyScore; };
    ::System::UInt32 get_EnemyScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ENEMYSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ENEMYSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalWaveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalWaveCount { static constexpr ::std::uintptr_t rva = 0xE988A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalWaveCount"; using Fn = Fn_get_TotalWaveCount; };
    ::System::UInt32 get_TotalWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_TOTALWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_TOTALWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWaveIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWaveIndex { static constexpr ::std::uintptr_t rva = 0xE988AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWaveIndex"; using Fn = Fn_get_CurrentWaveIndex; };
    ::System::UInt32 get_CurrentWaveIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_CURRENTWAVEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_CURRENTWAVEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WinningScoreLine = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinningScoreLine { static constexpr ::std::uintptr_t rva = 0xE988B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinningScoreLine"; using Fn = Fn_get_WinningScoreLine; };
    ::System::UInt32 get_WinningScoreLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_WINNINGSCORELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_WINNINGSCORELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmojis = ::Il2CppList<::RPG::GameCore::MarbleEmojiRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmojis { static constexpr ::std::uintptr_t rva = 0xE988BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojis"; using Fn = Fn_GetEmojis; };
    ::Il2CppList<::RPG::GameCore::MarbleEmojiRow*>* GetEmojis(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETEMOJIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MarbleEmojiRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETEMOJIS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetEmojis = ::Il2CppList<::RPG::Client::PetMarble::PetEmojiInfo>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPetEmojis { static constexpr ::std::uintptr_t rva = 0xE988E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetEmojis"; using Fn = Fn_GetPetEmojis; };
    ::Il2CppList<::RPG::Client::PetMarble::PetEmojiInfo>* GetPetEmojis(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETPETEMOJIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarble::PetEmojiInfo>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETPETEMOJIS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEmoji = ::RPG::GameCore::MarbleEmojiRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEmoji { static constexpr ::std::uintptr_t rva = 0xE9890C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmoji"; using Fn = Fn_GetEmoji; };
    ::RPG::GameCore::MarbleEmojiRow* GetEmoji(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETEMOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleEmojiRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETEMOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetEmoji = ::RPG::Client::PetMarble::PetEmojiInfo (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPetEmoji { static constexpr ::std::uintptr_t rva = 0xE989130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetEmoji"; using Fn = Fn_GetPetEmoji; };
    ::RPG::Client::PetMarble::PetEmojiInfo GetPetEmoji(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETPETEMOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetEmojiInfo (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETPETEMOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendEmoji = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendEmoji { static constexpr ::std::uintptr_t rva = 0xE9891D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEmoji"; using Fn = Fn_SendEmoji; };
    ::System::Void SendEmoji(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SENDEMOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SENDEMOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE989230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnMarbleGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xE9896B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleGetDataScRsp"; using Fn = Fn_m_OnMarbleGetDataScRsp; };
    ::System::Void m_OnMarbleGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMARBLEGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMARBLEGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarbleUnlockSealScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleUnlockSealScNotify { static constexpr ::std::uintptr_t rva = 0xE989860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleUnlockSealScNotify"; using Fn = Fn_m_OnMarbleUnlockSealScNotify; };
    ::System::Void m_OnMarbleUnlockSealScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMARBLEUNLOCKSEALSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMARBLEUNLOCKSEALSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarbleShopBuyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleShopBuyScRsp { static constexpr ::std::uintptr_t rva = 0xE9898E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleShopBuyScRsp"; using Fn = Fn_m_OnMarbleShopBuyScRsp; };
    ::System::Void m_OnMarbleShopBuyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMARBLESHOPBUYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMARBLESHOPBUYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarbleUpdateShownSealScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleUpdateShownSealScRsp { static constexpr ::std::uintptr_t rva = 0xE989960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleUpdateShownSealScRsp"; using Fn = Fn_m_OnMarbleUpdateShownSealScRsp; };
    ::System::Void m_OnMarbleUpdateShownSealScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMARBLEUPDATESHOWNSEALSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMARBLEUPDATESHOWNSEALSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarblePvpDataUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarblePvpDataUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xE9899D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarblePvpDataUpdateScNotify"; using Fn = Fn_m_OnMarblePvpDataUpdateScNotify; };
    ::System::Void m_OnMarblePvpDataUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMARBLEPVPDATAUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMARBLEPVPDATAUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMultiplayerGetMatchPlayDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerGetMatchPlayDataScRsp { static constexpr ::std::uintptr_t rva = 0xE989AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerGetMatchPlayDataScRsp"; using Fn = Fn_m_OnMultiplayerGetMatchPlayDataScRsp; };
    ::System::Void m_OnMultiplayerGetMatchPlayDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERGETMATCHPLAYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERGETMATCHPLAYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMultiplayerMatchPlayDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMultiplayerMatchPlayDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE989FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultiplayerMatchPlayDataChangeScNotify"; using Fn = Fn_m_OnMultiplayerMatchPlayDataChangeScNotify; };
    ::System::Void m_OnMultiplayerMatchPlayDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERMATCHPLAYDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMULTIPLAYERMATCHPLAYDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE98A170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE98A510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE98A610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ActiveCamera = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xE98A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveCamera"; using Fn = Fn_ActiveCamera; };
    ::System::Void ActiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DeactiveCamera = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeactiveCamera { static constexpr ::std::uintptr_t rva = 0xE98A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactiveCamera"; using Fn = Fn_DeactiveCamera; };
    ::System::Void DeactiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_DEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_DEACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadGameArea = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadGameArea { static constexpr ::std::uintptr_t rva = 0xE98AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGameArea"; using Fn = Fn_LoadGameArea; };
    ::System::Void LoadGameArea(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_LOADGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_LOADGAMEAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveGameAreaUsage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveGameAreaUsage { static constexpr ::std::uintptr_t rva = 0xE98AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGameAreaUsage"; using Fn = Fn_RemoveGameAreaUsage; };
    ::System::Void RemoveGameAreaUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUnloadGameArea = ::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_ForceUnloadGameArea { static constexpr ::std::uintptr_t rva = 0xE98AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUnloadGameArea"; using Fn = Fn_ForceUnloadGameArea; };
    ::System::Void ForceUnloadGameArea(::System::Action* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideGameArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGameArea { static constexpr ::std::uintptr_t rva = 0xE98ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGameArea"; using Fn = Fn_HideGameArea; };
    ::System::Void HideGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_HIDEGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_HIDEGAMEAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeGameArea = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ResumeGameArea { static constexpr ::std::uintptr_t rva = 0xE98AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeGameArea"; using Fn = Fn_ResumeGameArea; };
    ::System::Void ResumeGameArea(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_RESUMEGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_RESUMEGAMEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWaterSurface = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWaterSurface { static constexpr ::std::uintptr_t rva = 0xE98ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWaterSurface"; using Fn = Fn_SetWaterSurface; };
    ::System::Void SetWaterSurface(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETWATERSURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETWATERSURFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDynamicFloatingParamID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDynamicFloatingParamID { static constexpr ::std::uintptr_t rva = 0xE98AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicFloatingParamID"; using Fn = Fn_SetDynamicFloatingParamID; };
    ::System::Void SetDynamicFloatingParamID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETDYNAMICFLOATINGPARAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETDYNAMICFLOATINGPARAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisposePVEGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePVEGame { static constexpr ::std::uintptr_t rva = 0xE98AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposePVEGame"; using Fn = Fn_DisposePVEGame; };
    ::System::Void DisposePVEGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_DISPOSEPVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_DISPOSEPVEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SavePVEGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePVEGame { static constexpr ::std::uintptr_t rva = 0xE98A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePVEGame"; using Fn = Fn_SavePVEGame; };
    ::System::Void SavePVEGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SAVEPVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SAVEPVEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumePVEGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumePVEGame { static constexpr ::std::uintptr_t rva = 0xE98AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumePVEGame"; using Fn = Fn_ResumePVEGame; };
    ::System::Void ResumePVEGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInPVEGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInPVEGame { static constexpr ::std::uintptr_t rva = 0xE98B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPVEGame"; using Fn = Fn_IsInPVEGame; };
    ::System::Boolean IsInPVEGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISINPVEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISINPVEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityData { static constexpr ::std::uintptr_t rva = 0xE98B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityData"; using Fn = Fn_GetActivityData; };
    ::RPG::Client::ActivityData* GetActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultiplayActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiplayActivityData { static constexpr ::std::uintptr_t rva = 0xE98B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiplayActivityData"; using Fn = Fn_GetMultiplayActivityData; };
    ::RPG::Client::ActivityData* GetMultiplayActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeDisplayMarbleSealList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ChangeDisplayMarbleSealList { static constexpr ::std::uintptr_t rva = 0xE98B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeDisplayMarbleSealList"; using Fn = Fn_ChangeDisplayMarbleSealList; };
    ::System::Void ChangeDisplayMarbleSealList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_CHANGEDISPLAYMARBLESEALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_CHANGEDISPLAYMARBLESEALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayMarbleSealIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayMarbleSealIDList { static constexpr ::std::uintptr_t rva = 0xE98BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMarbleSealIDList"; using Fn = Fn_GetDisplayMarbleSealIDList; };
    ::Il2CppList<::System::UInt32>* GetDisplayMarbleSealIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETDISPLAYMARBLESEALIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETDISPLAYMARBLESEALIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBall { static constexpr ::std::uintptr_t rva = 0xE9854B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBall"; using Fn = Fn_GetBall; };
    ::RPG::Client::MarbleBall* GetBall(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETBALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMarbleMatchContext = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*);
    struct Hook_SetMarbleMatchContext { static constexpr ::std::uintptr_t rva = 0xE98A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMarbleMatchContext"; using Fn = Fn_SetMarbleMatchContext; };
    ::System::Void SetMarbleMatchContext(::RPG::Client::ActivityMarble::MarbleMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETMARBLEMATCHCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETMARBLEMATCHCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaGroupID { static constexpr ::std::uintptr_t rva = 0xE98BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaGroupID"; using Fn = Fn_GetAreaGroupID; };
    ::System::UInt32 GetAreaGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETAREAGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETAREAGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterMarbleMatch = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*);
    struct Hook_EnterMarbleMatch { static constexpr ::std::uintptr_t rva = 0xE98C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterMarbleMatch"; using Fn = Fn_EnterMarbleMatch; };
    ::System::Void EnterMarbleMatch(::RPG::Client::ActivityMarble::MarbleMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ENTERMARBLEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ENTERMARBLEMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitMarbleMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitMarbleMatch { static constexpr ::std::uintptr_t rva = 0xE98C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitMarbleMatch"; using Fn = Fn_ExitMarbleMatch; };
    ::System::Void ExitMarbleMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_EXITMARBLEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_EXITMARBLEMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTechUIClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTechUIClose { static constexpr ::std::uintptr_t rva = 0xE98C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTechUIClose"; using Fn = Fn_OnTechUIClose; };
    ::System::Void OnTechUIClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONTECHUICLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONTECHUICLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartMarblePveGame = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartMarblePveGame { static constexpr ::std::uintptr_t rva = 0xE98C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarblePveGame"; using Fn = Fn_StartMarblePveGame; };
    ::System::Void StartMarblePveGame(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, ::RPG::Client::ActivityMarble::MarbleTeamSelection* a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartMarblePveGame_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartMarblePveGame_2 { static constexpr ::std::uintptr_t rva = 0xE98C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarblePveGame"; using Fn = Fn_StartMarblePveGame_2; };
    ::System::Void StartMarblePveGame_2(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartMarblePvpGame = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartMarblePvpGame { static constexpr ::std::uintptr_t rva = 0xE98CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarblePvpGame"; using Fn = Fn_StartMarblePvpGame; };
    ::System::Void StartMarblePvpGame(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVPGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVPGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartMarblePveGame_3 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartMarblePveGame_3 { static constexpr ::std::uintptr_t rva = 0xE98CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarblePveGame"; using Fn = Fn_StartMarblePveGame_3; };
    ::System::Void StartMarblePveGame_3(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_STARTMARBLEPVEGAME_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RandomLaunch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomLaunch { static constexpr ::std::uintptr_t rva = 0xE98D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomLaunch"; using Fn = Fn_RandomLaunch; };
    ::System::Void RandomLaunch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_RANDOMLAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_RANDOMLAUNCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterMarbleBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMarbleBattle { static constexpr ::std::uintptr_t rva = 0xE98D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterMarbleBattle"; using Fn = Fn_OnEnterMarbleBattle; };
    ::System::Void OnEnterMarbleBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONENTERMARBLEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONENTERMARBLEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitMarbleBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitMarbleBattle { static constexpr ::std::uintptr_t rva = 0xE98D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitMarbleBattle"; using Fn = Fn_OnExitMarbleBattle; };
    ::System::Void OnExitMarbleBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONEXITMARBLEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONEXITMARBLEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsInPVE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsInPVE { static constexpr ::std::uintptr_t rva = 0xE98D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsInPVE"; using Fn = Fn_SetIsInPVE; };
    ::System::Void SetIsInPVE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETISINPVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETISINPVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllowPVPInvitation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllowPVPInvitation { static constexpr ::std::uintptr_t rva = 0xE98D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllowPVPInvitation"; using Fn = Fn_SetAllowPVPInvitation; };
    ::System::Void SetAllowPVPInvitation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETALLOWPVPINVITATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETALLOWPVPINVITATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInGameArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInGameArea { static constexpr ::std::uintptr_t rva = 0xE98D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGameArea"; using Fn = Fn_IsInGameArea; };
    ::System::Boolean IsInGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISINGAMEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISINGAMEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWaveEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWaveEnable { static constexpr ::std::uintptr_t rva = 0xE98D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWaveEnable"; using Fn = Fn_SetWaveEnable; };
    ::System::Void SetWaveEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETWAVEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETWAVEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xE97B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xE97B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GotoActivityMultiPlayerFreeMatchPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerFreeMatchPage { static constexpr ::std::uintptr_t rva = 0xE98D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoActivityMultiPlayerFreeMatchPage"; using Fn = Fn_GotoActivityMultiPlayerFreeMatchPage; };
    ::System::Void GotoActivityMultiPlayerFreeMatchPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEarlyAccessContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xE98D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEarlyAccessContentID"; using Fn = Fn_GetEarlyAccessContentID; };
    ::System::UInt32 GetEarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETEARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETEARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultiplayEarlyAccessContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiplayEarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xE98D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiplayEarlyAccessContentID"; using Fn = Fn_GetMultiplayEarlyAccessContentID; };
    ::System::UInt32 GetMultiplayEarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYEARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETMULTIPLAYEARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsMarbleLimitRewardSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsMarbleLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xE98D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsMarbleLimitRewardSeen"; using Fn = Fn_GetIsMarbleLimitRewardSeen; };
    ::System::Boolean GetIsMarbleLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETISMARBLELIMITREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETISMARBLELIMITREWARDSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMarbleLimitRewardSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMarbleLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xE98D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMarbleLimitRewardSeen"; using Fn = Fn_SetMarbleLimitRewardSeen; };
    ::System::Void SetMarbleLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SETMARBLELIMITREWARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SETMARBLELIMITREWARDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUseMultiplayGroupID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUseMultiplayGroupID { static constexpr ::std::uintptr_t rva = 0xE98BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUseMultiplayGroupID"; using Fn = Fn_IsUseMultiplayGroupID; };
    ::System::Boolean IsUseMultiplayGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ISUSEMULTIPLAYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ISUSEMULTIPLAYGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xE98D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestMissionData { static constexpr ::std::uintptr_t rva = 0xE98DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestMissionData"; using Fn = Fn_m_RequestMissionData; };
    ::System::Void m_RequestMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_REQUESTMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_REQUESTMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDependantSubMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xE98DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantSubMissionIDs"; using Fn = Fn_m_GetDependantSubMissionIDs; };
    ::Il2CppObject* m_GetDependantSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDisplayMarbleSealIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateDisplayMarbleSealIDs { static constexpr ::std::uintptr_t rva = 0xE9897A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDisplayMarbleSealIDs"; using Fn = Fn_m_UpdateDisplayMarbleSealIDs; };
    ::System::Void m_UpdateDisplayMarbleSealIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_UPDATEDISPLAYMARBLESEALIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_UPDATEDISPLAYMARBLESEALIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPvpMgr = ::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_m_GetPvpMgr { static constexpr ::std::uintptr_t rva = 0xE989F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPvpMgr"; using Fn = Fn_m_GetPvpMgr; };
    ::RPG::Client::ActivityMarble::MarblePVPManager* m_GetPvpMgr(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GETPVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GETPVPMGR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE98DE40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ProgressInfo = ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressInfo { static constexpr ::std::uintptr_t rva = 0xE98DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressInfo"; using Fn = Fn_get_ProgressInfo; };
    ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* get_ProgressInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_PROGRESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_PROGRESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarbleSealMgr = ::RPG::Client::ActivityMarble::MarbleSealManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleSealMgr { static constexpr ::std::uintptr_t rva = 0xE98E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleSealMgr"; using Fn = Fn_get_MarbleSealMgr; };
    ::RPG::Client::ActivityMarble::MarbleSealManager* get_MarbleSealMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_MARBLESEALMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_MARBLESEALMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleSealMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealManager*, const ::MethodInfo*);
    struct Hook_set_MarbleSealMgr { static constexpr ::std::uintptr_t rva = 0xE98E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleSealMgr"; using Fn = Fn_set_MarbleSealMgr; };
    ::System::Void set_MarbleSealMgr(::RPG::Client::ActivityMarble::MarbleSealManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_MARBLESEALMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleSealManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_MARBLESEALMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerManager = ::RPG::Client::ActivityMarble::MarblePlayerManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerManager { static constexpr ::std::uintptr_t rva = 0xE98E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerManager"; using Fn = Fn_get_PlayerManager; };
    ::RPG::Client::ActivityMarble::MarblePlayerManager* get_PlayerManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_PLAYERMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePlayerManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_PLAYERMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerManager = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerManager*, const ::MethodInfo*);
    struct Hook_set_PlayerManager { static constexpr ::std::uintptr_t rva = 0xE98E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerManager"; using Fn = Fn_set_PlayerManager; };
    ::System::Void set_PlayerManager(::RPG::Client::ActivityMarble::MarblePlayerManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_PLAYERMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_PLAYERMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PVPMgr = ::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMgr { static constexpr ::std::uintptr_t rva = 0xE98E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPMgr"; using Fn = Fn_get_PVPMgr; };
    ::RPG::Client::ActivityMarble::MarblePVPManager* get_PVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_PVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_PVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PVPMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPManager*, const ::MethodInfo*);
    struct Hook_set_PVPMgr { static constexpr ::std::uintptr_t rva = 0xE98E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PVPMgr"; using Fn = Fn_set_PVPMgr; };
    ::System::Void set_PVPMgr(::RPG::Client::ActivityMarble::MarblePVPManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_PVPMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_PVPMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainSubPVPMgr = ::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainSubPVPMgr { static constexpr ::std::uintptr_t rva = 0xE98E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainSubPVPMgr"; using Fn = Fn_get_MainSubPVPMgr; };
    ::RPG::Client::ActivityMarble::MarblePVPManager* get_MainSubPVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_MAINSUBPVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_MAINSUBPVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainSubPVPMgr = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPManager*, const ::MethodInfo*);
    struct Hook_set_MainSubPVPMgr { static constexpr ::std::uintptr_t rva = 0xE98E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainSubPVPMgr"; using Fn = Fn_set_MainSubPVPMgr; };
    ::System::Void set_MainSubPVPMgr(::RPG::Client::ActivityMarble::MarblePVPManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_MAINSUBPVPMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_MAINSUBPVPMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoopBossPVPMgr = ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoopBossPVPMgr { static constexpr ::std::uintptr_t rva = 0xE98E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoopBossPVPMgr"; using Fn = Fn_get_CoopBossPVPMgr; };
    ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* get_CoopBossPVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_COOPBOSSPVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_COOPBOSSPVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurrentBattlePVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentBattlePVP { static constexpr ::std::uintptr_t rva = 0xE985510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrentBattlePVP"; using Fn = Fn_get_IsCurrentBattlePVP; };
    ::System::Boolean get_IsCurrentBattlePVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ISCURRENTBATTLEPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ISCURRENTBATTLEPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlingMatchInfo = ::RPG::GameCore::MarbleMatchInfoConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlingMatchInfo { static constexpr ::std::uintptr_t rva = 0xE98E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlingMatchInfo"; using Fn = Fn_get_BattlingMatchInfo; };
    ::RPG::GameCore::MarbleMatchInfoConfigRow* get_BattlingMatchInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_BATTLINGMATCHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleMatchInfoConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_BATTLINGMATCHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlingSelfPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlingSelfPlayer { static constexpr ::std::uintptr_t rva = 0xE98E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlingSelfPlayer"; using Fn = Fn_get_BattlingSelfPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_BattlingSelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_BATTLINGSELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_BATTLINGSELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlingCoopPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlingCoopPlayer { static constexpr ::std::uintptr_t rva = 0xE98E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlingCoopPlayer"; using Fn = Fn_get_BattlingCoopPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_BattlingCoopPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_BATTLINGCOOPPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_BATTLINGCOOPPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlingEnemyPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlingEnemyPlayer { static constexpr ::std::uintptr_t rva = 0xE98E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlingEnemyPlayer"; using Fn = Fn_get_BattlingEnemyPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_BattlingEnemyPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_BATTLINGENEMYPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_BATTLINGENEMYPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMatchContext = ::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMatchContext { static constexpr ::std::uintptr_t rva = 0xE98E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMatchContext"; using Fn = Fn_get_CurMatchContext; };
    ::RPG::Client::ActivityMarble::MarbleMatchContext* get_CurMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_CURMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_CURMATCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMatchContext = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*);
    struct Hook_set_CurMatchContext { static constexpr ::std::uintptr_t rva = 0xE98E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMatchContext"; using Fn = Fn_set_CurMatchContext; };
    ::System::Void set_CurMatchContext(::RPG::Client::ActivityMarble::MarbleMatchContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_CURMATCHCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_CURMATCHCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Funds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Funds { static constexpr ::std::uintptr_t rva = 0xE98E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Funds"; using Fn = Fn_get_Funds; };
    ::System::UInt32 get_Funds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_FUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_FUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInPVEProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPVEProgress { static constexpr ::std::uintptr_t rva = 0xE98E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPVEProgress"; using Fn = Fn_get_IsInPVEProgress; };
    ::System::Boolean get_IsInPVEProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ISINPVEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ISINPVEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPVEProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPVEProgress { static constexpr ::std::uintptr_t rva = 0xE98E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPVEProgress"; using Fn = Fn_set_IsInPVEProgress; };
    ::System::Void set_IsInPVEProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_ISINPVEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_ISINPVEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllowPVPInvitation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllowPVPInvitation { static constexpr ::std::uintptr_t rva = 0xE98E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllowPVPInvitation"; using Fn = Fn_get_IsAllowPVPInvitation; };
    ::System::Boolean get_IsAllowPVPInvitation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_ISALLOWPVPINVITATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_ISALLOWPVPINVITATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllowPVPInvitation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllowPVPInvitation { static constexpr ::std::uintptr_t rva = 0xE98D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllowPVPInvitation"; using Fn = Fn_set_IsAllowPVPInvitation; };
    ::System::Void set_IsAllowPVPInvitation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_SET_ISALLOWPVPINVITATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_SET_ISALLOWPVPINVITATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FundsItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FundsItemID { static constexpr ::std::uintptr_t rva = 0xE98A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FundsItemID"; using Fn = Fn_get_u_FundsItemID; };
    ::System::UInt32 get_u_FundsItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GET_FUNDSITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GET_FUNDSITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_66_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xE98E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__66_0"; using Fn = Fn_m_Init_b_u_66_0; };
    ::System::Void m_Init_b_u_66_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_INIT_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_INIT_B_66_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResumePVEGame_b_u_80_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResumePVEGame_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xE98E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResumePVEGame>b__80_0"; using Fn = Fn_m_ResumePVEGame_b_u_80_0; };
    ::System::Void m_ResumePVEGame_b_u_80_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_B_80_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_RESUMEPVEGAME_B_80_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMainPage_b_u_103_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMainPage_b_u_103_0 { static constexpr ::std::uintptr_t rva = 0xE98E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMainPage>b__103_0"; using Fn = Fn_m_GotoActivityMainPage_b_u_103_0; };
    ::System::Void m_GotoActivityMainPage_b_u_103_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_B_103_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMAINPAGE_B_103_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerPage_b_u_104_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerPage_b_u_104_0 { static constexpr ::std::uintptr_t rva = 0xE98EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerPage>b__104_0"; using Fn = Fn_m_GotoActivityMultiPlayerPage_b_u_104_0; };
    ::System::Void m_GotoActivityMultiPlayerPage_b_u_104_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_B_104_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERPAGE_B_104_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_0 { static constexpr ::std::uintptr_t rva = 0xE98EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerFreeMatchPage>b__105_0"; using Fn = Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_0; };
    ::System::Void m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_1 { static constexpr ::std::uintptr_t rva = 0xE98EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerFreeMatchPage>b__105_1"; using Fn = Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_1; };
    ::System::Void m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_2 { static constexpr ::std::uintptr_t rva = 0xE98F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerFreeMatchPage>b__105_2"; using Fn = Fn_m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_2; };
    ::System::Void m_GotoActivityMultiPlayerFreeMatchPage_b_u_105_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEMODULE_GOTOACTIVITYMULTIPLAYERFREEMATCHPAGE_B_105_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleModule) == 0x78, "MarbleModule size mismatch");
static_assert(offsetof(MarbleModule, m_PlayerManager_k_u_BackingField) == 0x10, "MarbleModule.m_PlayerManager_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, AllSealData) == 0x18, "MarbleModule.AllSealData offset mismatch");
static_assert(offsetof(MarbleModule, m_DisplayMarbleSealIDs) == 0x20, "MarbleModule.m_DisplayMarbleSealIDs offset mismatch");
static_assert(offsetof(MarbleModule, m_MarbleSealMgr_k_u_BackingField) == 0x28, "MarbleModule.m_MarbleSealMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, m_GameInstance_k_u_BackingField) == 0x30, "MarbleModule.m_GameInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, m_CurMatchContext_k_u_BackingField) == 0x38, "MarbleModule.m_CurMatchContext_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, CoinItemData) == 0x40, "MarbleModule.CoinItemData offset mismatch");
static_assert(offsetof(MarbleModule, m_GameArea) == 0x48, "MarbleModule.m_GameArea offset mismatch");
static_assert(offsetof(MarbleModule, m_ProgressInfo) == 0x50, "MarbleModule.m_ProgressInfo offset mismatch");
static_assert(offsetof(MarbleModule, m_MainSubPVPMgr_k_u_BackingField) == 0x58, "MarbleModule.m_MainSubPVPMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, BattleData) == 0x60, "MarbleModule.BattleData offset mismatch");
static_assert(offsetof(MarbleModule, m_PVPMgr_k_u_BackingField) == 0x68, "MarbleModule.m_PVPMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, m_IsCountingDown_k_u_BackingField) == 0x70, "MarbleModule.m_IsCountingDown_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, m_IsInPVEProgress_k_u_BackingField) == 0x71, "MarbleModule.m_IsInPVEProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleModule, m_IsMarbleLimitRewardSeen) == 0x72, "MarbleModule.m_IsMarbleLimitRewardSeen offset mismatch");
static_assert(offsetof(MarbleModule, m_CountDownEndTime_k_u_BackingField) == 0x74, "MarbleModule.m_CountDownEndTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
