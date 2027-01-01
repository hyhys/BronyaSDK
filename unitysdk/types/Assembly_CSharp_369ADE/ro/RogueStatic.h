#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUESTATIC_ENTERMAP_OFFSET UNITYSDK_OFFSET(0xF3D83D0)
#define RPG_CLIENT_ROGUESTATIC_REFRESHMAP_OFFSET UNITYSDK_OFFSET(0xF3D84E0)
#define RPG_CLIENT_ROGUESTATIC_ISSAMEFLOORWITHCURRENTMAP_OFFSET UNITYSDK_OFFSET(0xF3D95E0)
#define RPG_CLIENT_ROGUESTATIC_SETMAPROTATIONDATA_OFFSET UNITYSDK_OFFSET(0xF3D97F0)
#define RPG_CLIENT_ROGUESTATIC_REFRESHROGUECOIN_OFFSET UNITYSDK_OFFSET(0xF3D98D0)
#define RPG_CLIENT_ROGUESTATIC_CREATECOSTITEMCONFIGS_OFFSET UNITYSDK_OFFSET(0xF3D9CC0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEREVIVEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF3DA1C0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEPICKAVATARINFO_OFFSET UNITYSDK_OFFSET(0xF3DA380)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF3DA490)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEFORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF3DA630)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF3DA7D0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNHEXINFO_OFFSET UNITYSDK_OFFSET(0xF3DA970)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEKEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF3DAAF0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBLACKBOARDINFO_OFFSET UNITYSDK_OFFSET(0xF3DAC90)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMAGICSCEPTERINFO_OFFSET UNITYSDK_OFFSET(0xF3DAE30)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNTITANBLESSINFO_OFFSET UNITYSDK_OFFSET(0xF3DAF40)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET UNITYSDK_OFFSET(0xF3DB0E0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONASTYLEINFO_OFFSET UNITYSDK_OFFSET(0xF3DB230)
#define RPG_CLIENT_ROGUESTATIC_GETROGUETOURNPERSONAMODIFIERINFO_OFFSET UNITYSDK_OFFSET(0xF3DB3D0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF3DB4B0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF3DB680)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3DB6D0)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_2 UNITYSDK_OFFSET(0xF3DB7D0)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_3 UNITYSDK_OFFSET(0xF3DB870)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_4 UNITYSDK_OFFSET(0xF3DB770)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEDATAPROVIDERNAME_OFFSET UNITYSDK_OFFSET(0xF3DB910)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEDOORTRIGGERBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xF3DBB50)
#define RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEROOMTYPEROW_OFFSET UNITYSDK_OFFSET(0xF3DBCE0)
#define RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEMAGICROOMROW_OFFSET UNITYSDK_OFFSET(0xF3DBF60)
#define RPG_CLIENT_ROGUESTATIC_ISBUFFHANDBOOKLOCKED_OFFSET UNITYSDK_OFFSET(0xF3DBFD0)
#define RPG_CLIENT_ROGUESTATIC_ISMIRACLEHANDBOOKLOCKED_OFFSET UNITYSDK_OFFSET(0xF3DC1D0)
#define RPG_CLIENT_ROGUESTATIC_ISRANDOMEVENTHANDBOOKLOCKED_OFFSET UNITYSDK_OFFSET(0xF3DC350)
#define RPG_CLIENT_ROGUESTATIC_ISFORMULAHANDBOOKLOCKED_OFFSET UNITYSDK_OFFSET(0xF3DC4E0)
#define RPG_CLIENT_ROGUESTATIC_ISPERSONASTYLEGIFTLOCKED_OFFSET UNITYSDK_OFFSET(0xF3DC660)
#define RPG_CLIENT_ROGUESTATIC_CREATEROGUEDISPLAYACTION_OFFSET UNITYSDK_OFFSET(0xF3DC7E0)
#define RPG_CLIENT_ROGUESTATIC_TRIGGERROGUEADVNOTIFY_OFFSET UNITYSDK_OFFSET(0xF3D9A50)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEFORRESULTDISPLAY_OFFSET UNITYSDK_OFFSET(0xF3DC900)
#define RPG_CLIENT_ROGUESTATIC_ISOLDROGUE_OFFSET UNITYSDK_OFFSET(0xF3DC8B0)
#define RPG_CLIENT_ROGUESTATIC_GETDISPLAYAVATARDATABYPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF3DCC90)
#define RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARS_OFFSET UNITYSDK_OFFSET(0xF3DCCF0)
#define RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARSBYLINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xF3DCFF0)
#define RPG_CLIENT_ROGUESTATIC_GETCURMODEALLPICKEDAVATARS_OFFSET UNITYSDK_OFFSET(0xF3DD1D0)
#define RPG_CLIENT_ROGUESTATIC_ISROGUETEAMLINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xF3DD300)
#define RPG_CLIENT_ROGUESTATIC_CONVERTLINEUPTYPE2SUBMODE_OFFSET UNITYSDK_OFFSET(0xF3DD100)
#define RPG_CLIENT_ROGUESTATIC_GETLOGTAGBYSUBMODE_OFFSET UNITYSDK_OFFSET(0xF3DD360)
#define RPG_CLIENT_ROGUESTATIC_LOG_OFFSET UNITYSDK_OFFSET(0xF3DD420)
#define RPG_CLIENT_ROGUESTATIC_LOG_OFFSET_2 UNITYSDK_OFFSET(0xF3DD470)
#define RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xF3DD4C0)
#define RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET_2 UNITYSDK_OFFSET(0xF3DD510)
#define RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET UNITYSDK_OFFSET(0xF3DCF10)
#define RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0xF3DD600)
#define RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET UNITYSDK_OFFSET(0xF3DD6F0)
#define RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0xF3DD770)
#define RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_3 UNITYSDK_OFFSET(0xF3DD810)
#define RPG_CLIENT_ROGUESTATIC_APPENDROGUELOGTAG_OFFSET UNITYSDK_OFFSET(0xF3DD560)
#define RPG_CLIENT_ROGUESTATIC_GET_ISSHOWUIDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF3DD8B0)
#define RPG_CLIENT_ROGUESTATIC_GETCURROGUEROOMSECTIONS_OFFSET UNITYSDK_OFFSET(0xF3DD8F0)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEFORMAPROTATION_OFFSET UNITYSDK_OFFSET(0xF3DDB10)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMAPNPCNOTFADE_OFFSET UNITYSDK_OFFSET(0xF3DDB50)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEFORPLAYERRETURN_OFFSET UNITYSDK_OFFSET(0xF3DDB90)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORAUDIONOTLOCKNEWTARGET_OFFSET UNITYSDK_OFFSET(0xF3DDBD0)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORDIALOGUEEVENT_OFFSET UNITYSDK_OFFSET(0xF3DDC10)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSION_OFFSET UNITYSDK_OFFSET(0xF3DDC50)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORUSEFOOD_OFFSET UNITYSDK_OFFSET(0xF3DDC90)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSIONPANELPROMPT_OFFSET UNITYSDK_OFFSET(0xF3DDCD0)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORBATTLECOLLEGETAB_OFFSET UNITYSDK_OFFSET(0xF3DDD10)
#define RPG_CLIENT_ROGUESTATIC_ISINMISSIONREPLAY_OFFSET UNITYSDK_OFFSET(0xF3DDD50)
#define RPG_CLIENT_ROGUESTATIC_ISROGUEPLANE_OFFSET UNITYSDK_OFFSET(0xF3DDDD0)
#define RPG_CLIENT_ROGUESTATIC_CHECKROGUEPLANETYPE_OFFSET UNITYSDK_OFFSET(0xF3DDE80)
#define RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUE_OFFSET UNITYSDK_OFFSET(0xF3DDF10)
#define RPG_CLIENT_ROGUESTATIC_CANUSEFOODINSIMULATEDROGUE_OFFSET UNITYSDK_OFFSET(0xF3DDF60)
#define RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUETOURN_OFFSET UNITYSDK_OFFSET(0xF3DE040)
#define RPG_CLIENT_ROGUESTATIC_GETCURROGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xF3DD210)
#define RPG_CLIENT_ROGUESTATIC_ISDLCSUBMODE_OFFSET UNITYSDK_OFFSET(0xF3DE360)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUE_OFFSET UNITYSDK_OFFSET(0xF3DC940)
#define RPG_CLIENT_ROGUESTATIC_ISINSIMULATEDROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DCAA0)
#define RPG_CLIENT_ROGUESTATIC_ISINROGUEENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xF3DBA00)
#define RPG_CLIENT_ROGUESTATIC_ISINCHESSROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DCB50)
#define RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE2C0)
#define RPG_CLIENT_ROGUESTATIC_ISINTOURNROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE220)
#define RPG_CLIENT_ROGUESTATIC_ISINRELICROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE520)
#define RPG_CLIENT_ROGUESTATIC_ISINMAGICROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DCBF0)
#define RPG_CLIENT_ROGUESTATIC_ISSIMULATEDROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE3C0)
#define RPG_CLIENT_ROGUESTATIC_ISCHESSROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE420)
#define RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET_2 UNITYSDK_OFFSET(0xF3DE4E0)
#define RPG_CLIENT_ROGUESTATIC_ISTOURNROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE460)
#define RPG_CLIENT_ROGUESTATIC_ISRELICROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE5C0)
#define RPG_CLIENT_ROGUESTATIC_ISMAGICROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3DE4A0)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMIRACLEDISPLAYBYMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF3DE600)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROP_OFFSET UNITYSDK_OFFSET(0xF3DE750)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPBYELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF3DEA40)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMCONFIGBYELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF3DE820)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMDISPLAYDATABYELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF3DEAC0)
#define RPG_CLIENT_ROGUESTATIC_TRYOVERRIDEBATTLELOSERECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xF3DECE0)
#define RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xF3DEF20)
#define RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERHARDCONFIG_OFFSET UNITYSDK_OFFSET(0xF3DEF80)
#define RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERWARNINGRATIO_OFFSET UNITYSDK_OFFSET(0xF3DF190)
#define RPG_CLIENT_ROGUESTATIC_GETCURSIMULATEDROGUEMAPCONFIGROW_OFFSET UNITYSDK_OFFSET(0xF3DF210)
#define RPG_CLIENT_ROGUESTATIC_GETMONSTERLEVELBYCHESSROGUECELL_OFFSET UNITYSDK_OFFSET(0xF3DF340)
#define RPG_CLIENT_ROGUESTATIC_GETDISPLAYMONSTERDATABYROGUEMONSTERGROUPID_OFFSET UNITYSDK_OFFSET(0xF3DF4B0)
#define RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTERIDBYROGUEMONSTERGROUPID_OFFSET UNITYSDK_OFFSET(0xF3DF560)
#define RPG_CLIENT_ROGUESTATIC_GETEVENTIDBYROGUEMONSTERID_OFFSET UNITYSDK_OFFSET(0xF3DF620)
#define RPG_CLIENT_ROGUESTATIC_GETMONSTERIDLISTBYEVENTID_OFFSET UNITYSDK_OFFSET(0xF3DF6A0)
#define RPG_CLIENT_ROGUESTATIC_GETMAXRANKMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xF3DF950)

