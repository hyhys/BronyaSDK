#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_EVOLVEBUILDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE195670)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETUNLOCKCHIPINDEX_OFFSET UNITYSDK_OFFSET(0xE182440)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTAGESWITHOUTTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE18A3A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETNEXTSTAGEUNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0xE181A60)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETMAXPASSEDSTAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xE181090)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE18A620)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UNINIT_OFFSET UNITYSDK_OFFSET(0xE18A700)
#define RPG_CLIENT_EVOLVEBUILDMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE18AAC0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE18AB10)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATELEVELINFO_OFFSET UNITYSDK_OFFSET(0xE18AC70)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CLEARLEVELINFO_OFFSET UNITYSDK_OFFSET(0xE18ADD0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE18AE60)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE18B490)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVEL_OFFSET UNITYSDK_OFFSET(0xE18B5F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVEL_OFFSET UNITYSDK_OFFSET(0xE18B9B0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_SAVETEAM_OFFSET UNITYSDK_OFFSET(0xE18BB20)
#define RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVELFORDEBUG_OFFSET UNITYSDK_OFFSET(0xE18C020)
#define RPG_CLIENT_EVOLVEBUILDMODULE_TRYQUITLEVEL_OFFSET UNITYSDK_OFFSET(0xE18C250)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISSTAGEINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE18C350)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETINPROGRESSLEVELINFOBYSEASON_OFFSET UNITYSDK_OFFSET(0xE18C460)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELID_OFFSET UNITYSDK_OFFSET(0xE18C640)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELINFO_OFFSET UNITYSDK_OFFSET(0xE18C6B0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSTAGE_OFFSET UNITYSDK_OFFSET(0xE18A310)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILL_OFFSET UNITYSDK_OFFSET(0xE18C710)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATA_OFFSET UNITYSDK_OFFSET(0xE18A5C0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE18C7A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATAINBATTLE_OFFSET UNITYSDK_OFFSET(0xE18C840)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGYINBATTLE_OFFSET UNITYSDK_OFFSET(0xE18CAB0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETNORMALWEAPON_OFFSET UNITYSDK_OFFSET(0xE18CB00)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPON_OFFSET UNITYSDK_OFFSET(0xE189690)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETGEAR_OFFSET UNITYSDK_OFFSET(0xE184000)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISINEVOLVEBUILDBATTLE_OFFSET UNITYSDK_OFFSET(0xE18CCB0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_SETAUTOSHOWFLAGS_OFFSET UNITYSDK_OFFSET(0xE18CE60)
#define RPG_CLIENT_EVOLVEBUILDMODULE_RETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0xE18CF90)
#define RPG_CLIENT_EVOLVEBUILDMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE18D270)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTTUTORIALLEVELSKIP_OFFSET UNITYSDK_OFFSET(0xE18D3F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELUP_OFFSET UNITYSDK_OFFSET(0xE18D4F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELDOWN_OFFSET UNITYSDK_OFFSET(0xE18D610)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELRESET_OFFSET UNITYSDK_OFFSET(0xE18D730)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSTAGERERANDOM_OFFSET UNITYSDK_OFFSET(0xE18D7E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPONINITIALLEVEL_OFFSET UNITYSDK_OFFSET(0xE17F850)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETNEWLYUNLOCKEDGEARIDS_OFFSET UNITYSDK_OFFSET(0xE18D8E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CALCTEAMBONUSBUFFPARAM_OFFSET UNITYSDK_OFFSET(0xE18DFD0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGE_OFFSET UNITYSDK_OFFSET(0xE18E070)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISTUTORIALSTAGEID_OFFSET UNITYSDK_OFFSET(0xE18E0D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGEINBATTLE_OFFSET UNITYSDK_OFFSET(0xE18E230)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETTUTORIALSTAGEIDBYSEASON_OFFSET UNITYSDK_OFFSET(0xE18E430)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISINFIRSTPERIOD_OFFSET UNITYSDK_OFFSET(0xE18E520)
#define RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATAR2AVATAR_OFFSET UNITYSDK_OFFSET(0xE18E5A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATARS2AVATARS_OFFSET UNITYSDK_OFFSET(0xE189E70)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISSKILLSHOPAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE18E610)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETCOINCURRENCYICONPATHBYSEASON_OFFSET UNITYSDK_OFFSET(0xE18E6B0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILLLISTBYSEASON_OFFSET UNITYSDK_OFFSET(0xE18E750)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CLEARSKILLRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xE18E980)
#define RPG_CLIENT_EVOLVEBUILDMODULE_REFRESHSKILLRECOMMENDATION_OFFSET UNITYSDK_OFFSET(0xE18EB00)
#define RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE18F000)
#define RPG_CLIENT_EVOLVEBUILDMODULE_TRYCLOSELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE18F200)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CHECKOPENPHASERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xE18F250)
#define RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENPHASERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xE18F3F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_DOOPENPHASERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xE18F450)
#define RPG_CLIENT_EVOLVEBUILDMODULE_OPENPHASETREASUREUI_OFFSET UNITYSDK_OFFSET(0xE18F6E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETCARDS_OFFSET UNITYSDK_OFFSET(0xE18FB40)
#define RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET UNITYSDK_OFFSET(0xE181BF0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSORTEDGEAREQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE189B60)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_OFFSET UNITYSDK_OFFSET(0xE17D400)
#define RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFAMEREWARD_OFFSET UNITYSDK_OFFSET(0xE190200)
#define RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFIRSTCLEARREWARD_OFFSET UNITYSDK_OFFSET(0xE1903C0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE17D2F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVELINBATTLEPHASE_OFFSET UNITYSDK_OFFSET(0xE190500)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONMODULEINIT_OFFSET UNITYSDK_OFFSET(0xE18AB60)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITSTAGES_OFFSET UNITYSDK_OFFSET(0xE190D20)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONSTAGES_OFFSET UNITYSDK_OFFSET(0xE191B20)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITSKILLS_OFFSET UNITYSDK_OFFSET(0xE1910D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONDATAS_OFFSET UNITYSDK_OFFSET(0xE1906D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITCOLLECTIONGEARS_OFFSET UNITYSDK_OFFSET(0xE191400)
#define RPG_CLIENT_EVOLVEBUILDMODULE_INITCARDS_OFFSET UNITYSDK_OFFSET(0xE191940)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDQUERYINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE191CE0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATEGAMEINFO_OFFSET UNITYSDK_OFFSET(0xE192190)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGES_OFFSET UNITYSDK_OFFSET(0xE1926D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGEPERIODS_OFFSET UNITYSDK_OFFSET(0xE193E40)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATECOLLECTEDGEARS_OFFSET UNITYSDK_OFFSET(0xE193910)
#define RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESKILLS_OFFSET UNITYSDK_OFFSET(0xE1932A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDGIVEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xE193F70)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDFINISHSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE1940D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYUPSCRSP_OFFSET UNITYSDK_OFFSET(0xE194270)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYDOWNSCRSP_OFFSET UNITYSDK_OFFSET(0xE194420)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYRESETSCRSP_OFFSET UNITYSDK_OFFSET(0xE1945D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDCOINNOTIFY_OFFSET UNITYSDK_OFFSET(0xE1946A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDRERANDOMSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xE1947C0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONEVOLVEBUILDSKIPTEACHLEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xE194850)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONPVEBATTLERESULTSCRSP_OFFSET UNITYSDK_OFFSET(0xE194900)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET UNITYSDK_OFFSET(0xE194A80)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONPHASERESULTDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xE1951D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_SETUPLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xE190160)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ONUIBATTLEEVOLVEBUILDDEADLINESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE195220)
#define RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET_2 UNITYSDK_OFFSET(0xE18FD80)
#define RPG_CLIENT_EVOLVEBUILDMODULE_SEASONCAST_OFFSET UNITYSDK_OFFSET(0xE18C5E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETLOADPAGEPATHBYSEASON_OFFSET UNITYSDK_OFFSET(0xE18F0A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETRESULTPAGEPATHBYSEASON_OFFSET UNITYSDK_OFFSET(0xE1952E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONINBATTLE_OFFSET UNITYSDK_OFFSET(0xE18C8D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE181010)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_CURRENTEVOLVEBUILDLEVELID_OFFSET UNITYSDK_OFFSET(0xE195440)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_LEVELINSTANCE_OFFSET UNITYSDK_OFFSET(0xE195490)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_STAGES_OFFSET UNITYSDK_OFFSET(0xE1954D0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xE1954E0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_UNLOCKEDGEARIDS_OFFSET UNITYSDK_OFFSET(0xE1954F0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_LOCKEDSTAGEIDS_OFFSET UNITYSDK_OFFSET(0xE195500)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xE195510)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_ISGIVINGUP_OFFSET UNITYSDK_OFFSET(0xE195600)
#define RPG_CLIENT_EVOLVEBUILDMODULE_SET_ISGIVINGUP_OFFSET UNITYSDK_OFFSET(0xE195610)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_SHOWDEADLINE_OFFSET UNITYSDK_OFFSET(0xE195620)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_HASLASTFINISHNOTIFY_OFFSET UNITYSDK_OFFSET(0xE18F3A0)
#define RPG_CLIENT_EVOLVEBUILDMODULE_GET_MAINPAGEPATH_OFFSET UNITYSDK_OFFSET(0xE18D360)
#define RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_B_63_0_OFFSET UNITYSDK_OFFSET(0xE195B90)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66426u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelInstance = 0x10u;
    static constexpr ::std::size_t kField_m_FirstPassQuestIDs = 0x18u;
    static constexpr ::std::size_t kField_m_InProgressLevelInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_LoadingPage = 0x28u;
    static constexpr ::std::size_t kField_m_LockedStageIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LastFinishNotify = 0x38u;
    static constexpr ::std::size_t kField_m_GearCollectionDic = 0x40u;
    static constexpr ::std::size_t kField_m_SeasonDataDict = 0x48u;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_UnlockedGearIDs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StageDict = 0x60u;
    static constexpr ::std::size_t kField_m_CardsDict = 0x68u;
    static constexpr ::std::size_t kField_m_SkillDict = 0x70u;
    static constexpr ::std::size_t kField_RedDotIgnoredStageIDs = 0x78u;
    static constexpr ::std::size_t kField_m_Stages_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_LastSelectGearID = 0x88u;
    static constexpr ::std::size_t kField_m_AutoShowSeason = 0x90u;
    static constexpr ::std::size_t kField_LastAbandonGearID = 0x94u;
    static constexpr ::std::size_t kField_m_ShouldAutoShowMainPage = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsGivingUp_k_u_BackingField = 0x9Du;
    static constexpr ::std::size_t kField_m_ShouldAutoShowTutorialPage = 0x9Eu;
    static constexpr ::std::size_t kField_m_ShowDeadLine = 0x9Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE195670u;
    static constexpr ::std::uintptr_t kRva_GetUnlockChipIndex = 0xE182440u;
    static constexpr ::std::uintptr_t kRva_GetSeasonStagesWithoutTutorial = 0xE18A3A0u;
    static constexpr ::std::uintptr_t kRva_GetNextStageUnlockQuestID = 0xE181A60u;
    static constexpr ::std::uintptr_t kRva_GetMaxPassedStageMergedID = 0xE181090u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE18A620u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE18A700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE18AAC0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE18AB10u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_UpdateLevelInfo = 0xE18AC70u;
    static constexpr ::std::uintptr_t kRva_ClearLevelInfo = 0xE18ADD0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE18AE60u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE18B490u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_ContinueLevel = 0xE18B5F0u;
    static constexpr ::std::uintptr_t kRva_StartLevel = 0xE18B9B0u;
    static constexpr ::std::uintptr_t kRva_SaveTeam = 0xE18BB20u;
    static constexpr ::std::uintptr_t kRva_StartLevelForDebug = 0xE18C020u;
    static constexpr ::std::uintptr_t kRva_TryQuitLevel = 0xE18C250u;
    static constexpr ::std::uintptr_t kRva_IsStageInProgress = 0xE18C350u;
    static constexpr ::std::uintptr_t kRva_GetInProgressLevelInfoBySeason = 0xE18C460u;
    static constexpr ::std::uintptr_t kRva_GetCurLevelID = 0xE18C640u;
    static constexpr ::std::uintptr_t kRva_GetCurLevelInfo = 0xE18C6B0u;
    static constexpr ::std::uintptr_t kRva_GetStage = 0xE18A310u;
    static constexpr ::std::uintptr_t kRva_GetSkill = 0xE18C710u;
    static constexpr ::std::uintptr_t kRva_GetSeasonData = 0xE18A5C0u;
    static constexpr ::std::uintptr_t kRva_GetSeasonStrategy = 0xE18C7A0u;
    static constexpr ::std::uintptr_t kRva_GetSeasonDataInBattle = 0xE18C840u;
    static constexpr ::std::uintptr_t kRva_GetSeasonStrategyInBattle = 0xE18CAB0u;
    static constexpr ::std::uintptr_t kRva_GetNormalWeapon = 0xE18CB00u;
    static constexpr ::std::uintptr_t kRva_GetWeapon = 0xE189690u;
    static constexpr ::std::uintptr_t kRva_GetGear = 0xE184000u;
    static constexpr ::std::uintptr_t kRva_IsInEvolveBuildBattle = 0xE18CCB0u;
    static constexpr ::std::uintptr_t kRva_m_SetAutoShowFlags = 0xE18CE60u;
    static constexpr ::std::uintptr_t kRva_ReturnToMaze = 0xE18CF90u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE18D270u;
    static constexpr ::std::uintptr_t kRva_RequestTutorialLevelSkip = 0xE18D3F0u;
    static constexpr ::std::uintptr_t kRva_RequestSkillLevelUp = 0xE18D4F0u;
    static constexpr ::std::uintptr_t kRva_RequestSkillLevelDown = 0xE18D610u;
    static constexpr ::std::uintptr_t kRva_RequestSkillLevelReset = 0xE18D730u;
    static constexpr ::std::uintptr_t kRva_RequestStageReRandom = 0xE18D7E0u;
    static constexpr ::std::uintptr_t kRva_GetWeaponInitialLevel = 0xE17F850u;
    static constexpr ::std::uintptr_t kRva_GetNewlyUnlockedGearIDs = 0xE18D8E0u;
    static constexpr ::std::uintptr_t kRva_CalcTeamBonusBuffParam = 0xE18DFD0u;
    static constexpr ::std::uintptr_t kRva_IsInTutorialStage = 0xE18E070u;
    static constexpr ::std::uintptr_t kRva_IsTutorialStageID = 0xE18E0D0u;
    static constexpr ::std::uintptr_t kRva_IsInTutorialStageInBattle = 0xE18E230u;
    static constexpr ::std::uintptr_t kRva_GetTutorialStageIDBySeason = 0xE18E430u;
    static constexpr ::std::uintptr_t kRva_IsInFirstPeriod = 0xE18E520u;
    static constexpr ::std::uintptr_t kRva_ProtoAvatar2Avatar = 0xE18E5A0u;
    static constexpr ::std::uintptr_t kRva_ProtoAvatars2Avatars = 0xE189E70u;
    static constexpr ::std::uintptr_t kRva_IsSkillShopAvailable = 0xE18E610u;
    static constexpr ::std::uintptr_t kRva_GetCoinCurrencyIconPathBySeason = 0xE18E6B0u;
    static constexpr ::std::uintptr_t kRva_GetSkillListBySeason = 0xE18E750u;
    static constexpr ::std::uintptr_t kRva_ClearSkillRecommendation = 0xE18E980u;
    static constexpr ::std::uintptr_t kRva_RefreshSkillRecommendation = 0xE18EB00u;
    static constexpr ::std::uintptr_t kRva_TryOpenLoadingPage = 0xE18F000u;
    static constexpr ::std::uintptr_t kRva_TryCloseLoadingPage = 0xE18F200u;
    static constexpr ::std::uintptr_t kRva_CheckOpenPhaseResultDialog = 0xE18F250u;
    static constexpr ::std::uintptr_t kRva_TryOpenPhaseResultDialog = 0xE18F3F0u;
    static constexpr ::std::uintptr_t kRva_DoOpenPhaseResultDialog = 0xE18F450u;
    static constexpr ::std::uintptr_t kRva_OpenPhaseTreasureUI = 0xE18F6E0u;
    static constexpr ::std::uintptr_t kRva_GetCards = 0xE18FB40u;
    static constexpr ::std::uintptr_t kRva_OpenResultPage = 0xE181BF0u;
    static constexpr ::std::uintptr_t kRva_GetSortedGearEquipInfo = 0xE189B60u;
    static constexpr ::std::uintptr_t kRva_IsAllStageChallenged = 0xE17D400u;
    static constexpr ::std::uintptr_t kRva_ExistingUntakenFameReward = 0xE190200u;
    static constexpr ::std::uintptr_t kRva_ExistingUntakenFirstClearReward = 0xE1903C0u;
    static constexpr ::std::uintptr_t kRva_ExistingUntakenResidentReward = 0xE17D2F0u;
    static constexpr ::std::uintptr_t kRva_ContinueLevelInBattlePhase = 0xE190500u;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInit = 0xE18AB60u;
    static constexpr ::std::uintptr_t kRva_m_InitStages = 0xE190D20u;
    static constexpr ::std::uintptr_t kRva_m_InitSeasonStages = 0xE191B20u;
    static constexpr ::std::uintptr_t kRva_m_InitSkills = 0xE1910D0u;
    static constexpr ::std::uintptr_t kRva_m_InitSeasonDatas = 0xE1906D0u;
    static constexpr ::std::uintptr_t kRva_m_InitCollectionGears = 0xE191400u;
    static constexpr ::std::uintptr_t kRva_m_InitCards = 0xE191940u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildQueryInfoScRsp = 0xE191CE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGameInfo = 0xE192190u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStages = 0xE1926D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStagePeriods = 0xE193E40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCollectedGears = 0xE193910u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSkills = 0xE1932A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildGiveupScRsp = 0xE193F70u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildFinishScNotify = 0xE1940D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildShopAbilityUpScRsp = 0xE194270u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildShopAbilityDownScRsp = 0xE194420u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildShopAbilityResetScRsp = 0xE1945D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildCoinNotify = 0xE1946A0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetEvolveBuildReRandomStageScRsp = 0xE1947C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEvolveBuildSkipTeachLevelScRsp = 0xE194850u;
    static constexpr ::std::uintptr_t kRva_m_OnPVEBattleResultScRsp = 0xE194900u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultBeforePhase = 0xE194A80u;
    static constexpr ::std::uintptr_t kRva_m_OnPhaseResultDialogExit = 0xE1951D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupLoadingStrategy = 0xE190160u;
    static constexpr ::std::uintptr_t kRva_m_OnUIBattleEvolveBuildDeadLineStateChange = 0xE195220u;
    static constexpr ::std::uintptr_t kRva_m_OpenResultPage = 0xE18FD80u;
    static constexpr ::std::uintptr_t kRva_m_SeasonCast = 0xE18C5E0u;
    static constexpr ::std::uintptr_t kRva_m_GetLoadPagePathBySeason = 0xE18F0A0u;
    static constexpr ::std::uintptr_t kRva_m_GetResultPagePathBySeason = 0xE1952E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSeasonInBattle = 0xE18C8D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE181010u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEvolveBuildLevelID = 0xE195440u;
    static constexpr ::std::uintptr_t kRva_get_LevelInstance = 0xE195490u;
    static constexpr ::std::uintptr_t kRva_get_Stages = 0xE1954D0u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xE1954E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedGearIDs = 0xE1954F0u;
    static constexpr ::std::uintptr_t kRva_get_LockedStageIDs = 0xE195500u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xE195510u;
    static constexpr ::std::uintptr_t kRva_get_IsGivingUp = 0xE195600u;
    static constexpr ::std::uintptr_t kRva_set_IsGivingUp = 0xE195610u;
    static constexpr ::std::uintptr_t kRva_get_ShowDeadLine = 0xE195620u;
    static constexpr ::std::uintptr_t kRva_get_HasLastFinishNotify = 0xE18F3A0u;
    static constexpr ::std::uintptr_t kRva_get_u_MainPagePath = 0xE18D360u;
    static constexpr ::std::uintptr_t kRva_m_IsAllStageChallenged_b_u_63_0 = 0xE195B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildModule_TypeDefinitionIndex = 66426u;