namespace RPG::Client {
namespace offsets {
struct RogueStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EnterMap = 0xF3D83D0u;
    static constexpr ::std::uintptr_t kRva_RefreshMap = 0xF3D84E0u;
    static constexpr ::std::uintptr_t kRva_IsSameFloorWithCurrentMap = 0xF3D95E0u;
    static constexpr ::std::uintptr_t kRva_SetMapRotationData = 0xF3D97F0u;
    static constexpr ::std::uintptr_t kRva_RefreshRogueCoin = 0xF3D98D0u;
    static constexpr ::std::uintptr_t kRva_CreateCostItemConfigs = 0xF3D9CC0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueReviveAvatarInfo = 0xF3DA1C0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRoguePickAvatarInfo = 0xF3DA380u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueBuffInfo = 0xF3DA490u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueFormulaInfo = 0xF3DA630u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueMiracleInfo = 0xF3DA7D0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueTournHexInfo = 0xF3DA970u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueKeywordInfo = 0xF3DAAF0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueBlackboardInfo = 0xF3DAC90u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueMagicScepterInfo = 0xF3DAE30u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueTournTitanBlessInfo = 0xF3DAF40u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueTournPersonaRoomCardDeckInfo = 0xF3DB0E0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueTournPersonaStyleInfo = 0xF3DB230u;
    static constexpr ::std::uintptr_t kRva_GetRogueTournPersonaModifierInfo = 0xF3DB3D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurModeMonsterEliteDropID = 0xF3DB4B0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeRogueDebugInfo = 0xF3DB680u;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonDisplayRow = 0xF3DB6D0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonDisplayRow_2 = 0xF3DB7D0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonDisplayRow_3 = 0xF3DB870u;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonDisplayRow_4 = 0xF3DB770u;
    static constexpr ::std::uintptr_t kRva_GetRogueDataProviderName = 0xF3DB910u;
    static constexpr ::std::uintptr_t kRva_GetRogueDoorTriggerButtonText = 0xF3DBB50u;
    static constexpr ::std::uintptr_t kRva_GetNextRogueRoomTypeRow = 0xF3DBCE0u;
    static constexpr ::std::uintptr_t kRva_GetNextRogueMagicRoomRow = 0xF3DBF60u;
    static constexpr ::std::uintptr_t kRva_IsBuffHandbookLocked = 0xF3DBFD0u;
    static constexpr ::std::uintptr_t kRva_IsMiracleHandbookLocked = 0xF3DC1D0u;
    static constexpr ::std::uintptr_t kRva_IsRandomEventHandbookLocked = 0xF3DC350u;
    static constexpr ::std::uintptr_t kRva_IsFormulaHandbookLocked = 0xF3DC4E0u;
    static constexpr ::std::uintptr_t kRva_IsPersonaStyleGiftLocked = 0xF3DC660u;
    static constexpr ::std::uintptr_t kRva_CreateRogueDisplayAction = 0xF3DC7E0u;
    static constexpr ::std::uintptr_t kRva_TriggerRogueAdvNotify = 0xF3D9A50u;
    static constexpr ::std::uintptr_t kRva_IsInRogueForResultDisplay = 0xF3DC900u;
    static constexpr ::std::uintptr_t kRva_m_IsOldRogue = 0xF3DC8B0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayAvatarDataByPlayerData = 0xF3DCC90u;
    static constexpr ::std::uintptr_t kRva_GetAllPickedAvatars = 0xF3DCCF0u;
    static constexpr ::std::uintptr_t kRva_GetAllPickedAvatarsByLineupType = 0xF3DCFF0u;
    static constexpr ::std::uintptr_t kRva_GetCurModeAllPickedAvatars = 0xF3DD1D0u;
    static constexpr ::std::uintptr_t kRva_IsRogueTeamLineupType = 0xF3DD300u;
    static constexpr ::std::uintptr_t kRva_m_ConvertLineupType2SubMode = 0xF3DD100u;
    static constexpr ::std::uintptr_t kRva_GetLogTagBySubMode = 0xF3DD360u;
    static constexpr ::std::uintptr_t kRva_Log = 0xF3DD420u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0xF3DD470u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xF3DD4C0u;
    static constexpr ::std::uintptr_t kRva_LogWarning_2 = 0xF3DD510u;
    static constexpr ::std::uintptr_t kRva_LogError = 0xF3DCF10u;
    static constexpr ::std::uintptr_t kRva_LogError_2 = 0xF3DD600u;
    static constexpr ::std::uintptr_t kRva_Assert = 0xF3DD6F0u;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0xF3DD770u;
    static constexpr ::std::uintptr_t kRva_Assert_3 = 0xF3DD810u;
    static constexpr ::std::uintptr_t kRva_m_AppendRogueLogTag = 0xF3DD560u;
    static constexpr ::std::uintptr_t kRva_get_IsShowUIDebugInfo = 0xF3DD8B0u;
    static constexpr ::std::uintptr_t kRva_GetCurRogueRoomSections = 0xF3DD8F0u;
    static constexpr ::std::uintptr_t kRva_IsInRogueForMapRotation = 0xF3DDB10u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForMapNPCNotFade = 0xF3DDB50u;
    static constexpr ::std::uintptr_t kRva_IsInRogueForPlayerReturn = 0xF3DDB90u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForAudioNotLockNewTarget = 0xF3DDBD0u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForDialogueEvent = 0xF3DDC10u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForMission = 0xF3DDC50u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForUseFood = 0xF3DDC90u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForMissionPanelPrompt = 0xF3DDCD0u;
    static constexpr ::std::uintptr_t kRva_IsInRogueModeForBattleCollegeTab = 0xF3DDD10u;
    static constexpr ::std::uintptr_t kRva_IsInMissionReplay = 0xF3DDD50u;
    static constexpr ::std::uintptr_t kRva_IsRoguePlane = 0xF3DDDD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRoguePlaneType = 0xF3DDE80u;
    static constexpr ::std::uintptr_t kRva_CanUseFoodInRogue = 0xF3DDF10u;
    static constexpr ::std::uintptr_t kRva_m_CanUseFoodInSimulatedRogue = 0xF3DDF60u;
    static constexpr ::std::uintptr_t kRva_m_CanUseFoodInRogueTourn = 0xF3DE040u;
    static constexpr ::std::uintptr_t kRva_GetCurRogueSubMode = 0xF3DD210u;
    static constexpr ::std::uintptr_t kRva_IsDLCSubMode = 0xF3DE360u;
    static constexpr ::std::uintptr_t kRva_m_IsInRogue = 0xF3DC940u;
    static constexpr ::std::uintptr_t kRva_IsInSimulatedRogueMode = 0xF3DCAA0u;
    static constexpr ::std::uintptr_t kRva_IsInRogueEndlessMode = 0xF3DBA00u;
    static constexpr ::std::uintptr_t kRva_IsInChessRogueMode = 0xF3DCB50u;
    static constexpr ::std::uintptr_t kRva_IsInArcadeRogueMode = 0xF3DE2C0u;
    static constexpr ::std::uintptr_t kRva_IsInTournRogueMode = 0xF3DE220u;
    static constexpr ::std::uintptr_t kRva_IsInRelicRogueMode = 0xF3DE520u;
    static constexpr ::std::uintptr_t kRva_IsInMagicRogueMode = 0xF3DCBF0u;
    static constexpr ::std::uintptr_t kRva_m_IsSimulatedRogueMode = 0xF3DE3C0u;
    static constexpr ::std::uintptr_t kRva_m_IsChessRogueMode = 0xF3DE420u;
    static constexpr ::std::uintptr_t kRva_m_IsInArcadeRogueMode = 0xF3DE4E0u;
    static constexpr ::std::uintptr_t kRva_m_IsTournRogueMode = 0xF3DE460u;
    static constexpr ::std::uintptr_t kRva_m_IsRelicRogueMode = 0xF3DE5C0u;
    static constexpr ::std::uintptr_t kRva_m_IsMagicRogueMode = 0xF3DE4A0u;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleDisplayByMiracleID = 0xF3DE600u;
    static constexpr ::std::uintptr_t kRva_GetRogueMonsterExtraDrop = 0xF3DE750u;
    static constexpr ::std::uintptr_t kRva_GetRogueMonsterExtraDropByEliteDropID = 0xF3DEA40u;
    static constexpr ::std::uintptr_t kRva_GetRogueMonsterExtraDropItemConfigByEliteDropID = 0xF3DE820u;
    static constexpr ::std::uintptr_t kRva_GetRogueMonsterExtraDropItemDisplayDataByEliteDropID = 0xF3DEAC0u;
    static constexpr ::std::uintptr_t kRva_TryOverrideBattleLoseRecommendLevel = 0xF3DECE0u;
    static constexpr ::std::uintptr_t kRva_TryOverrideNPCMonsterLevel = 0xF3DEF20u;
    static constexpr ::std::uintptr_t kRva_TryOverrideNPCMonsterHardConfig = 0xF3DEF80u;
    static constexpr ::std::uintptr_t kRva_TryOverrideNPCMonsterWarningRatio = 0xF3DF190u;
    static constexpr ::std::uintptr_t kRva_m_GetCurSimulatedRogueMapConfigRow = 0xF3DF210u;
    static constexpr ::std::uintptr_t kRva_GetMonsterLevelByChessRogueCell = 0xF3DF340u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMonsterDataByRogueMonsterGroupID = 0xF3DF4B0u;
    static constexpr ::std::uintptr_t kRva_GetRogueMonsterIDByRogueMonsterGroupID = 0xF3DF560u;
    static constexpr ::std::uintptr_t kRva_GetEventIDByRogueMonsterID = 0xF3DF620u;
    static constexpr ::std::uintptr_t kRva_GetMonsterIDListByEventID = 0xF3DF6A0u;
    static constexpr ::std::uintptr_t kRva_GetMaxRankMonsterData = 0xF3DF950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueStatic_TypeDefinitionIndex = 70635u;
#pragma pack(push, 1)
class RogueStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EnterMap = ::System::Void (*)(::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_EnterMap { static constexpr ::std::uintptr_t rva = 0xF3D83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterMap"; using Fn = Fn_EnterMap; };
    static ::System::Void EnterMap(::KHNBFDNKLHE* a1, ::PKPICFPDHEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ENTERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ENTERMAP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RefreshMap = ::System::Void (*)(::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_RefreshMap { static constexpr ::std::uintptr_t rva = 0xF3D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMap"; using Fn = Fn_RefreshMap; };
    static ::System::Void RefreshMap(::KHNBFDNKLHE* a1, ::PKPICFPDHEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_REFRESHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_REFRESHMAP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameFloorWithCurrentMap = ::System::Boolean (*)(::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_IsSameFloorWithCurrentMap { static constexpr ::std::uintptr_t rva = 0xF3D95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameFloorWithCurrentMap"; using Fn = Fn_IsSameFloorWithCurrentMap; };
    static ::System::Boolean IsSameFloorWithCurrentMap(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISSAMEFLOORWITHCURRENTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISSAMEFLOORWITHCURRENTMAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMapRotationData = ::System::Void (*)(::FHEGNOPNICH*, const ::MethodInfo*);
    struct Hook_SetMapRotationData { static constexpr ::std::uintptr_t rva = 0xF3D97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapRotationData"; using Fn = Fn_SetMapRotationData; };
    static ::System::Void SetMapRotationData(::FHEGNOPNICH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_SETMAPROTATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FHEGNOPNICH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_SETMAPROTATIONDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshRogueCoin = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshRogueCoin { static constexpr ::std::uintptr_t rva = 0xF3D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRogueCoin"; using Fn = Fn_RefreshRogueCoin; };
    static ::System::Void RefreshRogueCoin(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_REFRESHROGUECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_REFRESHROGUECOIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateCostItemConfigs = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_CreateCostItemConfigs { static constexpr ::std::uintptr_t rva = 0xF3D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCostItemConfigs"; using Fn = Fn_CreateCostItemConfigs; };
    static ::Il2CppList<::RPG::GameCore::ItemConfig*>* CreateCostItemConfigs(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CREATECOSTITEMCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CREATECOSTITEMCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurModeRogueReviveAvatarInfo = ::RPG::Client::RogueReviveAvatarInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueReviveAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF3DA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueReviveAvatarInfo"; using Fn = Fn_GetCurModeRogueReviveAvatarInfo; };
    static ::RPG::Client::RogueReviveAvatarInfo* GetCurModeRogueReviveAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEREVIVEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueReviveAvatarInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEREVIVEAVATARINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRoguePickAvatarInfo = ::RPG::Client::RoguePickAvatarInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRoguePickAvatarInfo { static constexpr ::std::uintptr_t rva = 0xF3DA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRoguePickAvatarInfo"; using Fn = Fn_GetCurModeRoguePickAvatarInfo; };
    static ::RPG::Client::RoguePickAvatarInfo* GetCurModeRoguePickAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEPICKAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoguePickAvatarInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEPICKAVATARINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueBuffInfo = ::RPG::Client::RogueBuffInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueBuffInfo { static constexpr ::std::uintptr_t rva = 0xF3DA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueBuffInfo"; using Fn = Fn_GetCurModeRogueBuffInfo; };
    static ::RPG::Client::RogueBuffInfo* GetCurModeRogueBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBUFFINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueFormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueFormulaInfo { static constexpr ::std::uintptr_t rva = 0xF3DA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueFormulaInfo"; using Fn = Fn_GetCurModeRogueFormulaInfo; };
    static ::RPG::Client::RogueFormulaInfo* GetCurModeRogueFormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEFORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEFORMULAINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xF3DA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueMiracleInfo"; using Fn = Fn_GetCurModeRogueMiracleInfo; };
    static ::RPG::Client::IRogueMiracleInfo* GetCurModeRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueTournHexInfo = ::RPG::Client::RogueTournHexInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueTournHexInfo { static constexpr ::std::uintptr_t rva = 0xF3DA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueTournHexInfo"; using Fn = Fn_GetCurModeRogueTournHexInfo; };
    static ::RPG::Client::RogueTournHexInfo* GetCurModeRogueTournHexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNHEXINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueKeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueKeywordInfo { static constexpr ::std::uintptr_t rva = 0xF3DAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueKeywordInfo"; using Fn = Fn_GetCurModeRogueKeywordInfo; };
    static ::RPG::Client::RogueKeywordInfo* GetCurModeRogueKeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEKEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEKEYWORDINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueBlackboardInfo = ::IAFKJCICCOP* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueBlackboardInfo { static constexpr ::std::uintptr_t rva = 0xF3DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueBlackboardInfo"; using Fn = Fn_GetCurModeRogueBlackboardInfo; };
    static ::IAFKJCICCOP* GetCurModeRogueBlackboardInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBLACKBOARDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFKJCICCOP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEBLACKBOARDINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueMagicScepterInfo = ::RPG::Client::RogueMagicScepterInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueMagicScepterInfo { static constexpr ::std::uintptr_t rva = 0xF3DAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueMagicScepterInfo"; using Fn = Fn_GetCurModeRogueMagicScepterInfo; };
    static ::RPG::Client::RogueMagicScepterInfo* GetCurModeRogueMagicScepterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMAGICSCEPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEMAGICSCEPTERINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueTournTitanBlessInfo = ::RPG::Client::RogueTournTitanBlessInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueTournTitanBlessInfo { static constexpr ::std::uintptr_t rva = 0xF3DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueTournTitanBlessInfo"; using Fn = Fn_GetCurModeRogueTournTitanBlessInfo; };
    static ::RPG::Client::RogueTournTitanBlessInfo* GetCurModeRogueTournTitanBlessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNTITANBLESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBlessInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNTITANBLESSINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueTournPersonaRoomCardDeckInfo = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueTournPersonaRoomCardDeckInfo { static constexpr ::std::uintptr_t rva = 0xF3DB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueTournPersonaRoomCardDeckInfo"; using Fn = Fn_GetCurModeRogueTournPersonaRoomCardDeckInfo; };
    static ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* GetCurModeRogueTournPersonaRoomCardDeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueTournPersonaStyleInfo = ::RPG::Client::RogueTournPersonaStyleInfo* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueTournPersonaStyleInfo { static constexpr ::std::uintptr_t rva = 0xF3DB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueTournPersonaStyleInfo"; using Fn = Fn_GetCurModeRogueTournPersonaStyleInfo; };
    static ::RPG::Client::RogueTournPersonaStyleInfo* GetCurModeRogueTournPersonaStyleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONASTYLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUETOURNPERSONASTYLEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueTournPersonaModifierInfo = ::RPG::Client::RogueTournPersonaModifierInfo* (*)(const ::MethodInfo*);
    struct Hook_GetRogueTournPersonaModifierInfo { static constexpr ::std::uintptr_t rva = 0xF3DB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTournPersonaModifierInfo"; using Fn = Fn_GetRogueTournPersonaModifierInfo; };
    static ::RPG::Client::RogueTournPersonaModifierInfo* GetRogueTournPersonaModifierInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUETOURNPERSONAMODIFIERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaModifierInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUETOURNPERSONAMODIFIERINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetCurModeMonsterEliteDropID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetCurModeMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xF3DB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurModeMonsterEliteDropID"; using Fn = Fn_m_GetCurModeMonsterEliteDropID; };
    static ::System::UInt32 m_GetCurModeMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEMONSTERELITEDROPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurModeRogueDebugInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF3DB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeRogueDebugInfo"; using Fn = Fn_GetCurModeRogueDebugInfo; };
    static ::System::String* GetCurModeRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEROGUEDEBUGINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueAeonDisplayRow = ::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueAeonRow*, const ::MethodInfo*);
    struct Hook_GetRogueAeonDisplayRow { static constexpr ::std::uintptr_t rva = 0xF3DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAeonDisplayRow"; using Fn = Fn_GetRogueAeonDisplayRow; };
    static ::RPG::GameCore::RogueAeonDisplayRow* GetRogueAeonDisplayRow(::RPG::GameCore::RogueAeonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueAeonDisplayRow_2 = ::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueNousAeonRow*, const ::MethodInfo*);
    struct Hook_GetRogueAeonDisplayRow_2 { static constexpr ::std::uintptr_t rva = 0xF3DB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAeonDisplayRow"; using Fn = Fn_GetRogueAeonDisplayRow_2; };
    static ::RPG::GameCore::RogueAeonDisplayRow* GetRogueAeonDisplayRow_2(::RPG::GameCore::RogueNousAeonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueNousAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueAeonDisplayRow_3 = ::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueDLCAeonRow*, const ::MethodInfo*);
    struct Hook_GetRogueAeonDisplayRow_3 { static constexpr ::std::uintptr_t rva = 0xF3DB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAeonDisplayRow"; using Fn = Fn_GetRogueAeonDisplayRow_3; };
    static ::RPG::GameCore::RogueAeonDisplayRow* GetRogueAeonDisplayRow_3(::RPG::GameCore::RogueDLCAeonRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(::RPG::GameCore::RogueDLCAeonRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueAeonDisplayRow_4 = ::RPG::GameCore::RogueAeonDisplayRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueAeonDisplayRow_4 { static constexpr ::std::uintptr_t rva = 0xF3DB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAeonDisplayRow"; using Fn = Fn_GetRogueAeonDisplayRow_4; };
    static ::RPG::GameCore::RogueAeonDisplayRow* GetRogueAeonDisplayRow_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAeonDisplayRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEAEONDISPLAYROW_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueDataProviderName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetRogueDataProviderName { static constexpr ::std::uintptr_t rva = 0xF3DB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueDataProviderName"; using Fn = Fn_GetRogueDataProviderName; };
    static ::System::String* GetRogueDataProviderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEDATAPROVIDERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEDATAPROVIDERNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRogueDoorTriggerButtonText = ::RPG::Client::TextID (*)(::GFDENAMMEHM*, const ::MethodInfo*);
    struct Hook_GetRogueDoorTriggerButtonText { static constexpr ::std::uintptr_t rva = 0xF3DBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueDoorTriggerButtonText"; using Fn = Fn_GetRogueDoorTriggerButtonText; };
    static ::RPG::Client::TextID GetRogueDoorTriggerButtonText(::GFDENAMMEHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEDOORTRIGGERBUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::GFDENAMMEHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEDOORTRIGGERBUTTONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNextRogueRoomTypeRow = ::RPG::GameCore::RogueRoomTypeRow* (*)(::HDBOCKENFIM*, const ::MethodInfo*);
    struct Hook_GetNextRogueRoomTypeRow { static constexpr ::std::uintptr_t rva = 0xF3DBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextRogueRoomTypeRow"; using Fn = Fn_GetNextRogueRoomTypeRow; };
    static ::RPG::GameCore::RogueRoomTypeRow* GetNextRogueRoomTypeRow(::HDBOCKENFIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEROOMTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueRoomTypeRow* (*)(::HDBOCKENFIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEROOMTYPEROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNextRogueMagicRoomRow = ::RPG::GameCore::RogueMagicRoomMarkRow* (*)(::PGLLFCMEFKG*, const ::MethodInfo*);
    struct Hook_GetNextRogueMagicRoomRow { static constexpr ::std::uintptr_t rva = 0xF3DBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextRogueMagicRoomRow"; using Fn = Fn_GetNextRogueMagicRoomRow; };
    static ::RPG::GameCore::RogueMagicRoomMarkRow* GetNextRogueMagicRoomRow(::PGLLFCMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEMAGICROOMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMagicRoomMarkRow* (*)(::PGLLFCMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETNEXTROGUEMAGICROOMROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBuffHandbookLocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBuffHandbookLocked { static constexpr ::std::uintptr_t rva = 0xF3DBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBuffHandbookLocked"; using Fn = Fn_IsBuffHandbookLocked; };
    static ::System::Boolean IsBuffHandbookLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISBUFFHANDBOOKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISBUFFHANDBOOKLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMiracleHandbookLocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleHandbookLocked { static constexpr ::std::uintptr_t rva = 0xF3DC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMiracleHandbookLocked"; using Fn = Fn_IsMiracleHandbookLocked; };
    static ::System::Boolean IsMiracleHandbookLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISMIRACLEHANDBOOKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISMIRACLEHANDBOOKLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRandomEventHandbookLocked = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRandomEventHandbookLocked { static constexpr ::std::uintptr_t rva = 0xF3DC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRandomEventHandbookLocked"; using Fn = Fn_IsRandomEventHandbookLocked; };
    static ::System::Boolean IsRandomEventHandbookLocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISRANDOMEVENTHANDBOOKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISRANDOMEVENTHANDBOOKLOCKED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsFormulaHandbookLocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFormulaHandbookLocked { static constexpr ::std::uintptr_t rva = 0xF3DC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormulaHandbookLocked"; using Fn = Fn_IsFormulaHandbookLocked; };
    static ::System::Boolean IsFormulaHandbookLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISFORMULAHANDBOOKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISFORMULAHANDBOOKLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPersonaStyleGiftLocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPersonaStyleGiftLocked { static constexpr ::std::uintptr_t rva = 0xF3DC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPersonaStyleGiftLocked"; using Fn = Fn_IsPersonaStyleGiftLocked; };
    static ::System::Boolean IsPersonaStyleGiftLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISPERSONASTYLEGIFTLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISPERSONASTYLEGIFTLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRogueDisplayAction = ::JLKNHNFJLDJ* (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateRogueDisplayAction { static constexpr ::std::uintptr_t rva = 0xF3DC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRogueDisplayAction"; using Fn = Fn_CreateRogueDisplayAction; };
    static ::JLKNHNFJLDJ* CreateRogueDisplayAction(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CREATEROGUEDISPLAYACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLKNHNFJLDJ* (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CREATEROGUEDISPLAYACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerRogueAdvNotify = ::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TriggerRogueAdvNotify { static constexpr ::std::uintptr_t rva = 0xF3D9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRogueAdvNotify"; using Fn = Fn_TriggerRogueAdvNotify; };
    static ::System::Void TriggerRogueAdvNotify(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_TRIGGERROGUEADVNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_TRIGGERROGUEADVNOTIFY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInRogueForResultDisplay = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueForResultDisplay { static constexpr ::std::uintptr_t rva = 0xF3DC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueForResultDisplay"; using Fn = Fn_IsInRogueForResultDisplay; };
    static ::System::Boolean IsInRogueForResultDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEFORRESULTDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEFORRESULTDISPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsOldRogue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsOldRogue { static constexpr ::std::uintptr_t rva = 0xF3DC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOldRogue"; using Fn = Fn_m_IsOldRogue; };
    static ::System::Boolean m_IsOldRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISOLDROGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISOLDROGUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayAvatarDataByPlayerData = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayAvatarDataByPlayerData { static constexpr ::std::uintptr_t rva = 0xF3DCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayAvatarDataByPlayerData"; using Fn = Fn_GetDisplayAvatarDataByPlayerData; };
    static ::RPG::AvatarSystem::IAvatar* GetDisplayAvatarDataByPlayerData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETDISPLAYAVATARDATABYPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETDISPLAYAVATARDATABYPLAYERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllPickedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_GetAllPickedAvatars { static constexpr ::std::uintptr_t rva = 0xF3DCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPickedAvatars"; using Fn = Fn_GetAllPickedAvatars; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllPickedAvatars(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllPickedAvatarsByLineupType = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_GetAllPickedAvatarsByLineupType { static constexpr ::std::uintptr_t rva = 0xF3DCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPickedAvatarsByLineupType"; using Fn = Fn_GetAllPickedAvatarsByLineupType; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllPickedAvatarsByLineupType(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARSBYLINEUPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETALLPICKEDAVATARSBYLINEUPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurModeAllPickedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*);
    struct Hook_GetCurModeAllPickedAvatars { static constexpr ::std::uintptr_t rva = 0xF3DD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurModeAllPickedAvatars"; using Fn = Fn_GetCurModeAllPickedAvatars; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetCurModeAllPickedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURMODEALLPICKEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURMODEALLPICKEDAVATARS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRogueTeamLineupType = ::System::Boolean (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_IsRogueTeamLineupType { static constexpr ::std::uintptr_t rva = 0xF3DD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueTeamLineupType"; using Fn = Fn_IsRogueTeamLineupType; };
    static ::System::Boolean IsRogueTeamLineupType(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISROGUETEAMLINEUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISROGUETEAMLINEUPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ConvertLineupType2SubMode = ::RPG::GameCore::RogueSubMode (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_m_ConvertLineupType2SubMode { static constexpr ::std::uintptr_t rva = 0xF3DD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertLineupType2SubMode"; using Fn = Fn_m_ConvertLineupType2SubMode; };
    static ::RPG::GameCore::RogueSubMode m_ConvertLineupType2SubMode(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CONVERTLINEUPTYPE2SUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CONVERTLINEUPTYPE2SUBMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLogTagBySubMode = ::RPG::Client::RogueLogTag (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_GetLogTagBySubMode { static constexpr ::std::uintptr_t rva = 0xF3DD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogTagBySubMode"; using Fn = Fn_GetLogTagBySubMode; };
    static ::RPG::Client::RogueLogTag GetLogTagBySubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETLOGTAGBYSUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueLogTag (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETLOGTAGBYSUBMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xF3DD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::RPG::Client::RogueLogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0xF3DD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::RPG::Client::RogueLogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xF3DD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::RPG::Client::RogueLogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarning_2 = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarning_2 { static constexpr ::std::uintptr_t rva = 0xF3DD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning_2; };
    static ::System::Void LogWarning_2(::RPG::Client::RogueLogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOGWARNING_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0xF3DCF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::RPG::Client::RogueLogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogError_2 = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogError_2 { static constexpr ::std::uintptr_t rva = 0xF3DD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError_2; };
    static ::System::Void LogError_2(::RPG::Client::RogueLogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_LOGERROR_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0xF3DD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::RPG::Client::RogueLogTag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert_2 = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0xF3DD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    static ::System::Void Assert_2(::RPG::Client::RogueLogTag a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert_3 = ::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Assert_3 { static constexpr ::std::uintptr_t rva = 0xF3DD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_3; };
    static ::System::Void Assert_3(::RPG::Client::RogueLogTag a1, ::System::Boolean a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueLogTag, ::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ASSERT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_AppendRogueLogTag = ::System::String* (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AppendRogueLogTag { static constexpr ::std::uintptr_t rva = 0xF3DD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendRogueLogTag"; using Fn = Fn_m_AppendRogueLogTag; };
    static ::System::String* m_AppendRogueLogTag(::RPG::Client::RogueLogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_APPENDROGUELOGTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::RogueLogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_APPENDROGUELOGTAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsShowUIDebugInfo = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowUIDebugInfo { static constexpr ::std::uintptr_t rva = 0xF3DD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowUIDebugInfo"; using Fn = Fn_get_IsShowUIDebugInfo; };
    static ::System::Boolean get_IsShowUIDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GET_ISSHOWUIDEBUGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GET_ISSHOWUIDEBUGINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurRogueRoomSections = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetCurRogueRoomSections { static constexpr ::std::uintptr_t rva = 0xF3DD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRogueRoomSections"; using Fn = Fn_GetCurRogueRoomSections; };
    static ::Il2CppArray<::System::UInt32>* GetCurRogueRoomSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURROGUEROOMSECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURROGUEROOMSECTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueForMapRotation = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueForMapRotation { static constexpr ::std::uintptr_t rva = 0xF3DDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueForMapRotation"; using Fn = Fn_IsInRogueForMapRotation; };
    static ::System::Boolean IsInRogueForMapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEFORMAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEFORMAPROTATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForMapNPCNotFade = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForMapNPCNotFade { static constexpr ::std::uintptr_t rva = 0xF3DDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForMapNPCNotFade"; using Fn = Fn_IsInRogueModeForMapNPCNotFade; };
    static ::System::Boolean IsInRogueModeForMapNPCNotFade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMAPNPCNOTFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMAPNPCNOTFADE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueForPlayerReturn = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueForPlayerReturn { static constexpr ::std::uintptr_t rva = 0xF3DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueForPlayerReturn"; using Fn = Fn_IsInRogueForPlayerReturn; };
    static ::System::Boolean IsInRogueForPlayerReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEFORPLAYERRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEFORPLAYERRETURN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForAudioNotLockNewTarget = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForAudioNotLockNewTarget { static constexpr ::std::uintptr_t rva = 0xF3DDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForAudioNotLockNewTarget"; using Fn = Fn_IsInRogueModeForAudioNotLockNewTarget; };
    static ::System::Boolean IsInRogueModeForAudioNotLockNewTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORAUDIONOTLOCKNEWTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORAUDIONOTLOCKNEWTARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForDialogueEvent = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForDialogueEvent { static constexpr ::std::uintptr_t rva = 0xF3DDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForDialogueEvent"; using Fn = Fn_IsInRogueModeForDialogueEvent; };
    static ::System::Boolean IsInRogueModeForDialogueEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORDIALOGUEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORDIALOGUEEVENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForMission = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForMission { static constexpr ::std::uintptr_t rva = 0xF3DDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForMission"; using Fn = Fn_IsInRogueModeForMission; };
    static ::System::Boolean IsInRogueModeForMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForUseFood = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForUseFood { static constexpr ::std::uintptr_t rva = 0xF3DDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForUseFood"; using Fn = Fn_IsInRogueModeForUseFood; };
    static ::System::Boolean IsInRogueModeForUseFood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORUSEFOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORUSEFOOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForMissionPanelPrompt = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForMissionPanelPrompt { static constexpr ::std::uintptr_t rva = 0xF3DDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForMissionPanelPrompt"; using Fn = Fn_IsInRogueModeForMissionPanelPrompt; };
    static ::System::Boolean IsInRogueModeForMissionPanelPrompt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSIONPANELPROMPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORMISSIONPANELPROMPT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueModeForBattleCollegeTab = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueModeForBattleCollegeTab { static constexpr ::std::uintptr_t rva = 0xF3DDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueModeForBattleCollegeTab"; using Fn = Fn_IsInRogueModeForBattleCollegeTab; };
    static ::System::Boolean IsInRogueModeForBattleCollegeTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORBATTLECOLLEGETAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEMODEFORBATTLECOLLEGETAB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInMissionReplay = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInMissionReplay { static constexpr ::std::uintptr_t rva = 0xF3DDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMissionReplay"; using Fn = Fn_IsInMissionReplay; };
    static ::System::Boolean IsInMissionReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINMISSIONREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINMISSIONREPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRoguePlane = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoguePlane { static constexpr ::std::uintptr_t rva = 0xF3DDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoguePlane"; using Fn = Fn_IsRoguePlane; };
    static ::System::Boolean IsRoguePlane(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISROGUEPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISROGUEPLANE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckRoguePlaneType = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::RogueSubPlaneType, const ::MethodInfo*);
    struct Hook_m_CheckRoguePlaneType { static constexpr ::std::uintptr_t rva = 0xF3DDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRoguePlaneType"; using Fn = Fn_m_CheckRoguePlaneType; };
    static ::System::Boolean m_CheckRoguePlaneType(::System::UInt32 a1, ::RPG::GameCore::RogueSubPlaneType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CHECKROGUEPLANETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::RogueSubPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CHECKROGUEPLANETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanUseFoodInRogue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanUseFoodInRogue { static constexpr ::std::uintptr_t rva = 0xF3DDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUseFoodInRogue"; using Fn = Fn_CanUseFoodInRogue; };
    static ::System::Boolean CanUseFoodInRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanUseFoodInSimulatedRogue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanUseFoodInSimulatedRogue { static constexpr ::std::uintptr_t rva = 0xF3DDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanUseFoodInSimulatedRogue"; using Fn = Fn_m_CanUseFoodInSimulatedRogue; };
    static ::System::Boolean m_CanUseFoodInSimulatedRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CANUSEFOODINSIMULATEDROGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CANUSEFOODINSIMULATEDROGUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanUseFoodInRogueTourn = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanUseFoodInRogueTourn { static constexpr ::std::uintptr_t rva = 0xF3DE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanUseFoodInRogueTourn"; using Fn = Fn_m_CanUseFoodInRogueTourn; };
    static ::System::Boolean m_CanUseFoodInRogueTourn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUETOURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_CANUSEFOODINROGUETOURN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurRogueSubMode = ::RPG::GameCore::RogueSubMode (*)(const ::MethodInfo*);
    struct Hook_GetCurRogueSubMode { static constexpr ::std::uintptr_t rva = 0xF3DD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRogueSubMode"; using Fn = Fn_GetCurRogueSubMode; };
    static ::RPG::GameCore::RogueSubMode GetCurRogueSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURROGUESUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURROGUESUBMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDLCSubMode = ::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_IsDLCSubMode { static constexpr ::std::uintptr_t rva = 0xF3DE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDLCSubMode"; using Fn = Fn_IsDLCSubMode; };
    static ::System::Boolean IsDLCSubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISDLCSUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISDLCSUBMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsInRogue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsInRogue { static constexpr ::std::uintptr_t rva = 0xF3DC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInRogue"; using Fn = Fn_m_IsInRogue; };
    static ::System::Boolean m_IsInRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInSimulatedRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInSimulatedRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSimulatedRogueMode"; using Fn = Fn_IsInSimulatedRogueMode; };
    static ::System::Boolean IsInSimulatedRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINSIMULATEDROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINSIMULATEDROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRogueEndlessMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRogueEndlessMode { static constexpr ::std::uintptr_t rva = 0xF3DBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueEndlessMode"; using Fn = Fn_IsInRogueEndlessMode; };
    static ::System::Boolean IsInRogueEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINROGUEENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINROGUEENDLESSMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInChessRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInChessRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInChessRogueMode"; using Fn = Fn_IsInChessRogueMode; };
    static ::System::Boolean IsInChessRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINCHESSROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINCHESSROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInArcadeRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInArcadeRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInArcadeRogueMode"; using Fn = Fn_IsInArcadeRogueMode; };
    static ::System::Boolean IsInArcadeRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInTournRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInTournRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTournRogueMode"; using Fn = Fn_IsInTournRogueMode; };
    static ::System::Boolean IsInTournRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINTOURNROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINTOURNROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInRelicRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInRelicRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRelicRogueMode"; using Fn = Fn_IsInRelicRogueMode; };
    static ::System::Boolean IsInRelicRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINRELICROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINRELICROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInMagicRogueMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInMagicRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMagicRogueMode"; using Fn = Fn_IsInMagicRogueMode; };
    static ::System::Boolean IsInMagicRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINMAGICROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINMAGICROGUEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsSimulatedRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsSimulatedRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSimulatedRogueMode"; using Fn = Fn_m_IsSimulatedRogueMode; };
    static ::System::Boolean m_IsSimulatedRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISSIMULATEDROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISSIMULATEDROGUEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsChessRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsChessRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChessRogueMode"; using Fn = Fn_m_IsChessRogueMode; };
    static ::System::Boolean m_IsChessRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISCHESSROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISCHESSROGUEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsInArcadeRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsInArcadeRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInArcadeRogueMode"; using Fn = Fn_m_IsInArcadeRogueMode; };
    static ::System::Boolean m_IsInArcadeRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISINARCADEROGUEMODE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsTournRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsTournRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTournRogueMode"; using Fn = Fn_m_IsTournRogueMode; };
    static ::System::Boolean m_IsTournRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISTOURNROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISTOURNROGUEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsRelicRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsRelicRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRelicRogueMode"; using Fn = Fn_m_IsRelicRogueMode; };
    static ::System::Boolean m_IsRelicRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISRELICROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISRELICROGUEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsMagicRogueMode = ::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*);
    struct Hook_m_IsMagicRogueMode { static constexpr ::std::uintptr_t rva = 0xF3DE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMagicRogueMode"; using Fn = Fn_m_IsMagicRogueMode; };
    static ::System::Boolean m_IsMagicRogueMode(::RPG::GameCore::GameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_ISMAGICROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_ISMAGICROGUEMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMiracleDisplayByMiracleID = ::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMiracleDisplayByMiracleID { static constexpr ::std::uintptr_t rva = 0xF3DE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMiracleDisplayByMiracleID"; using Fn = Fn_GetRogueMiracleDisplayByMiracleID; };
    static ::RPG::Client::IRogueMiracleLegacyDisplayRow* GetRogueMiracleDisplayByMiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMIRACLEDISPLAYBYMIRACLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMIRACLEDISPLAYBYMIRACLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMonsterExtraDrop = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::RPG::GameCore::NPCComponent*, const ::MethodInfo*);
    struct Hook_GetRogueMonsterExtraDrop { static constexpr ::std::uintptr_t rva = 0xF3DE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMonsterExtraDrop"; using Fn = Fn_GetRogueMonsterExtraDrop; };
    static ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GetRogueMonsterExtraDrop(::RPG::GameCore::NPCComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::RPG::GameCore::NPCComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMonsterExtraDropByEliteDropID = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMonsterExtraDropByEliteDropID { static constexpr ::std::uintptr_t rva = 0xF3DEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMonsterExtraDropByEliteDropID"; using Fn = Fn_GetRogueMonsterExtraDropByEliteDropID; };
    static ::Il2CppArray<::System::UInt32>* GetRogueMonsterExtraDropByEliteDropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPBYELITEDROPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPBYELITEDROPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMonsterExtraDropItemConfigByEliteDropID = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMonsterExtraDropItemConfigByEliteDropID { static constexpr ::std::uintptr_t rva = 0xF3DE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMonsterExtraDropItemConfigByEliteDropID"; using Fn = Fn_GetRogueMonsterExtraDropItemConfigByEliteDropID; };
    static ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GetRogueMonsterExtraDropItemConfigByEliteDropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMCONFIGBYELITEDROPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMCONFIGBYELITEDROPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMonsterExtraDropItemDisplayDataByEliteDropID = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMonsterExtraDropItemDisplayDataByEliteDropID { static constexpr ::std::uintptr_t rva = 0xF3DEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMonsterExtraDropItemDisplayDataByEliteDropID"; using Fn = Fn_GetRogueMonsterExtraDropItemDisplayDataByEliteDropID; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRogueMonsterExtraDropItemDisplayDataByEliteDropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMDISPLAYDATABYELITEDROPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTEREXTRADROPITEMDISPLAYDATABYELITEDROPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryOverrideBattleLoseRecommendLevel = ::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryOverrideBattleLoseRecommendLevel { static constexpr ::std::uintptr_t rva = 0xF3DECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideBattleLoseRecommendLevel"; using Fn = Fn_TryOverrideBattleLoseRecommendLevel; };
    static ::System::Boolean TryOverrideBattleLoseRecommendLevel(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_TRYOVERRIDEBATTLELOSERECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_TRYOVERRIDEBATTLELOSERECOMMENDLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryOverrideNPCMonsterLevel = ::System::Boolean (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryOverrideNPCMonsterLevel { static constexpr ::std::uintptr_t rva = 0xF3DEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideNPCMonsterLevel"; using Fn = Fn_TryOverrideNPCMonsterLevel; };
    static ::System::Boolean TryOverrideNPCMonsterLevel(::RPG::GameCore::NPCComponent* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryOverrideNPCMonsterHardConfig = ::System::Boolean (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryOverrideNPCMonsterHardConfig { static constexpr ::std::uintptr_t rva = 0xF3DEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideNPCMonsterHardConfig"; using Fn = Fn_TryOverrideNPCMonsterHardConfig; };
    static ::System::Boolean TryOverrideNPCMonsterHardConfig(::RPG::GameCore::NPCComponent* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERHARDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERHARDCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryOverrideNPCMonsterWarningRatio = ::System::Boolean (*)(::System::Single*, const ::MethodInfo*);
    struct Hook_TryOverrideNPCMonsterWarningRatio { static constexpr ::std::uintptr_t rva = 0xF3DF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideNPCMonsterWarningRatio"; using Fn = Fn_TryOverrideNPCMonsterWarningRatio; };
    static ::System::Boolean TryOverrideNPCMonsterWarningRatio(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERWARNINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_TRYOVERRIDENPCMONSTERWARNINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCurSimulatedRogueMapConfigRow = ::RPG::GameCore::RogueMapRow* (*)(const ::MethodInfo*);
    struct Hook_m_GetCurSimulatedRogueMapConfigRow { static constexpr ::std::uintptr_t rva = 0xF3DF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurSimulatedRogueMapConfigRow"; using Fn = Fn_m_GetCurSimulatedRogueMapConfigRow; };
    static ::RPG::GameCore::RogueMapRow* m_GetCurSimulatedRogueMapConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETCURSIMULATEDROGUEMAPCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMapRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETCURSIMULATEDROGUEMAPCONFIGROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonsterLevelByChessRogueCell = ::System::UInt32 (*)(::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_GetMonsterLevelByChessRogueCell { static constexpr ::std::uintptr_t rva = 0xF3DF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterLevelByChessRogueCell"; using Fn = Fn_GetMonsterLevelByChessRogueCell; };
    static ::System::UInt32 GetMonsterLevelByChessRogueCell(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETMONSTERLEVELBYCHESSROGUECELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETMONSTERLEVELBYCHESSROGUECELL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayMonsterDataByRogueMonsterGroupID = ::RPG::Client::MonsterData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayMonsterDataByRogueMonsterGroupID { static constexpr ::std::uintptr_t rva = 0xF3DF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMonsterDataByRogueMonsterGroupID"; using Fn = Fn_GetDisplayMonsterDataByRogueMonsterGroupID; };
    static ::RPG::Client::MonsterData* GetDisplayMonsterDataByRogueMonsterGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETDISPLAYMONSTERDATABYROGUEMONSTERGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETDISPLAYMONSTERDATABYROGUEMONSTERGROUPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueMonsterIDByRogueMonsterGroupID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueMonsterIDByRogueMonsterGroupID { static constexpr ::std::uintptr_t rva = 0xF3DF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueMonsterIDByRogueMonsterGroupID"; using Fn = Fn_GetRogueMonsterIDByRogueMonsterGroupID; };
    static ::System::UInt32 GetRogueMonsterIDByRogueMonsterGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTERIDBYROGUEMONSTERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETROGUEMONSTERIDBYROGUEMONSTERGROUPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEventIDByRogueMonsterID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEventIDByRogueMonsterID { static constexpr ::std::uintptr_t rva = 0xF3DF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventIDByRogueMonsterID"; using Fn = Fn_GetEventIDByRogueMonsterID; };
    static ::System::UInt32 GetEventIDByRogueMonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETEVENTIDBYROGUEMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETEVENTIDBYROGUEMONSTERID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterIDListByEventID = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterIDListByEventID { static constexpr ::std::uintptr_t rva = 0xF3DF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterIDListByEventID"; using Fn = Fn_GetMonsterIDListByEventID; };
    static ::Il2CppList<::System::UInt32>* GetMonsterIDListByEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETMONSTERIDLISTBYEVENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETMONSTERIDLISTBYEVENTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxRankMonsterData = ::RPG::Client::MonsterData* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetMaxRankMonsterData { static constexpr ::std::uintptr_t rva = 0xF3DF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxRankMonsterData"; using Fn = Fn_GetMaxRankMonsterData; };
    static ::RPG::Client::MonsterData* GetMaxRankMonsterData(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESTATIC_GETMAXRANKMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESTATIC_GETMAXRANKMONSTERDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueStatic) == 0x10, "RogueStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