#pragma pack(push, 1)
class EvolveBuildModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::EvolveBuildModule__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::EvolveBuildModule__u_u_c_u_DisplayClass32_0;
    ::RPG::Client::EvolveBuildLevel* m_LevelInstance; // 0x10
    ::Il2CppList<::System::UInt32>* m_FirstPassQuestIDs; // 0x18
    ::Il2CppList<::LDLCMMOPKNG*>* m_InProgressLevelInfoList; // 0x20
    ::RPG::Client::UIController* m_LoadingPage; // 0x28
    ::Il2CppObject* m_LockedStageIDs_k_u_BackingField; // 0x30
    ::CFEDPOMHPCP* m_LastFinishNotify; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCollectionGear*>* m_GearCollectionDic; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::EvolveBuildSeason, ::RPG::Client::EvolveBuildSeasonData*>* m_SeasonDataDict; // 0x48
    ::Il2CppList<::RPG::Client::EvolveBuildSkill*>* m_Skills_k_u_BackingField; // 0x50
    ::Il2CppObject* m_UnlockedGearIDs_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildStage*>* m_StageDict; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildCard*>* m_CardsDict; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildSkill*>* m_SkillDict; // 0x70
    ::Il2CppList<::System::UInt32>* RedDotIgnoredStageIDs; // 0x78
    ::Il2CppList<::RPG::Client::EvolveBuildStage*>* m_Stages_k_u_BackingField; // 0x80
    ::std::uint8_t LastSelectGearID[0x8]; // 0x88 (opaque: System.Nullable<System.UInt32>)
    ::RPG::GameCore::EvolveBuildSeason m_AutoShowSeason; // 0x90
    ::std::uint8_t LastAbandonGearID[0x8]; // 0x94 (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean m_ShouldAutoShowMainPage; // 0x9C
    ::System::Boolean m_IsGivingUp_k_u_BackingField; // 0x9D
    ::System::Boolean m_ShouldAutoShowTutorialPage; // 0x9E
    ::System::Boolean m_ShowDeadLine; // 0x9F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE195670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockChipIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockChipIndex { static constexpr ::std::uintptr_t rva = 0xE182440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockChipIndex"; using Fn = Fn_GetUnlockChipIndex; };
    ::System::Int32 GetUnlockChipIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETUNLOCKCHIPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETUNLOCKCHIPINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonStagesWithoutTutorial = ::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSeasonStagesWithoutTutorial { static constexpr ::std::uintptr_t rva = 0xE18A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonStagesWithoutTutorial"; using Fn = Fn_GetSeasonStagesWithoutTutorial; };
    ::Il2CppList<::RPG::Client::EvolveBuildStage*>* GetSeasonStagesWithoutTutorial(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTAGESWITHOUTTUTORIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTAGESWITHOUTTUTORIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextStageUnlockQuestID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextStageUnlockQuestID { static constexpr ::std::uintptr_t rva = 0xE181A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextStageUnlockQuestID"; using Fn = Fn_GetNextStageUnlockQuestID; };
    ::System::UInt32 GetNextStageUnlockQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETNEXTSTAGEUNLOCKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETNEXTSTAGEUNLOCKQUESTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxPassedStageMergedID = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetMaxPassedStageMergedID { static constexpr ::std::uintptr_t rva = 0xE181090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxPassedStageMergedID"; using Fn = Fn_GetMaxPassedStageMergedID; };
    ::System::UInt32 GetMaxPassedStageMergedID(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETMAXPASSEDSTAGEMERGEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETMAXPASSEDSTAGEMERGEDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE18A620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE18A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE18AAC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE18AB10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateLevelInfo = ::System::Void (*)(void*, ::LDLCMMOPKNG*, ::LFJNNOOOGOH*, const ::MethodInfo*);
    struct Hook_UpdateLevelInfo { static constexpr ::std::uintptr_t rva = 0xE18AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLevelInfo"; using Fn = Fn_UpdateLevelInfo; };
    ::System::Void UpdateLevelInfo(::LDLCMMOPKNG* a1, ::LFJNNOOOGOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATELEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDLCMMOPKNG*, ::LFJNNOOOGOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATELEVELINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearLevelInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLevelInfo { static constexpr ::std::uintptr_t rva = 0xE18ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLevelInfo"; using Fn = Fn_ClearLevelInfo; };
    ::System::Void ClearLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CLEARLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CLEARLEVELINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE18AE60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE18B490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ContinueLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContinueLevel { static constexpr ::std::uintptr_t rva = 0xE18B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueLevel"; using Fn = Fn_ContinueLevel; };
    ::System::Void ContinueLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLevel = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_StartLevel { static constexpr ::std::uintptr_t rva = 0xE18B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevel"; using Fn = Fn_StartLevel; };
    ::System::Void StartLevel(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SaveTeam = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SaveTeam { static constexpr ::std::uintptr_t rva = 0xE18BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTeam"; using Fn = Fn_SaveTeam; };
    ::System::Void SaveTeam(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_SAVETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_SAVETEAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartLevelForDebug = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartLevelForDebug { static constexpr ::std::uintptr_t rva = 0xE18C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelForDebug"; using Fn = Fn_StartLevelForDebug; };
    ::System::Void StartLevelForDebug(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVELFORDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_STARTLEVELFORDEBUG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryQuitLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryQuitLevel { static constexpr ::std::uintptr_t rva = 0xE18C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQuitLevel"; using Fn = Fn_TryQuitLevel; };
    ::System::Void TryQuitLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_TRYQUITLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_TRYQUITLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStageInProgress = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStageInProgress { static constexpr ::std::uintptr_t rva = 0xE18C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageInProgress"; using Fn = Fn_IsStageInProgress; };
    ::System::Boolean IsStageInProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISSTAGEINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISSTAGEINPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInProgressLevelInfoBySeason = ::LDLCMMOPKNG* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetInProgressLevelInfoBySeason { static constexpr ::std::uintptr_t rva = 0xE18C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInProgressLevelInfoBySeason"; using Fn = Fn_GetInProgressLevelInfoBySeason; };
    ::LDLCMMOPKNG* GetInProgressLevelInfoBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETINPROGRESSLEVELINFOBYSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDLCMMOPKNG* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETINPROGRESSLEVELINFOBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLevelID = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetCurLevelID { static constexpr ::std::uintptr_t rva = 0xE18C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLevelID"; using Fn = Fn_GetCurLevelID; };
    ::System::UInt32 GetCurLevelID(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLevelInfo = ::RPG::Client::EvolveBuildLevelFromProto* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetCurLevelInfo { static constexpr ::std::uintptr_t rva = 0xE18C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLevelInfo"; using Fn = Fn_GetCurLevelInfo; };
    ::RPG::Client::EvolveBuildLevelFromProto* GetCurLevelInfo(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildLevelFromProto* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETCURLEVELINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStage = ::RPG::Client::EvolveBuildStage* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStage { static constexpr ::std::uintptr_t rva = 0xE18A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStage"; using Fn = Fn_GetStage; };
    ::RPG::Client::EvolveBuildStage* GetStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStage* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkill = ::RPG::Client::EvolveBuildSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkill { static constexpr ::std::uintptr_t rva = 0xE18C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkill"; using Fn = Fn_GetSkill; };
    ::RPG::Client::EvolveBuildSkill* GetSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonData = ::RPG::Client::EvolveBuildSeasonData* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSeasonData { static constexpr ::std::uintptr_t rva = 0xE18A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonData"; using Fn = Fn_GetSeasonData; };
    ::RPG::Client::EvolveBuildSeasonData* GetSeasonData(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildSeasonData* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonStrategy = ::GFNDLFEEPCK* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSeasonStrategy { static constexpr ::std::uintptr_t rva = 0xE18C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonStrategy"; using Fn = Fn_GetSeasonStrategy; };
    ::GFNDLFEEPCK* GetSeasonStrategy(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFNDLFEEPCK* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSeasonDataInBattle = ::RPG::Client::EvolveBuildSeasonData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeasonDataInBattle { static constexpr ::std::uintptr_t rva = 0xE18C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonDataInBattle"; using Fn = Fn_GetSeasonDataInBattle; };
    ::RPG::Client::EvolveBuildSeasonData* GetSeasonDataInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATAINBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildSeasonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONDATAINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSeasonStrategyInBattle = ::GFNDLFEEPCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeasonStrategyInBattle { static constexpr ::std::uintptr_t rva = 0xE18CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeasonStrategyInBattle"; using Fn = Fn_GetSeasonStrategyInBattle; };
    ::GFNDLFEEPCK* GetSeasonStrategyInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGYINBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFNDLFEEPCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONSTRATEGYINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormalWeapon = ::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNormalWeapon { static constexpr ::std::uintptr_t rva = 0xE18CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalWeapon"; using Fn = Fn_GetNormalWeapon; };
    ::RPG::Client::EvolveBuildCollectionGear* GetNormalWeapon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETNORMALWEAPON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETNORMALWEAPON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWeapon = ::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWeapon { static constexpr ::std::uintptr_t rva = 0xE189690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeapon"; using Fn = Fn_GetWeapon; };
    ::RPG::Client::EvolveBuildCollectionGear* GetWeapon(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGear = ::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGear { static constexpr ::std::uintptr_t rva = 0xE184000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGear"; using Fn = Fn_GetGear; };
    ::RPG::Client::EvolveBuildCollectionGear* GetGear(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGear* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInEvolveBuildBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInEvolveBuildBattle { static constexpr ::std::uintptr_t rva = 0xE18CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInEvolveBuildBattle"; using Fn = Fn_IsInEvolveBuildBattle; };
    static ::System::Boolean IsInEvolveBuildBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISINEVOLVEBUILDBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISINEVOLVEBUILDBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_SetAutoShowFlags = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_m_SetAutoShowFlags { static constexpr ::std::uintptr_t rva = 0xE18CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAutoShowFlags"; using Fn = Fn_m_SetAutoShowFlags; };
    ::System::Void m_SetAutoShowFlags(::System::Boolean a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_SETAUTOSHOWFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_SETAUTOSHOWFLAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReturnToMaze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReturnToMaze { static constexpr ::std::uintptr_t rva = 0xE18CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToMaze"; using Fn = Fn_ReturnToMaze; };
    ::System::Void ReturnToMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_RETURNTOMAZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_RETURNTOMAZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE18D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestTutorialLevelSkip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestTutorialLevelSkip { static constexpr ::std::uintptr_t rva = 0xE18D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestTutorialLevelSkip"; using Fn = Fn_RequestTutorialLevelSkip; };
    ::System::Void RequestTutorialLevelSkip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTTUTORIALLEVELSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTTUTORIALLEVELSKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSkillLevelUp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestSkillLevelUp { static constexpr ::std::uintptr_t rva = 0xE18D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSkillLevelUp"; using Fn = Fn_RequestSkillLevelUp; };
    ::System::Void RequestSkillLevelUp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestSkillLevelDown = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestSkillLevelDown { static constexpr ::std::uintptr_t rva = 0xE18D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSkillLevelDown"; using Fn = Fn_RequestSkillLevelDown; };
    ::System::Void RequestSkillLevelDown(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELDOWN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestSkillLevelReset = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_RequestSkillLevelReset { static constexpr ::std::uintptr_t rva = 0xE18D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSkillLevelReset"; using Fn = Fn_RequestSkillLevelReset; };
    ::System::Void RequestSkillLevelReset(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSKILLLEVELRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestStageReRandom = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestStageReRandom { static constexpr ::std::uintptr_t rva = 0xE18D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestStageReRandom"; using Fn = Fn_RequestStageReRandom; };
    ::System::Void RequestStageReRandom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSTAGERERANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REQUESTSTAGERERANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWeaponInitialLevel = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetWeaponInitialLevel { static constexpr ::std::uintptr_t rva = 0xE17F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeaponInitialLevel"; using Fn = Fn_GetWeaponInitialLevel; };
    ::System::UInt32 GetWeaponInitialLevel(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPONINITIALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETWEAPONINITIALLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewlyUnlockedGearIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetNewlyUnlockedGearIDs { static constexpr ::std::uintptr_t rva = 0xE18D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewlyUnlockedGearIDs"; using Fn = Fn_GetNewlyUnlockedGearIDs; };
    ::Il2CppList<::System::UInt32>* GetNewlyUnlockedGearIDs(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETNEWLYUNLOCKEDGEARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETNEWLYUNLOCKEDGEARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcTeamBonusBuffParam = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::MazeBuffRow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalcTeamBonusBuffParam { static constexpr ::std::uintptr_t rva = 0xE18DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcTeamBonusBuffParam"; using Fn = Fn_CalcTeamBonusBuffParam; };
    ::RPG::GameCore::FixPoint CalcTeamBonusBuffParam(::RPG::GameCore::MazeBuffRow* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CALCTEAMBONUSBUFFPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::MazeBuffRow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CALCTEAMBONUSBUFFPARAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInTutorialStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorialStage { static constexpr ::std::uintptr_t rva = 0xE18E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorialStage"; using Fn = Fn_IsInTutorialStage; };
    ::System::Boolean IsInTutorialStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTutorialStageID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTutorialStageID { static constexpr ::std::uintptr_t rva = 0xE18E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTutorialStageID"; using Fn = Fn_IsTutorialStageID; };
    ::System::Boolean IsTutorialStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISTUTORIALSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISTUTORIALSTAGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInTutorialStageInBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorialStageInBattle { static constexpr ::std::uintptr_t rva = 0xE18E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorialStageInBattle"; using Fn = Fn_IsInTutorialStageInBattle; };
    ::System::Boolean IsInTutorialStageInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGEINBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISINTUTORIALSTAGEINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTutorialStageIDBySeason = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetTutorialStageIDBySeason { static constexpr ::std::uintptr_t rva = 0xE18E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialStageIDBySeason"; using Fn = Fn_GetTutorialStageIDBySeason; };
    ::System::UInt32 GetTutorialStageIDBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETTUTORIALSTAGEIDBYSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETTUTORIALSTAGEIDBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInFirstPeriod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInFirstPeriod { static constexpr ::std::uintptr_t rva = 0xE18E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFirstPeriod"; using Fn = Fn_IsInFirstPeriod; };
    ::System::Boolean IsInFirstPeriod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISINFIRSTPERIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISINFIRSTPERIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProtoAvatar2Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::EHPLFHLNMIF*, const ::MethodInfo*);
    struct Hook_ProtoAvatar2Avatar { static constexpr ::std::uintptr_t rva = 0xE18E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtoAvatar2Avatar"; using Fn = Fn_ProtoAvatar2Avatar; };
    ::RPG::AvatarSystem::IAvatar* ProtoAvatar2Avatar(::EHPLFHLNMIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATAR2AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::EHPLFHLNMIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATAR2AVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProtoAvatars2Avatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProtoAvatars2Avatars { static constexpr ::std::uintptr_t rva = 0xE189E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtoAvatars2Avatars"; using Fn = Fn_ProtoAvatars2Avatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* ProtoAvatars2Avatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATARS2AVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_PROTOAVATARS2AVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillShopAvailable = ::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_IsSkillShopAvailable { static constexpr ::std::uintptr_t rva = 0xE18E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillShopAvailable"; using Fn = Fn_IsSkillShopAvailable; };
    ::System::Boolean IsSkillShopAvailable(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISSKILLSHOPAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISSKILLSHOPAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCoinCurrencyIconPathBySeason = ::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetCoinCurrencyIconPathBySeason { static constexpr ::std::uintptr_t rva = 0xE18E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoinCurrencyIconPathBySeason"; using Fn = Fn_GetCoinCurrencyIconPathBySeason; };
    ::System::String* GetCoinCurrencyIconPathBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETCOINCURRENCYICONPATHBYSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETCOINCURRENCYICONPATHBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillListBySeason = ::Il2CppList<::RPG::Client::EvolveBuildSkill*>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetSkillListBySeason { static constexpr ::std::uintptr_t rva = 0xE18E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillListBySeason"; using Fn = Fn_GetSkillListBySeason; };
    ::Il2CppList<::RPG::Client::EvolveBuildSkill*>* GetSkillListBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILLLISTBYSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildSkill*>* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSKILLLISTBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSkillRecommendation = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_ClearSkillRecommendation { static constexpr ::std::uintptr_t rva = 0xE18E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSkillRecommendation"; using Fn = Fn_ClearSkillRecommendation; };
    ::System::Void ClearSkillRecommendation(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CLEARSKILLRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CLEARSKILLRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshSkillRecommendation = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, ::RPG::Client::EvolveBuildCollectionGear*, const ::MethodInfo*);
    struct Hook_RefreshSkillRecommendation { static constexpr ::std::uintptr_t rva = 0xE18EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSkillRecommendation"; using Fn = Fn_RefreshSkillRecommendation; };
    ::System::Void RefreshSkillRecommendation(::RPG::Client::EvolveBuildStage* a1, ::RPG::Client::EvolveBuildCollectionGear* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_REFRESHSKILLRECOMMENDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, ::RPG::Client::EvolveBuildCollectionGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_REFRESHSKILLRECOMMENDATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryOpenLoadingPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryOpenLoadingPage { static constexpr ::std::uintptr_t rva = 0xE18F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOpenLoadingPage"; using Fn = Fn_TryOpenLoadingPage; };
    ::System::Void TryOpenLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENLOADINGPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCloseLoadingPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryCloseLoadingPage { static constexpr ::std::uintptr_t rva = 0xE18F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCloseLoadingPage"; using Fn = Fn_TryCloseLoadingPage; };
    ::System::Void TryCloseLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_TRYCLOSELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_TRYCLOSELOADINGPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckOpenPhaseResultDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckOpenPhaseResultDialog { static constexpr ::std::uintptr_t rva = 0xE18F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOpenPhaseResultDialog"; using Fn = Fn_CheckOpenPhaseResultDialog; };
    ::System::Boolean CheckOpenPhaseResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CHECKOPENPHASERESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CHECKOPENPHASERESULTDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryOpenPhaseResultDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryOpenPhaseResultDialog { static constexpr ::std::uintptr_t rva = 0xE18F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOpenPhaseResultDialog"; using Fn = Fn_TryOpenPhaseResultDialog; };
    ::System::Boolean TryOpenPhaseResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENPHASERESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_TRYOPENPHASERESULTDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoOpenPhaseResultDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoOpenPhaseResultDialog { static constexpr ::std::uintptr_t rva = 0xE18F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoOpenPhaseResultDialog"; using Fn = Fn_DoOpenPhaseResultDialog; };
    ::System::Void DoOpenPhaseResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_DOOPENPHASERESULTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_DOOPENPHASERESULTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenPhaseTreasureUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenPhaseTreasureUI { static constexpr ::std::uintptr_t rva = 0xE18F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPhaseTreasureUI"; using Fn = Fn_OpenPhaseTreasureUI; };
    ::System::Void OpenPhaseTreasureUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_OPENPHASETREASUREUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_OPENPHASETREASUREUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetCards { static constexpr ::std::uintptr_t rva = 0xE18FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCards"; using Fn = Fn_GetCards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* GetCards(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETCARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETCARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenResultPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenResultPage { static constexpr ::std::uintptr_t rva = 0xE181BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenResultPage"; using Fn = Fn_OpenResultPage; };
    ::System::Void OpenResultPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedGearEquipInfo = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook_GetSortedGearEquipInfo { static constexpr ::std::uintptr_t rva = 0xE189B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedGearEquipInfo"; using Fn = Fn_GetSortedGearEquipInfo; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* GetSortedGearEquipInfo(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSORTEDGEAREQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSORTEDGEAREQUIPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllStageChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllStageChallenged { static constexpr ::std::uintptr_t rva = 0xE17D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllStageChallenged"; using Fn = Fn_IsAllStageChallenged; };
    ::System::Boolean IsAllStageChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingUntakenFameReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingUntakenFameReward { static constexpr ::std::uintptr_t rva = 0xE190200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingUntakenFameReward"; using Fn = Fn_ExistingUntakenFameReward; };
    ::System::Boolean ExistingUntakenFameReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFAMEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFAMEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingUntakenFirstClearReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingUntakenFirstClearReward { static constexpr ::std::uintptr_t rva = 0xE1903C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingUntakenFirstClearReward"; using Fn = Fn_ExistingUntakenFirstClearReward; };
    ::System::Boolean ExistingUntakenFirstClearReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFIRSTCLEARREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENFIRSTCLEARREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingUntakenResidentReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingUntakenResidentReward { static constexpr ::std::uintptr_t rva = 0xE17D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingUntakenResidentReward"; using Fn = Fn_ExistingUntakenResidentReward; };
    ::System::Boolean ExistingUntakenResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENRESIDENTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_EXISTINGUNTAKENRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueLevelInBattlePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueLevelInBattlePhase { static constexpr ::std::uintptr_t rva = 0xE190500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueLevelInBattlePhase"; using Fn = Fn_ContinueLevelInBattlePhase; };
    ::System::Void ContinueLevelInBattlePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVELINBATTLEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_CONTINUELEVELINBATTLEPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnModuleInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInit { static constexpr ::std::uintptr_t rva = 0xE18AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInit"; using Fn = Fn_m_OnModuleInit; };
    ::System::Void m_OnModuleInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONMODULEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONMODULEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStages { static constexpr ::std::uintptr_t rva = 0xE190D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStages"; using Fn = Fn_m_InitStages; };
    ::System::Void m_InitStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSeasonStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSeasonStages { static constexpr ::std::uintptr_t rva = 0xE191B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSeasonStages"; using Fn = Fn_m_InitSeasonStages; };
    ::System::Void m_InitSeasonStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkills { static constexpr ::std::uintptr_t rva = 0xE1910D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkills"; using Fn = Fn_m_InitSkills; };
    ::System::Void m_InitSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSeasonDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSeasonDatas { static constexpr ::std::uintptr_t rva = 0xE1906D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSeasonDatas"; using Fn = Fn_m_InitSeasonDatas; };
    ::System::Void m_InitSeasonDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITSEASONDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCollectionGears = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCollectionGears { static constexpr ::std::uintptr_t rva = 0xE191400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCollectionGears"; using Fn = Fn_m_InitCollectionGears; };
    ::System::Void m_InitCollectionGears(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITCOLLECTIONGEARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITCOLLECTIONGEARS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCards { static constexpr ::std::uintptr_t rva = 0xE191940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCards"; using Fn = Fn_m_InitCards; };
    ::System::Void m_InitCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_INITCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_INITCARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildQueryInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildQueryInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE191CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildQueryInfoScRsp"; using Fn = Fn_m_OnGetEvolveBuildQueryInfoScRsp; };
    ::System::Void m_OnGetEvolveBuildQueryInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDQUERYINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDQUERYINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateGameInfo = ::System::Void (*)(void*, ::CJJHNFICDIM*, const ::MethodInfo*);
    struct Hook_m_UpdateGameInfo { static constexpr ::std::uintptr_t rva = 0xE192190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGameInfo"; using Fn = Fn_m_UpdateGameInfo; };
    ::System::Void m_UpdateGameInfo(::CJJHNFICDIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATEGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJJHNFICDIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATEGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateStages = ::System::Void (*)(void*, ::CJJHNFICDIM*, const ::MethodInfo*);
    struct Hook_m_UpdateStages { static constexpr ::std::uintptr_t rva = 0xE1926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStages"; using Fn = Fn_m_UpdateStages; };
    ::System::Void m_UpdateStages(::CJJHNFICDIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJJHNFICDIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateStagePeriods = ::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*);
    struct Hook_m_UpdateStagePeriods { static constexpr ::std::uintptr_t rva = 0xE193E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStagePeriods"; using Fn = Fn_m_UpdateStagePeriods; };
    ::System::Void m_UpdateStagePeriods(::HLOADNFIOOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGEPERIODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESTAGEPERIODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCollectedGears = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateCollectedGears { static constexpr ::std::uintptr_t rva = 0xE193910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCollectedGears"; using Fn = Fn_m_UpdateCollectedGears; };
    ::System::Void m_UpdateCollectedGears(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATECOLLECTEDGEARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATECOLLECTEDGEARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSkills = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_m_UpdateSkills { static constexpr ::std::uintptr_t rva = 0xE1932A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSkills"; using Fn = Fn_m_UpdateSkills; };
    ::System::Void m_UpdateSkills(::Il2CppObject* a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_UPDATESKILLS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildGiveupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildGiveupScRsp { static constexpr ::std::uintptr_t rva = 0xE193F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildGiveupScRsp"; using Fn = Fn_m_OnGetEvolveBuildGiveupScRsp; };
    ::System::Void m_OnGetEvolveBuildGiveupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDGIVEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDGIVEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildFinishScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildFinishScNotify { static constexpr ::std::uintptr_t rva = 0xE1940D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildFinishScNotify"; using Fn = Fn_m_OnGetEvolveBuildFinishScNotify; };
    ::System::Void m_OnGetEvolveBuildFinishScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDFINISHSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDFINISHSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildShopAbilityUpScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildShopAbilityUpScRsp { static constexpr ::std::uintptr_t rva = 0xE194270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildShopAbilityUpScRsp"; using Fn = Fn_m_OnGetEvolveBuildShopAbilityUpScRsp; };
    ::System::Void m_OnGetEvolveBuildShopAbilityUpScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildShopAbilityDownScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildShopAbilityDownScRsp { static constexpr ::std::uintptr_t rva = 0xE194420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildShopAbilityDownScRsp"; using Fn = Fn_m_OnGetEvolveBuildShopAbilityDownScRsp; };
    ::System::Void m_OnGetEvolveBuildShopAbilityDownScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYDOWNSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYDOWNSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildShopAbilityResetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildShopAbilityResetScRsp { static constexpr ::std::uintptr_t rva = 0xE1945D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildShopAbilityResetScRsp"; using Fn = Fn_m_OnGetEvolveBuildShopAbilityResetScRsp; };
    ::System::Void m_OnGetEvolveBuildShopAbilityResetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYRESETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDSHOPABILITYRESETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildCoinNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildCoinNotify { static constexpr ::std::uintptr_t rva = 0xE1946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildCoinNotify"; using Fn = Fn_m_OnGetEvolveBuildCoinNotify; };
    ::System::Void m_OnGetEvolveBuildCoinNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDCOINNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDCOINNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetEvolveBuildReRandomStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetEvolveBuildReRandomStageScRsp { static constexpr ::std::uintptr_t rva = 0xE1947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetEvolveBuildReRandomStageScRsp"; using Fn = Fn_m_OnGetEvolveBuildReRandomStageScRsp; };
    ::System::Void m_OnGetEvolveBuildReRandomStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDRERANDOMSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONGETEVOLVEBUILDRERANDOMSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEvolveBuildSkipTeachLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEvolveBuildSkipTeachLevelScRsp { static constexpr ::std::uintptr_t rva = 0xE194850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEvolveBuildSkipTeachLevelScRsp"; using Fn = Fn_m_OnEvolveBuildSkipTeachLevelScRsp; };
    ::System::Void m_OnEvolveBuildSkipTeachLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONEVOLVEBUILDSKIPTEACHLEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONEVOLVEBUILDSKIPTEACHLEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPVEBattleResultScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPVEBattleResultScRsp { static constexpr ::std::uintptr_t rva = 0xE194900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPVEBattleResultScRsp"; using Fn = Fn_m_OnPVEBattleResultScRsp; };
    ::System::Void m_OnPVEBattleResultScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONPVEBATTLERESULTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONPVEBATTLERESULTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleResultBeforePhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultBeforePhase { static constexpr ::std::uintptr_t rva = 0xE194A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultBeforePhase"; using Fn = Fn_m_OnBattleResultBeforePhase; };
    ::System::Void m_OnBattleResultBeforePhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPhaseResultDialogExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPhaseResultDialogExit { static constexpr ::std::uintptr_t rva = 0xE1951D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPhaseResultDialogExit"; using Fn = Fn_m_OnPhaseResultDialogExit; };
    ::System::Void m_OnPhaseResultDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONPHASERESULTDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONPHASERESULTDIALOGEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupLoadingStrategy = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_m_SetupLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xE190160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLoadingStrategy"; using Fn = Fn_m_SetupLoadingStrategy; };
    ::System::Void m_SetupLoadingStrategy(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_SETUPLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_SETUPLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIBattleEvolveBuildDeadLineStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIBattleEvolveBuildDeadLineStateChange { static constexpr ::std::uintptr_t rva = 0xE195220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIBattleEvolveBuildDeadLineStateChange"; using Fn = Fn_m_OnUIBattleEvolveBuildDeadLineStateChange; };
    ::System::Void m_OnUIBattleEvolveBuildDeadLineStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ONUIBATTLEEVOLVEBUILDDEADLINESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ONUIBATTLEEVOLVEBUILDDEADLINESTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenResultPage = ::System::Void (*)(void*, ::LDLCMMOPKNG*, ::IAPIIEJHLMP, const ::MethodInfo*);
    struct Hook_m_OpenResultPage { static constexpr ::std::uintptr_t rva = 0xE18FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenResultPage"; using Fn = Fn_m_OpenResultPage; };
    ::System::Void m_OpenResultPage(::LDLCMMOPKNG* a1, ::IAPIIEJHLMP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDLCMMOPKNG*, ::IAPIIEJHLMP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_OPENRESULTPAGE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SeasonCast = ::RPG::GameCore::EvolveBuildSeason (*)(void*, ::EDJKFOBBDJF, const ::MethodInfo*);
    struct Hook_m_SeasonCast { static constexpr ::std::uintptr_t rva = 0xE18C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SeasonCast"; using Fn = Fn_m_SeasonCast; };
    ::RPG::GameCore::EvolveBuildSeason m_SeasonCast(::EDJKFOBBDJF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_SEASONCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, ::EDJKFOBBDJF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_SEASONCAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLoadPagePathBySeason = ::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_m_GetLoadPagePathBySeason { static constexpr ::std::uintptr_t rva = 0xE18F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLoadPagePathBySeason"; using Fn = Fn_m_GetLoadPagePathBySeason; };
    ::System::String* m_GetLoadPagePathBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETLOADPAGEPATHBYSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETLOADPAGEPATHBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetResultPagePathBySeason = ::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_m_GetResultPagePathBySeason { static constexpr ::std::uintptr_t rva = 0xE1952E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetResultPagePathBySeason"; using Fn = Fn_m_GetResultPagePathBySeason; };
    ::System::String* m_GetResultPagePathBySeason(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETRESULTPAGEPATHBYSEASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETRESULTPAGEPATHBYSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSeasonInBattle = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSeasonInBattle { static constexpr ::std::uintptr_t rva = 0xE18C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSeasonInBattle"; using Fn = Fn_m_GetSeasonInBattle; };
    ::RPG::GameCore::EvolveBuildSeason m_GetSeasonInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONINBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GETSEASONINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::EvolveBuildModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE181010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::EvolveBuildModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentEvolveBuildLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEvolveBuildLevelID { static constexpr ::std::uintptr_t rva = 0xE195440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEvolveBuildLevelID"; using Fn = Fn_get_CurrentEvolveBuildLevelID; };
    ::System::UInt32 get_CurrentEvolveBuildLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_CURRENTEVOLVEBUILDLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_CURRENTEVOLVEBUILDLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInstance = ::RPG::Client::EvolveBuildLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInstance { static constexpr ::std::uintptr_t rva = 0xE195490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInstance"; using Fn = Fn_get_LevelInstance; };
    ::RPG::Client::EvolveBuildLevel* get_LevelInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_LEVELINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_LEVELINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stages = ::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stages { static constexpr ::std::uintptr_t rva = 0xE1954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stages"; using Fn = Fn_get_Stages; };
    ::Il2CppList<::RPG::Client::EvolveBuildStage*>* get_Stages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_STAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildStage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_STAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppList<::RPG::Client::EvolveBuildSkill*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xE1954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppList<::RPG::Client::EvolveBuildSkill*>* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildSkill*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedGearIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedGearIDs { static constexpr ::std::uintptr_t rva = 0xE1954F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedGearIDs"; using Fn = Fn_get_UnlockedGearIDs; };
    ::Il2CppObject* get_UnlockedGearIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_UNLOCKEDGEARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_UNLOCKEDGEARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedStageIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedStageIDs { static constexpr ::std::uintptr_t rva = 0xE195500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedStageIDs"; using Fn = Fn_get_LockedStageIDs; };
    ::Il2CppObject* get_LockedStageIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_LOCKEDSTAGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_LOCKEDSTAGEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xE195510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppList<::RPG::Client::EvolveBuildCard*>* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGivingUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGivingUp { static constexpr ::std::uintptr_t rva = 0xE195600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGivingUp"; using Fn = Fn_get_IsGivingUp; };
    ::System::Boolean get_IsGivingUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_ISGIVINGUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_ISGIVINGUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGivingUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGivingUp { static constexpr ::std::uintptr_t rva = 0xE195610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGivingUp"; using Fn = Fn_set_IsGivingUp; };
    ::System::Void set_IsGivingUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_SET_ISGIVINGUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_SET_ISGIVINGUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowDeadLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDeadLine { static constexpr ::std::uintptr_t rva = 0xE195620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDeadLine"; using Fn = Fn_get_ShowDeadLine; };
    ::System::Boolean get_ShowDeadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_SHOWDEADLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_SHOWDEADLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLastFinishNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLastFinishNotify { static constexpr ::std::uintptr_t rva = 0xE18F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLastFinishNotify"; using Fn = Fn_get_HasLastFinishNotify; };
    ::System::Boolean get_HasLastFinishNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_HASLASTFINISHNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_HASLASTFINISHNOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MainPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MainPagePath { static constexpr ::std::uintptr_t rva = 0xE18D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MainPagePath"; using Fn = Fn_get_u_MainPagePath; };
    ::System::String* get_u_MainPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_GET_MAINPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_GET_MAINPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllStageChallenged_b_u_63_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*);
    struct Hook_m_IsAllStageChallenged_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0xE195B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllStageChallenged>b__63_0"; using Fn = Fn_m_IsAllStageChallenged_b_u_63_0; };
    ::System::Boolean m_IsAllStageChallenged_b_u_63_0(::RPG::Client::EvolveBuildStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_B_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDMODULE_ISALLSTAGECHALLENGED_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildModule) == 0xA0, "EvolveBuildModule size mismatch");
static_assert(offsetof(EvolveBuildModule, m_LevelInstance) == 0x10, "EvolveBuildModule.m_LevelInstance offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_FirstPassQuestIDs) == 0x18, "EvolveBuildModule.m_FirstPassQuestIDs offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_InProgressLevelInfoList) == 0x20, "EvolveBuildModule.m_InProgressLevelInfoList offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_LoadingPage) == 0x28, "EvolveBuildModule.m_LoadingPage offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_LockedStageIDs_k_u_BackingField) == 0x30, "EvolveBuildModule.m_LockedStageIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_LastFinishNotify) == 0x38, "EvolveBuildModule.m_LastFinishNotify offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_GearCollectionDic) == 0x40, "EvolveBuildModule.m_GearCollectionDic offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_SeasonDataDict) == 0x48, "EvolveBuildModule.m_SeasonDataDict offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_Skills_k_u_BackingField) == 0x50, "EvolveBuildModule.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_UnlockedGearIDs_k_u_BackingField) == 0x58, "EvolveBuildModule.m_UnlockedGearIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_StageDict) == 0x60, "EvolveBuildModule.m_StageDict offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_CardsDict) == 0x68, "EvolveBuildModule.m_CardsDict offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_SkillDict) == 0x70, "EvolveBuildModule.m_SkillDict offset mismatch");
static_assert(offsetof(EvolveBuildModule, RedDotIgnoredStageIDs) == 0x78, "EvolveBuildModule.RedDotIgnoredStageIDs offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_Stages_k_u_BackingField) == 0x80, "EvolveBuildModule.m_Stages_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildModule, LastSelectGearID) == 0x88, "EvolveBuildModule.LastSelectGearID offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_AutoShowSeason) == 0x90, "EvolveBuildModule.m_AutoShowSeason offset mismatch");
static_assert(offsetof(EvolveBuildModule, LastAbandonGearID) == 0x94, "EvolveBuildModule.LastAbandonGearID offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_ShouldAutoShowMainPage) == 0x9C, "EvolveBuildModule.m_ShouldAutoShowMainPage offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_IsGivingUp_k_u_BackingField) == 0x9D, "EvolveBuildModule.m_IsGivingUp_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_ShouldAutoShowTutorialPage) == 0x9E, "EvolveBuildModule.m_ShouldAutoShowTutorialPage offset mismatch");
static_assert(offsetof(EvolveBuildModule, m_ShowDeadLine) == 0x9F, "EvolveBuildModule.m_ShowDeadLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
