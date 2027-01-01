#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EvolveBuildGearManager__EvolveBuildPauseConf.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildFeatureType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolvePeriodType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFB07B00)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB07EB0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDFORSELECTED_OFFSET UNITYSDK_OFFSET(0xFAF6AE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWCARD_OFFSET UNITYSDK_OFFSET(0xFAF6CA0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_APPLYCARD_OFFSET UNITYSDK_OFFSET(0xFAF6E50)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDONCE_OFFSET UNITYSDK_OFFSET(0xFAF7140)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_RECORDREFRESHEDCARD_OFFSET UNITYSDK_OFFSET(0xFAF7320)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDATBATTLESTART_OFFSET UNITYSDK_OFFSET(0xFAF7450)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDRANDOM_OFFSET UNITYSDK_OFFSET(0xFAF7730)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKCARDREROLL_OFFSET UNITYSDK_OFFSET(0xFAF7840)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_BASECARDREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xFAF7850)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDBAG_OFFSET UNITYSDK_OFFSET(0xFAF78B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_HASCARDSYSTEM_OFFSET UNITYSDK_OFFSET(0xFAF7B60)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDCAPACITY_OFFSET UNITYSDK_OFFSET(0xFAF7B00)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSELECT_OFFSET UNITYSDK_OFFSET(0xFAF7BC0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSELECT_OFFSET UNITYSDK_OFFSET(0xFAF7BD0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSKIPSELECT_OFFSET UNITYSDK_OFFSET(0xFAF7BE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSKIPSELECT_OFFSET UNITYSDK_OFFSET(0xFAF7BF0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMGEAR_OFFSET UNITYSDK_OFFSET(0xFAF7C00)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMCARD_OFFSET UNITYSDK_OFFSET(0xFAF8600)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASURE_OFFSET UNITYSDK_OFFSET(0xFAF8CF0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASUREPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xFAF9A20)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_INITFORDEBUGRANDOM_OFFSET UNITYSDK_OFFSET(0xFAF7E90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPORTCSVLOG_OFFSET UNITYSDK_OFFSET(0xFAF81B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISFEATUREACTIVE_OFFSET UNITYSDK_OFFSET(0xFAF9FC0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRIGGERFEATURE_OFFSET UNITYSDK_OFFSET(0xFAFA010)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_REVERTFEATURE_OFFSET UNITYSDK_OFFSET(0xFAFB140)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MINLVGEARLVUPONWAVE_OFFSET UNITYSDK_OFFSET(0xFAFB1A0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MODIFYGEARDELTALV_OFFSET UNITYSDK_OFFSET(0xFAFB5F0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_BIGTREASURE_OFFSET UNITYSDK_OFFSET(0xFAFB760)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONCONTINUOUSFEATUREFIRSTTIMEACTIVE_OFFSET UNITYSDK_OFFSET(0xFAFAF90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDPLUGINRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFB880)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDTOOLRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBD50)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRESONANCEIDSINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBEE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARTAGCONNECT_OFFSET UNITYSDK_OFFSET(0xFAFC020)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARDAMAGETYPECONNECT_OFFSET UNITYSDK_OFFSET(0xFAFC7B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASULTRAFORGERESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFB9B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNORMALFORGEPLUGINRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBA80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASPLUGINRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBB30)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASBROADCASTFORGERESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFC9B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASTOOLRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBCA0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASANOTHERFORGEMATERIALGEARRESONANCEINPACKET_OFFSET UNITYSDK_OFFSET(0xFAFBE40)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPSEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xFAFCB30)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xFAFCE00)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xFAFCE10)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xFAFCE20)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xFAFCE30)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PAUSECONFIGFORLUA_OFFSET UNITYSDK_OFFSET(0xFAFCE40)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xFAFCF60)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_REGISTERMODE_OFFSET UNITYSDK_OFFSET(0xFAFCF70)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xFAFCF80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONMAZEBUFFBINDING_OFFSET UNITYSDK_OFFSET(0xFAFD6B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFAFDA50)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPBASICDATA_OFFSET UNITYSDK_OFFSET(0xFAFD010)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xFAFEC60)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTYINUINT_OFFSET UNITYSDK_OFFSET(0xFB009C0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xFAFFFD0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0xFB00E80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWGEAR_OFFSET UNITYSDK_OFFSET(0xFAFA9C0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_LOSTGEAR_OFFSET UNITYSDK_OFFSET(0xFB01DE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASLOST_OFFSET UNITYSDK_OFFSET(0xFB01FA0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYGETGEARLEVEL_OFFSET UNITYSDK_OFFSET(0xFAF9990)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEAR_OFFSET UNITYSDK_OFFSET(0xFAFAED0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEARORPREADD_OFFSET UNITYSDK_OFFSET(0xFAFCA40)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISLASTMATERIALTOFORGE_OFFSET UNITYSDK_OFFSET(0xFB02070)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNOGEARFORSELECTED_OFFSET UNITYSDK_OFFSET(0xFB02310)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORSELECTED_OFFSET UNITYSDK_OFFSET(0xFB02470)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSPECIFIEDGEARFORSELECTED_OFFSET UNITYSDK_OFFSET(0xFB02930)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_AUTOSELECTGEAR_OFFSET UNITYSDK_OFFSET(0xFB03480)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORTREASURE_OFFSET UNITYSDK_OFFSET(0xFAF9340)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETGEARSELECTPROGRESS_OFFSET UNITYSDK_OFFSET(0xFB03A90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET UNITYSDK_OFFSET(0xFAFC200)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISTOOLFULL_OFFSET UNITYSDK_OFFSET(0xFB03410)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISPLUGINFULL_OFFSET UNITYSDK_OFFSET(0xFAFA950)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETSLOTCAPACITY_OFFSET UNITYSDK_OFFSET(0xFB03B90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETUNLOCKSLOTCAPACITY_OFFSET UNITYSDK_OFFSET(0xFB03C70)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_2 UNITYSDK_OFFSET(0xFB03D50)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_3 UNITYSDK_OFFSET(0xFB04450)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEXCEPTEQUIPPEDGEAR_OFFSET UNITYSDK_OFFSET(0xFAFC4E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PREADDGEARID_OFFSET UNITYSDK_OFFSET(0xFB045E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_PREADDGEARID_OFFSET UNITYSDK_OFFSET(0xFB045F0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONEQUIPGEARORPREADDGEARCHANGED_OFFSET UNITYSDK_OFFSET(0xFB01D90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETTREASUREPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xFAF9BC0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPASTPERIODWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFB00CC0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLPERIODMAXWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFB00DA0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENEXTRATURNSNAPSHOTHASH_OFFSET UNITYSDK_OFFSET(0xFB046A0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONKILLDEMONTREASURE_OFFSET UNITYSDK_OFFSET(0xFB04FF0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCONST_OFFSET UNITYSDK_OFFSET(0xFAFDBF0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPGEARATBATTLESTART_OFFSET UNITYSDK_OFFSET(0xFAFD770)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELENTITYDIEEVENT_OFFSET UNITYSDK_OFFSET(0xFB05280)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERBEGIN_OFFSET UNITYSDK_OFFSET(0xFB062D0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERFINISH_OFFSET UNITYSDK_OFFSET(0xFB06440)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETKILLSCORE_OFFSET UNITYSDK_OFFSET(0xFB05820)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITY_OFFSET UNITYSDK_OFFSET(0xFB06C60)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITYPHASE1_OFFSET UNITYSDK_OFFSET(0xFB06DD0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELMAINMONSTERCHANGE_OFFSET UNITYSDK_OFFSET(0xFB06F70)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_COSTGEARBYFORGE_OFFSET UNITYSDK_OFFSET(0xFB01820)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_UNEQUIPGEAR_OFFSET UNITYSDK_OFFSET(0xFB06FD0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUPGRADE_OFFSET UNITYSDK_OFFSET(0xFB01780)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEAREQUIP_OFFSET UNITYSDK_OFFSET(0xFB019E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUNEQUIP_OFFSET UNITYSDK_OFFSET(0xFB07090)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONADDBINDINGGEARMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xFB072B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONREMOVEBINDINGGEARMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xFB07140)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADY_OFFSET UNITYSDK_OFFSET(0xFB03240)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADYWITHADDITIONALGEAR_OFFSET UNITYSDK_OFFSET(0xFB02120)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRANDOMGEARBYWEIGHT_OFFSET UNITYSDK_OFFSET(0xFAF8050)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSELECTINFO_OFFSET UNITYSDK_OFFSET(0xFB027F0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_BEGINNEWWAVESTATINFO_OFFSET UNITYSDK_OFFSET(0xFB06870)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_FINISHCURWAVESTATINFO_OFFSET UNITYSDK_OFFSET(0xFB00900)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFB07520)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_COINFORFULLPACK_OFFSET UNITYSDK_OFFSET(0xFB076F0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOIN_OFFSET UNITYSDK_OFFSET(0xFB07700)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOINPERPIECE_OFFSET UNITYSDK_OFFSET(0xFB07710)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREALTERCOINPERPIECE_OFFSET UNITYSDK_OFFSET(0xFB07720)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKREROLL_OFFSET UNITYSDK_OFFSET(0xFB07730)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKLOSTGEAR_OFFSET UNITYSDK_OFFSET(0xFB07740)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISMAINMONSTERSUMMONED_OFFSET UNITYSDK_OFFSET(0xFB07750)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_ISMAINMONSTERSUMMONED_OFFSET UNITYSDK_OFFSET(0xFB07760)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPGEAR_OFFSET UNITYSDK_OFFSET(0xFB07770)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPTOOLANDFORGE_OFFSET UNITYSDK_OFFSET(0xFB07780)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPPLUGIN_OFFSET UNITYSDK_OFFSET(0xFB07790)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_STAGEMERGEDID_OFFSET UNITYSDK_OFFSET(0xFB077A0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_GEARSORTLISTS_OFFSET UNITYSDK_OFFSET(0xFB077B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKTOOLSLOT_OFFSET UNITYSDK_OFFSET(0xFB00860)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKPLUGINSLOT_OFFSET UNITYSDK_OFFSET(0xFB008B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CURKILLSCORE_OFFSET UNITYSDK_OFFSET(0xFB06C10)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58400u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipGear = 0x48u;
    static constexpr ::std::size_t kField_m_StatLogInfo = 0x50u;
    static constexpr ::std::size_t kField_m_CardRandom = 0x58u;
    static constexpr ::std::size_t kField_m_MonsterIdSetOfCurWave = 0x60u;
    static constexpr ::std::size_t kField_m_Collection = 0x68u;
    static constexpr ::std::size_t kField_m_CSVLogFolderPath = 0x70u;
    static constexpr ::std::size_t kField_m_LevelPeriodList = 0x78u;
    static constexpr ::std::size_t kField_m_GearDamageStatistics = 0x80u;
    static constexpr ::std::size_t kField_m_SeasonStrategy_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Const_KillExpBountyMap = 0x90u;
    static constexpr ::std::size_t kField_m_Const_KillCoinBountyMap = 0x98u;
    static constexpr ::std::size_t kField_m_EquipToolAndForge = 0xA0u;
    static constexpr ::std::size_t kField_m_LogRow = 0xA8u;
    static constexpr ::std::size_t kField_m_AllowedCard = 0xB0u;
    static constexpr ::std::size_t kField_m_CardBag = 0xB8u;
    static constexpr ::std::size_t kField_m_ExtraDataCache = 0xC0u;
    static constexpr ::std::size_t kField_m_EquipPlugin = 0xC8u;
    static constexpr ::std::size_t kField_m_AllowedGear = 0xD0u;
    static constexpr ::std::size_t kField_m_GearSortLists = 0xD8u;
    static constexpr ::std::size_t kField_m_Const_KillScoreBountyWeightMap = 0xE0u;
    static constexpr ::std::size_t kField_m_Const_LevelUpAbilityNamePrefix = 0xE8u;
    static constexpr ::std::size_t kField_m_TreasureProbability = 0xF0u;
    static constexpr ::std::size_t kField_m_Const_TreasureBaseProbability = 0xF8u;
    static constexpr ::std::size_t kField_m_StatParams = 0x100u;
    static constexpr ::std::size_t kField_m_Const_TreasureStepProbability = 0x108u;
    static constexpr ::std::size_t kField_m_ExpCalc = 0x110u;
    static constexpr ::std::size_t kField_m_LostGear = 0x118u;
    static constexpr ::std::size_t kField_m_CurPeriodID = 0x120u;
    static constexpr ::std::size_t kField_m_MaxUnlockPluginSlot = 0x124u;
    static constexpr ::std::size_t kField_m_ExExpRatio = 0x128u;
    static constexpr ::std::size_t kField_m_Const_ExpMultiplierByWave = 0x130u;
    static constexpr ::std::size_t kField_m_Period1RandomSeed = 0x138u;
    static constexpr ::std::size_t kField_m_StageMergedID = 0x13Cu;
    static constexpr ::std::size_t kField_m_LevelDifficulty = 0x140u;
    static constexpr ::std::size_t kField_m_ExCoinRatio = 0x148u;
    static constexpr ::std::size_t kField_m_Const_CoinForFullPack = 0x150u;
    static constexpr ::std::size_t kField_m_BaseCardReRollCount = 0x158u;
    static constexpr ::std::size_t kField_m_IsMainMonsterSummoned_k_u_BackingField = 0x15Cu;
    static constexpr ::std::size_t kField_m_IsUnlockCardReRoll = 0x15Du;
    static constexpr ::std::size_t kField_m_AutoSkipSelect_k_u_BackingField = 0x15Eu;
    static constexpr ::std::size_t kField_m_IsUnlockSkipGear = 0x15Fu;
    static constexpr ::std::size_t kField_m_Const_TreasureAlterCoinPerPiece = 0x160u;
    static constexpr ::std::size_t kField_m_PreAddGearID = 0x168u;
    static constexpr ::std::size_t kField_m_CurKillScoreFromNormal = 0x170u;
    static constexpr ::std::size_t kField_m_Const_TreasureBasicCoinPerPiece = 0x178u;
    static constexpr ::std::size_t kField_m_WaveExExpRatio = 0x180u;
    static constexpr ::std::size_t kField_m_ScoreMaxWeightOfCurWaveByKill = 0x188u;
    static constexpr ::std::size_t kField_m_ScoreWeightOfCurWaveByKill = 0x18Cu;
    static constexpr ::std::size_t kField_m_ScoreSpecialOfCurWaveByKill = 0x190u;
    static constexpr ::std::size_t kField_m_MaxToolSlot = 0x194u;
    static constexpr ::std::size_t kField_m_IsUnlockReRoll = 0x198u;
    static constexpr ::std::size_t kField_m_IsUnlockLostGear = 0x199u;
    static constexpr ::std::size_t kField_m_IsCardSetup = 0x19Au;
    static constexpr ::std::size_t kField_m_LevelPeriod = 0x19Cu;
    static constexpr ::std::size_t kField_m_Const_TreasureBasicCoin = 0x1A0u;
    static constexpr ::std::size_t kField_m_CurKillScoreFromSpecial = 0x1A8u;
    static constexpr ::std::size_t kField_m_CurContinuousFeatures = 0x1ACu;
    static constexpr ::std::size_t kField_m_StoryStep = 0x1B0u;
    static constexpr ::std::size_t kField_m_TreasureMissCount = 0x1B4u;
    static constexpr ::std::size_t kField_m_MaxUnlockToolSlot = 0x1B8u;
    static constexpr ::std::size_t kField_m_MaxPluginSlot = 0x1BCu;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x1C0u;
    static constexpr ::std::size_t kField_m_Const_KillScoreBountyMaxOfWave = 0x1C4u;
    static constexpr ::std::size_t kField_m_LostCount = 0x1C8u;
    static constexpr ::std::size_t kField_IsQuitAndGiveUp = 0x1CCu;
    static constexpr ::std::size_t kField_m_AutoSelect_k_u_BackingField = 0x1CDu;
    static constexpr ::std::size_t kField_m_CurCountdownTimer = 0x1D0u;
    static constexpr ::std::size_t kField_m_ReRollCount = 0x1D4u;
    static constexpr ::std::size_t kField_m_CoinTotalLevel = 0x1D8u;
    static constexpr ::std::size_t kField_m_Const_FinalWaveKillScoreBountyMaxOfWave = 0x1DCu;
    static constexpr ::std::size_t kField_GearSelectDialogOpenTimes = 0x1E0u;
    static constexpr ::std::uint32_t kStatic_TreasurePieceCountCsvColumn = 0x6A320u;
    static constexpr ::std::uint32_t kStatic_TreasureCsvColumn = 0x6A328u;
    static constexpr ::std::uint32_t kStatic_CardCsvColumn = 0x6A330u;
    static constexpr ::std::uint32_t kStatic_GearCsvColumn = 0x6A338u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB07B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB07EB0u;
    static constexpr ::std::uintptr_t kRva_GenCardForSelected = 0xFAF6AE0u;
    static constexpr ::std::uintptr_t kRva_GainNewCard = 0xFAF6CA0u;
    static constexpr ::std::uintptr_t kRva_ApplyCard = 0xFAF6E50u;
    static constexpr ::std::uintptr_t kRva_GenCardOnce = 0xFAF7140u;
    static constexpr ::std::uintptr_t kRva_m_RecordRefreshedCard = 0xFAF7320u;
    static constexpr ::std::uintptr_t kRva_m_SetupCardAtBattleStart = 0xFAF7450u;
    static constexpr ::std::uintptr_t kRva_m_SetupCardRandom = 0xFAF7730u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockCardReRoll = 0xFAF7840u;
    static constexpr ::std::uintptr_t kRva_get_BaseCardReRollCount = 0xFAF7850u;
    static constexpr ::std::uintptr_t kRva_get_CardBag = 0xFAF78B0u;
    static constexpr ::std::uintptr_t kRva_get_HasCardSystem = 0xFAF7B60u;
    static constexpr ::std::uintptr_t kRva_get_u_CardCapacity = 0xFAF7B00u;
    static constexpr ::std::uintptr_t kRva_get_AutoSelect = 0xFAF7BC0u;
    static constexpr ::std::uintptr_t kRva_set_AutoSelect = 0xFAF7BD0u;
    static constexpr ::std::uintptr_t kRva_get_AutoSkipSelect = 0xFAF7BE0u;
    static constexpr ::std::uintptr_t kRva_set_AutoSkipSelect = 0xFAF7BF0u;
    static constexpr ::std::uintptr_t kRva_DebugRandomGear = 0xFAF7C00u;
    static constexpr ::std::uintptr_t kRva_DebugRandomCard = 0xFAF8600u;
    static constexpr ::std::uintptr_t kRva_DebugRandomTreasure = 0xFAF8CF0u;
    static constexpr ::std::uintptr_t kRva_DebugRandomTreasurePieceCount = 0xFAF9A20u;
    static constexpr ::std::uintptr_t kRva_m_InitForDebugRandom = 0xFAF7E90u;
    static constexpr ::std::uintptr_t kRva_m_ExportCSVLog = 0xFAF81B0u;
    static constexpr ::std::uintptr_t kRva_IsFeatureActive = 0xFAF9FC0u;
    static constexpr ::std::uintptr_t kRva_TriggerFeature = 0xFAFA010u;
    static constexpr ::std::uintptr_t kRva_RevertFeature = 0xFAFB140u;
    static constexpr ::std::uintptr_t kRva_m_TryFeature_MinLvGearLvUpOnWave = 0xFAFB1A0u;
    static constexpr ::std::uintptr_t kRva_m_TryFeature_ModifyGearDeltaLv = 0xFAFB5F0u;
    static constexpr ::std::uintptr_t kRva_m_TryFeature_BigTreasure = 0xFAFB760u;
    static constexpr ::std::uintptr_t kRva_m_OnContinuousFeatureFirstTimeActive = 0xFAFAF90u;
    static constexpr ::std::uintptr_t kRva_HasWeaponAndPluginResonanceInPacket = 0xFAFB880u;
    static constexpr ::std::uintptr_t kRva_HasWeaponAndToolResonanceInPacket = 0xFAFBD50u;
    static constexpr ::std::uintptr_t kRva_GetResonanceIDsInPacket = 0xFAFBEE0u;
    static constexpr ::std::uintptr_t kRva_GetIsGearTagConnect = 0xFAFC020u;
    static constexpr ::std::uintptr_t kRva_GetIsGearDamageTypeConnect = 0xFAFC7B0u;
    static constexpr ::std::uintptr_t kRva_m_HasUltraForgeResonanceInPacket = 0xFAFB9B0u;
    static constexpr ::std::uintptr_t kRva_m_HasNormalForgePluginResonanceInPacket = 0xFAFBA80u;
    static constexpr ::std::uintptr_t kRva_m_HasPluginResonanceInPacket = 0xFAFBB30u;
    static constexpr ::std::uintptr_t kRva_m_HasBroadcastForgeResonanceInPacket = 0xFAFC9B0u;
    static constexpr ::std::uintptr_t kRva_m_HasToolResonanceInPacket = 0xFAFBCA0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnotherForgeMaterialGearResonanceInPacket = 0xFAFBE40u;
    static constexpr ::std::uintptr_t kRva_m_SetupSeasonStrategy = 0xFAFCB30u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xFAFCE00u;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xFAFCE10u;
    static constexpr ::std::uintptr_t kRva_get_SeasonStrategy = 0xFAFCE20u;
    static constexpr ::std::uintptr_t kRva_set_SeasonStrategy = 0xFAFCE30u;
    static constexpr ::std::uintptr_t kRva_get_PauseConfigForLua = 0xFAFCE40u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xFAFCF60u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_get_RegisterMode = 0xFAFCF70u;
    static constexpr int kSlot_get_RegisterMode = 38;
    static constexpr ::std::uintptr_t kRva_OnInitialize = 0xFAFCF80u;
    static constexpr int kSlot_OnInitialize = 31;
    static constexpr ::std::uintptr_t kRva_OnMazeBuffBinding = 0xFAFD6B0u;
    static constexpr int kSlot_OnMazeBuffBinding = 29;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFAFDA50u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_m_SetupBasicData = 0xFAFD010u;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xFAFEC60u;
    static constexpr int kSlot_GenStatistics = 22;
    static constexpr ::std::uintptr_t kRva_GetPropertyInUint = 0xFB009C0u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xFAFFFD0u;
    static constexpr ::std::uintptr_t kRva_SetProperty = 0xFB00E80u;
    static constexpr ::std::uintptr_t kRva_GainNewGear = 0xFAFA9C0u;
    static constexpr ::std::uintptr_t kRva_LostGear = 0xFB01DE0u;
    static constexpr ::std::uintptr_t kRva_HasLost = 0xFB01FA0u;
    static constexpr ::std::uintptr_t kRva_TryGetGearLevel = 0xFAF9990u;
    static constexpr ::std::uintptr_t kRva_HasGear = 0xFAFAED0u;
    static constexpr ::std::uintptr_t kRva_HasGearOrPreAdd = 0xFAFCA40u;
    static constexpr ::std::uintptr_t kRva_IsLastMaterialToForge = 0xFB02070u;
    static constexpr ::std::uintptr_t kRva_HasNoGearForSelected = 0xFB02310u;
    static constexpr ::std::uintptr_t kRva_GenGearForSelected = 0xFB02470u;
    static constexpr ::std::uintptr_t kRva_GenSpecifiedGearForSelected = 0xFB02930u;
    static constexpr ::std::uintptr_t kRva_AutoSelectGear = 0xFB03480u;
    static constexpr ::std::uintptr_t kRva_GenGearForTreasure = 0xFAF9340u;
    static constexpr ::std::uintptr_t kRva_GetGearSelectProgress = 0xFB03A90u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedGear = 0xFAFC200u;
    static constexpr ::std::uintptr_t kRva_IsToolFull = 0xFB03410u;
    static constexpr ::std::uintptr_t kRva_IsPluginFull = 0xFAFA950u;
    static constexpr ::std::uintptr_t kRva_GetSlotCapacity = 0xFB03B90u;
    static constexpr ::std::uintptr_t kRva_GetUnlockSlotCapacity = 0xFB03C70u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedGear_2 = 0xFB03D50u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedGear_3 = 0xFB04450u;
    static constexpr ::std::uintptr_t kRva_GetAllExceptEquippedGear = 0xFAFC4E0u;
    static constexpr ::std::uintptr_t kRva_get_PreAddGearID = 0xFB045E0u;
    static constexpr ::std::uintptr_t kRva_set_PreAddGearID = 0xFB045F0u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipGearOrPreAddGearChanged = 0xFB01D90u;
    static constexpr ::std::uintptr_t kRva_GetTreasurePieceCount = 0xFAF9BC0u;
    static constexpr ::std::uintptr_t kRva_GetPastPeriodWaveCount = 0xFB00CC0u;
    static constexpr ::std::uintptr_t kRva_GetAllPeriodMaxWaveCount = 0xFB00DA0u;
    static constexpr ::std::uintptr_t kRva_GenExtraTurnSnapshotHash = 0xFB046A0u;
    static constexpr ::std::uintptr_t kRva_OnKillDemonTreasure = 0xFB04FF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupConst = 0xFAFDBF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupGearAtBattleStart = 0xFAFD770u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEntityDieEvent = 0xFB05280u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterBegin = 0xFB062D0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterFinish = 0xFB06440u;
    static constexpr ::std::uintptr_t kRva_m_GetKillScore = 0xFB05820u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelDamageEntity = 0xFB06C60u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelDamageEntityPhase1 = 0xFB06DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelMainMonsterChange = 0xFB06F70u;
    static constexpr ::std::uintptr_t kRva_m_CostGearByForge = 0xFB01820u;
    static constexpr ::std::uintptr_t kRva_m_UnEquipGear = 0xFB06FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGearUpgrade = 0xFB01780u;
    static constexpr ::std::uintptr_t kRva_m_OnGearEquip = 0xFB019E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGearUnEquip = 0xFB07090u;
    static constexpr ::std::uintptr_t kRva_m_OnAddBindingGearMazeBuff = 0xFB072B0u;
    static constexpr ::std::uintptr_t kRva_m_OnRemoveBindingGearMazeBuff = 0xFB07140u;
    static constexpr ::std::uintptr_t kRva_m_IsAllMaterialsReady = 0xFB03240u;
    static constexpr ::std::uintptr_t kRva_m_IsAllMaterialsReadyWithAdditionalGear = 0xFB02120u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomGearByWeight = 0xFAF8050u;
    static constexpr ::std::uintptr_t kRva_m_GenGearSelectInfo = 0xFB027F0u;
    static constexpr ::std::uintptr_t kRva_m_BeginNewWaveStatInfo = 0xFB06870u;
    static constexpr ::std::uintptr_t kRva_m_FinishCurWaveStatInfo = 0xFB00900u;
    static constexpr ::std::uintptr_t kRva_m_GenGearSnapshot = 0xFB07520u;
    static constexpr ::std::uintptr_t kRva_get_Const_CoinForFullPack = 0xFB076F0u;
    static constexpr ::std::uintptr_t kRva_get_Const_TreasureBasicCoin = 0xFB07700u;
    static constexpr ::std::uintptr_t kRva_get_Const_TreasureBasicCoinPerPiece = 0xFB07710u;
    static constexpr ::std::uintptr_t kRva_get_Const_TreasureAlterCoinPerPiece = 0xFB07720u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockReRoll = 0xFB07730u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockLostGear = 0xFB07740u;
    static constexpr ::std::uintptr_t kRva_get_IsMainMonsterSummoned = 0xFB07750u;
    static constexpr ::std::uintptr_t kRva_set_IsMainMonsterSummoned = 0xFB07760u;
    static constexpr ::std::uintptr_t kRva_get_EquipGear = 0xFB07770u;
    static constexpr ::std::uintptr_t kRva_get_EquipToolAndForge = 0xFB07780u;
    static constexpr ::std::uintptr_t kRva_get_EquipPlugin = 0xFB07790u;
    static constexpr ::std::uintptr_t kRva_get_StageMergedID = 0xFB077A0u;
    static constexpr ::std::uintptr_t kRva_get_GearSortLists = 0xFB077B0u;
    static constexpr ::std::uintptr_t kRva_get_u_MaxLockToolSlot = 0xFB00860u;
    static constexpr ::std::uintptr_t kRva_get_u_MaxLockPluginSlot = 0xFB008B0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurKillScore = 0xFB06C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager_TypeDefinitionIndex = 58400u;
#pragma pack(push, 1)
class EvolveBuildGearManager : public ::LHHEGNEBMLN {
public:
    using DebugCsvMode = ::RPG::GameCore::EvolveBuildGearManager__DebugCsvMode;
    using DebugCsvLogRow = ::RPG::GameCore::EvolveBuildGearManager__DebugCsvLogRow;
    using ExpCalculator = ::RPG::GameCore::EvolveBuildGearManager__ExpCalculator;
    using DeadLineState = ::RPG::GameCore::EvolveBuildGearManager__DeadLineState;
    using EvolveBuildSelectPriority = ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildSelectPriority;
    using EarlyAccessStrategy = ::RPG::GameCore::EvolveBuildGearManager__EarlyAccessStrategy;
    using SecondChapterStrategy = ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy;
    using IEvolveBuildSeasonStrategy = ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy;
    using EvolveBuildPauseConfig = ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig;
    using IEvolveBuildTreasureStrategy = ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy;
    using u_u_c_u_DisplayClass100_0 = ::RPG::GameCore::EvolveBuildGearManager__u_u_c_u_DisplayClass100_0;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_EquipGear; // 0x48
    ::MOOEMCFGGNM* m_StatLogInfo; // 0x50
    ::DEEJKBIMHAA* m_CardRandom; // 0x58
    ::Il2CppObject* m_MonsterIdSetOfCurWave; // 0x60
    ::OCCMJNNBBKC* m_Collection; // 0x68
    ::System::String* m_CSVLogFolderPath; // 0x70
    ::Il2CppArray<::System::UInt32>* m_LevelPeriodList; // 0x78
    ::Il2CppDictionary<::System::UInt32, ::NBEAPDPABLI*>* m_GearDamageStatistics; // 0x80
    ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy* m_SeasonStrategy_k_u_BackingField; // 0x88
    ::Il2CppArray<::System::UInt32>* m_Const_KillExpBountyMap; // 0x90
    ::Il2CppArray<::System::UInt32>* m_Const_KillCoinBountyMap; // 0x98
    ::Il2CppList<::System::UInt32>* m_EquipToolAndForge; // 0xA0
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearManager__DebugCsvLogRow>* m_LogRow; // 0xA8
    ::Il2CppList<::System::UInt32>* m_AllowedCard; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::CBJLKMFPGAC*>* m_CardBag; // 0xB8
    ::CEFLOOJMCOO* m_ExtraDataCache; // 0xC0
    ::Il2CppList<::System::UInt32>* m_EquipPlugin; // 0xC8
    ::Il2CppList<::System::UInt32>* m_AllowedGear; // 0xD0
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* m_GearSortLists; // 0xD8
    ::Il2CppArray<::System::UInt32>* m_Const_KillScoreBountyWeightMap; // 0xE0
    ::Il2CppArray<::System::String*>* m_Const_LevelUpAbilityNamePrefix; // 0xE8
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_TreasureProbability; // 0xF0
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_Const_TreasureBaseProbability; // 0xF8
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_StatParams; // 0x100
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_Const_TreasureStepProbability; // 0x108
    ::RPG::GameCore::EvolveBuildGearManager__ExpCalculator* m_ExpCalc; // 0x110
    ::Il2CppList<::System::UInt32>* m_LostGear; // 0x118
    ::System::UInt32 m_CurPeriodID; // 0x120
    ::System::Int32 m_MaxUnlockPluginSlot; // 0x124
    ::RPG::GameCore::FixPoint m_ExExpRatio; // 0x128
    ::RPG::GameCore::FixPoint m_Const_ExpMultiplierByWave; // 0x130
    ::System::UInt32 m_Period1RandomSeed; // 0x138
    ::System::UInt32 m_StageMergedID; // 0x13C
    ::RPG::GameCore::FixPoint m_LevelDifficulty; // 0x140
    ::RPG::GameCore::FixPoint m_ExCoinRatio; // 0x148
    ::RPG::GameCore::FixPoint m_Const_CoinForFullPack; // 0x150
    ::System::UInt32 m_BaseCardReRollCount; // 0x158
    ::System::Boolean m_IsMainMonsterSummoned_k_u_BackingField; // 0x15C
    ::System::Boolean m_IsUnlockCardReRoll; // 0x15D
    ::System::Boolean m_AutoSkipSelect_k_u_BackingField; // 0x15E
    ::System::Boolean m_IsUnlockSkipGear; // 0x15F
    ::RPG::GameCore::FixPoint m_Const_TreasureAlterCoinPerPiece; // 0x160
    ::std::uint8_t m_PreAddGearID[0x8]; // 0x168 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_CurKillScoreFromNormal; // 0x170
    ::std::uint8_t _pad_0x174[0x4];
    ::RPG::GameCore::FixPoint m_Const_TreasureBasicCoinPerPiece; // 0x178
    ::RPG::GameCore::FixPoint m_WaveExExpRatio; // 0x180
    ::System::UInt32 m_ScoreMaxWeightOfCurWaveByKill; // 0x188
    ::System::UInt32 m_ScoreWeightOfCurWaveByKill; // 0x18C
    ::System::UInt32 m_ScoreSpecialOfCurWaveByKill; // 0x190
    ::System::Int32 m_MaxToolSlot; // 0x194
    ::System::Boolean m_IsUnlockReRoll; // 0x198
    ::System::Boolean m_IsUnlockLostGear; // 0x199
    ::System::Boolean m_IsCardSetup; // 0x19A
    ::std::uint8_t _pad_0x19B[0x1];
    ::RPG::GameCore::EvolvePeriodType m_LevelPeriod; // 0x19C
    ::RPG::GameCore::FixPoint m_Const_TreasureBasicCoin; // 0x1A0
    ::System::UInt32 m_CurKillScoreFromSpecial; // 0x1A8
    ::RPG::GameCore::EvolveBuildFeatureType m_CurContinuousFeatures; // 0x1AC
    ::System::UInt32 m_StoryStep; // 0x1B0
    ::System::UInt32 m_TreasureMissCount; // 0x1B4
    ::System::Int32 m_MaxUnlockToolSlot; // 0x1B8
    ::System::Int32 m_MaxPluginSlot; // 0x1BC
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x1C0
    ::System::UInt32 m_Const_KillScoreBountyMaxOfWave; // 0x1C4
    ::System::UInt32 m_LostCount; // 0x1C8
    ::System::Boolean IsQuitAndGiveUp; // 0x1CC
    ::System::Boolean m_AutoSelect_k_u_BackingField; // 0x1CD
    ::std::uint8_t _pad_0x1CE[0x2];
    ::System::UInt32 m_CurCountdownTimer; // 0x1D0
    ::System::UInt32 m_ReRollCount; // 0x1D4
    ::System::UInt32 m_CoinTotalLevel; // 0x1D8
    ::System::UInt32 m_Const_FinalWaveKillScoreBountyMaxOfWave; // 0x1DC
    ::System::UInt32 GearSelectDialogOpenTimes; // 0x1E0
    ::std::uint8_t _tail_pad_0x1E4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_TreasurePieceCountCsvColumn() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildGearManager_TypeDefinitionIndex, 0x6A320u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_TreasureCsvColumn() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildGearManager_TypeDefinitionIndex, 0x6A328u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_CardCsvColumn() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildGearManager_TypeDefinitionIndex, 0x6A330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_GearCsvColumn() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildGearManager_TypeDefinitionIndex, 0x6A338u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB07B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB07EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GenCardForSelected = ::System::Void (*)(void*, ::Il2CppList<::HKOJMGEMDNN*>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GenCardForSelected { static constexpr ::std::uintptr_t rva = 0xFAF6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenCardForSelected"; using Fn = Fn_GenCardForSelected; };
    ::System::Void GenCardForSelected(::Il2CppList<::HKOJMGEMDNN*>* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDFORSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HKOJMGEMDNN*>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDFORSELECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GainNewCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GainNewCard { static constexpr ::std::uintptr_t rva = 0xFAF6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GainNewCard"; using Fn = Fn_GainNewCard; };
    ::System::Void GainNewCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyCard = ::System::Void (*)(void*, ::CBJLKMFPGAC*, const ::MethodInfo*);
    struct Hook_ApplyCard { static constexpr ::std::uintptr_t rva = 0xFAF6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCard"; using Fn = Fn_ApplyCard; };
    ::System::Void ApplyCard(::CBJLKMFPGAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_APPLYCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBJLKMFPGAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_APPLYCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenCardOnce = ::HKOJMGEMDNN* (*)(void*, const ::MethodInfo*);
    struct Hook_GenCardOnce { static constexpr ::std::uintptr_t rva = 0xFAF7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenCardOnce"; using Fn = Fn_GenCardOnce; };
    ::HKOJMGEMDNN* GenCardOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDONCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKOJMGEMDNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENCARDONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordRefreshedCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordRefreshedCard { static constexpr ::std::uintptr_t rva = 0xFAF7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordRefreshedCard"; using Fn = Fn_m_RecordRefreshedCard; };
    ::System::Void m_RecordRefreshedCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_RECORDREFRESHEDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_RECORDREFRESHEDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupCardAtBattleStart = ::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*);
    struct Hook_m_SetupCardAtBattleStart { static constexpr ::std::uintptr_t rva = 0xFAF7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCardAtBattleStart"; using Fn = Fn_m_SetupCardAtBattleStart; };
    ::System::Void m_SetupCardAtBattleStart(::NGDGDIGJPFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDATBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDATBATTLESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupCardRandom = ::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*);
    struct Hook_m_SetupCardRandom { static constexpr ::std::uintptr_t rva = 0xFAF7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCardRandom"; using Fn = Fn_m_SetupCardRandom; };
    ::System::Void m_SetupCardRandom(::NGDGDIGJPFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCARDRANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlockCardReRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockCardReRoll { static constexpr ::std::uintptr_t rva = 0xFAF7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockCardReRoll"; using Fn = Fn_get_IsUnlockCardReRoll; };
    ::System::Boolean get_IsUnlockCardReRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKCARDREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKCARDREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseCardReRollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseCardReRollCount { static constexpr ::std::uintptr_t rva = 0xFAF7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseCardReRollCount"; using Fn = Fn_get_BaseCardReRollCount; };
    ::System::UInt32 get_BaseCardReRollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_BASECARDREROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_BASECARDREROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardBag = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardBag { static constexpr ::std::uintptr_t rva = 0xFAF78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardBag"; using Fn = Fn_get_CardBag; };
    ::Il2CppArray<::System::UInt32>* get_CardBag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDBAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDBAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCardSystem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCardSystem { static constexpr ::std::uintptr_t rva = 0xFAF7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCardSystem"; using Fn = Fn_get_HasCardSystem; };
    ::System::Boolean get_HasCardSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_HASCARDSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_HASCARDSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CardCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CardCapacity { static constexpr ::std::uintptr_t rva = 0xFAF7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CardCapacity"; using Fn = Fn_get_u_CardCapacity; };
    ::System::Int32 get_u_CardCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CARDCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSelect { static constexpr ::std::uintptr_t rva = 0xFAF7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSelect"; using Fn = Fn_get_AutoSelect; };
    ::System::Boolean get_AutoSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoSelect { static constexpr ::std::uintptr_t rva = 0xFAF7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoSelect"; using Fn = Fn_set_AutoSelect; };
    ::System::Void set_AutoSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoSkipSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSkipSelect { static constexpr ::std::uintptr_t rva = 0xFAF7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSkipSelect"; using Fn = Fn_get_AutoSkipSelect; };
    ::System::Boolean get_AutoSkipSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSKIPSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_AUTOSKIPSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoSkipSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoSkipSelect { static constexpr ::std::uintptr_t rva = 0xFAF7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoSkipSelect"; using Fn = Fn_set_AutoSkipSelect; };
    ::System::Void set_AutoSkipSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSKIPSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_AUTOSKIPSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugRandomGear = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DebugRandomGear { static constexpr ::std::uintptr_t rva = 0xFAF7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugRandomGear"; using Fn = Fn_DebugRandomGear; };
    ::System::String* DebugRandomGear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugRandomCard = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DebugRandomCard { static constexpr ::std::uintptr_t rva = 0xFAF8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugRandomCard"; using Fn = Fn_DebugRandomCard; };
    ::System::String* DebugRandomCard(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugRandomTreasure = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DebugRandomTreasure { static constexpr ::std::uintptr_t rva = 0xFAF8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugRandomTreasure"; using Fn = Fn_DebugRandomTreasure; };
    ::System::String* DebugRandomTreasure(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugRandomTreasurePieceCount = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DebugRandomTreasurePieceCount { static constexpr ::std::uintptr_t rva = 0xFAF9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugRandomTreasurePieceCount"; using Fn = Fn_DebugRandomTreasurePieceCount; };
    ::System::String* DebugRandomTreasurePieceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASUREPIECECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DEBUGRANDOMTREASUREPIECECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitForDebugRandom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitForDebugRandom { static constexpr ::std::uintptr_t rva = 0xFAF7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitForDebugRandom"; using Fn = Fn_m_InitForDebugRandom; };
    ::System::Void m_InitForDebugRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_INITFORDEBUGRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_INITFORDEBUGRANDOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExportCSVLog = ::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__DebugCsvMode, const ::MethodInfo*);
    struct Hook_m_ExportCSVLog { static constexpr ::std::uintptr_t rva = 0xFAF81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExportCSVLog"; using Fn = Fn_m_ExportCSVLog; };
    ::System::String* m_ExportCSVLog(::RPG::GameCore::EvolveBuildGearManager__DebugCsvMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPORTCSVLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__DebugCsvMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPORTCSVLOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFeatureActive = ::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*);
    struct Hook_IsFeatureActive { static constexpr ::std::uintptr_t rva = 0xFAF9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureActive"; using Fn = Fn_IsFeatureActive; };
    ::System::Boolean IsFeatureActive(::RPG::GameCore::EvolveBuildFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISFEATUREACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISFEATUREACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerFeature = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*);
    struct Hook_TriggerFeature { static constexpr ::std::uintptr_t rva = 0xFAFA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFeature"; using Fn = Fn_TriggerFeature; };
    ::System::Void TriggerFeature(::RPG::GameCore::EvolveBuildFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRIGGERFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRIGGERFEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertFeature = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*);
    struct Hook_RevertFeature { static constexpr ::std::uintptr_t rva = 0xFAFB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertFeature"; using Fn = Fn_RevertFeature; };
    ::System::Void RevertFeature(::RPG::GameCore::EvolveBuildFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_REVERTFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_REVERTFEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFeature_MinLvGearLvUpOnWave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFeature_MinLvGearLvUpOnWave { static constexpr ::std::uintptr_t rva = 0xFAFB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFeature_MinLvGearLvUpOnWave"; using Fn = Fn_m_TryFeature_MinLvGearLvUpOnWave; };
    ::System::Void m_TryFeature_MinLvGearLvUpOnWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MINLVGEARLVUPONWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MINLVGEARLVUPONWAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFeature_ModifyGearDeltaLv = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryFeature_ModifyGearDeltaLv { static constexpr ::std::uintptr_t rva = 0xFAFB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFeature_ModifyGearDeltaLv"; using Fn = Fn_m_TryFeature_ModifyGearDeltaLv; };
    ::System::Void m_TryFeature_ModifyGearDeltaLv(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MODIFYGEARDELTALV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_MODIFYGEARDELTALV_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryFeature_BigTreasure = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>**, const ::MethodInfo*);
    struct Hook_m_TryFeature_BigTreasure { static constexpr ::std::uintptr_t rva = 0xFAFB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFeature_BigTreasure"; using Fn = Fn_m_TryFeature_BigTreasure; };
    ::System::Void m_TryFeature_BigTreasure(::Il2CppArray<::RPG::GameCore::FixPoint>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_BIGTREASURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYFEATURE_BIGTREASURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContinuousFeatureFirstTimeActive = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*);
    struct Hook_m_OnContinuousFeatureFirstTimeActive { static constexpr ::std::uintptr_t rva = 0xFAFAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContinuousFeatureFirstTimeActive"; using Fn = Fn_m_OnContinuousFeatureFirstTimeActive; };
    ::System::Void m_OnContinuousFeatureFirstTimeActive(::RPG::GameCore::EvolveBuildFeatureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONCONTINUOUSFEATUREFIRSTTIMEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildFeatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONCONTINUOUSFEATUREFIRSTTIMEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasWeaponAndPluginResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HasWeaponAndPluginResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasWeaponAndPluginResonanceInPacket"; using Fn = Fn_HasWeaponAndPluginResonanceInPacket; };
    ::System::Boolean HasWeaponAndPluginResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDPLUGINRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDPLUGINRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasWeaponAndToolResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HasWeaponAndToolResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasWeaponAndToolResonanceInPacket"; using Fn = Fn_HasWeaponAndToolResonanceInPacket; };
    ::System::Boolean HasWeaponAndToolResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDTOOLRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASWEAPONANDTOOLRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetResonanceIDsInPacket = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResonanceIDsInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResonanceIDsInPacket"; using Fn = Fn_GetResonanceIDsInPacket; };
    ::Il2CppList<::System::UInt32>* GetResonanceIDsInPacket(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRESONANCEIDSINPACKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRESONANCEIDSINPACKET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsGearTagConnect = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetIsGearTagConnect { static constexpr ::std::uintptr_t rva = 0xFAFC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsGearTagConnect"; using Fn = Fn_GetIsGearTagConnect; };
    ::System::Boolean GetIsGearTagConnect(::System::UInt32 a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARTAGCONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARTAGCONNECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIsGearDamageTypeConnect = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetIsGearDamageTypeConnect { static constexpr ::std::uintptr_t rva = 0xFAFC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsGearDamageTypeConnect"; using Fn = Fn_GetIsGearDamageTypeConnect; };
    ::System::Boolean GetIsGearDamageTypeConnect(::RPG::GameCore::AttackDamageType a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARDAMAGETYPECONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETISGEARDAMAGETYPECONNECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasUltraForgeResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasUltraForgeResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasUltraForgeResonanceInPacket"; using Fn = Fn_m_HasUltraForgeResonanceInPacket; };
    ::System::Boolean m_HasUltraForgeResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASULTRAFORGERESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASULTRAFORGERESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasNormalForgePluginResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasNormalForgePluginResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasNormalForgePluginResonanceInPacket"; using Fn = Fn_m_HasNormalForgePluginResonanceInPacket; };
    ::System::Boolean m_HasNormalForgePluginResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNORMALFORGEPLUGINRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNORMALFORGEPLUGINRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasPluginResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasPluginResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasPluginResonanceInPacket"; using Fn = Fn_m_HasPluginResonanceInPacket; };
    ::System::Boolean m_HasPluginResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASPLUGINRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASPLUGINRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasBroadcastForgeResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasBroadcastForgeResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasBroadcastForgeResonanceInPacket"; using Fn = Fn_m_HasBroadcastForgeResonanceInPacket; };
    ::System::Boolean m_HasBroadcastForgeResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASBROADCASTFORGERESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASBROADCASTFORGERESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasToolResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveGearType, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasToolResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasToolResonanceInPacket"; using Fn = Fn_m_HasToolResonanceInPacket; };
    ::System::Boolean m_HasToolResonanceInPacket(::System::UInt32 a1, ::RPG::GameCore::EvolveGearType a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASTOOLRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::EvolveGearType, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASTOOLRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HasAnotherForgeMaterialGearResonanceInPacket = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_HasAnotherForgeMaterialGearResonanceInPacket { static constexpr ::std::uintptr_t rva = 0xFAFBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAnotherForgeMaterialGearResonanceInPacket"; using Fn = Fn_m_HasAnotherForgeMaterialGearResonanceInPacket; };
    ::System::Boolean m_HasAnotherForgeMaterialGearResonanceInPacket(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASANOTHERFORGEMATERIALGEARRESONANCEINPACKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASANOTHERFORGEMATERIALGEARRESONANCEINPACKET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupSeasonStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSeasonStrategy { static constexpr ::std::uintptr_t rva = 0xFAFCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSeasonStrategy"; using Fn = Fn_m_SetupSeasonStrategy; };
    ::System::Void m_SetupSeasonStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPSEASONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPSEASONSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xFAFCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xFAFCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonStrategy = ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonStrategy { static constexpr ::std::uintptr_t rva = 0xFAFCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonStrategy"; using Fn = Fn_get_SeasonStrategy; };
    ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy* get_SeasonStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASONSTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_SEASONSTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonStrategy = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy*, const ::MethodInfo*);
    struct Hook_set_SeasonStrategy { static constexpr ::std::uintptr_t rva = 0xFAFCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonStrategy"; using Fn = Fn_set_SeasonStrategy; };
    ::System::Void set_SeasonStrategy(::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildSeasonStrategy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_SEASONSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseConfigForLua = ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseConfigForLua { static constexpr ::std::uintptr_t rva = 0xFAFCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseConfigForLua"; using Fn = Fn_get_PauseConfigForLua; };
    ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig get_PauseConfigForLua(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PAUSECONFIGFORLUA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PAUSECONFIGFORLUA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xFAFCF60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_RegisterMode = ::LHHEGNEBMLN__ERegisterMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegisterMode { static constexpr ::std::uintptr_t rva = 0xFAFCF70u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_RegisterMode"; using Fn = Fn_get_RegisterMode; };
    ::LHHEGNEBMLN__ERegisterMode get_RegisterMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_REGISTERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LHHEGNEBMLN__ERegisterMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_REGISTERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LHHEGNEBMLN__ERegisterMode CallVirtual_get_RegisterMode() {
        return ::unitysdk::invoke_virtual<::LHHEGNEBMLN__ERegisterMode>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitialize { static constexpr ::std::uintptr_t rva = 0xFAFCF80u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnInitialize"; using Fn = Fn_OnInitialize; };
    ::System::Void OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnMazeBuffBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMazeBuffBinding { static constexpr ::std::uintptr_t rva = 0xFAFD6B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnMazeBuffBinding"; using Fn = Fn_OnMazeBuffBinding; };
    ::System::Void OnMazeBuffBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONMAZEBUFFBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONMAZEBUFFBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMazeBuffBinding() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFAFDA50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_SetupBasicData = ::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*);
    struct Hook_m_SetupBasicData { static constexpr ::std::uintptr_t rva = 0xFAFD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBasicData"; using Fn = Fn_m_SetupBasicData; };
    ::System::Void m_SetupBasicData(::NGDGDIGJPFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPBASICDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPBASICDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xFAFEC60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetPropertyInUint = ::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyInUint { static constexpr ::std::uintptr_t rva = 0xFB009C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyInUint"; using Fn = Fn_GetPropertyInUint; };
    ::System::UInt32 GetPropertyInUint(::RPG::GameCore::EvolveBuildPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTYINUINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTYINUINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xFAFFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::GameCore::FixPoint GetProperty(::RPG::GameCore::EvolveBuildPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProperty = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetProperty { static constexpr ::std::uintptr_t rva = 0xFB00E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty; };
    ::System::Void SetProperty(::RPG::GameCore::EvolveBuildPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GainNewGear = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GainNewGear { static constexpr ::std::uintptr_t rva = 0xFAFA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GainNewGear"; using Fn = Fn_GainNewGear; };
    ::System::Void GainNewGear(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GAINNEWGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LostGear = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LostGear { static constexpr ::std::uintptr_t rva = 0xFB01DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LostGear"; using Fn = Fn_LostGear; };
    ::System::Void LostGear(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_LOSTGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_LOSTGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasLost = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasLost { static constexpr ::std::uintptr_t rva = 0xFB01FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLost"; using Fn = Fn_HasLost; };
    ::System::Boolean HasLost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASLOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASLOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetGearLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetGearLevel { static constexpr ::std::uintptr_t rva = 0xFAF9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGearLevel"; using Fn = Fn_TryGetGearLevel; };
    ::System::UInt32 TryGetGearLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYGETGEARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_TRYGETGEARLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGear = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGear { static constexpr ::std::uintptr_t rva = 0xFAFAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGear"; using Fn = Fn_HasGear; };
    ::System::Boolean HasGear(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGearOrPreAdd = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasGearOrPreAdd { static constexpr ::std::uintptr_t rva = 0xFAFCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGearOrPreAdd"; using Fn = Fn_HasGearOrPreAdd; };
    ::System::Boolean HasGearOrPreAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEARORPREADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASGEARORPREADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLastMaterialToForge = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IsLastMaterialToForge { static constexpr ::std::uintptr_t rva = 0xFB02070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLastMaterialToForge"; using Fn = Fn_IsLastMaterialToForge; };
    ::System::Boolean IsLastMaterialToForge(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISLASTMATERIALTOFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISLASTMATERIALTOFORGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasNoGearForSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNoGearForSelected { static constexpr ::std::uintptr_t rva = 0xFB02310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNoGearForSelected"; using Fn = Fn_HasNoGearForSelected; };
    ::System::Boolean HasNoGearForSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNOGEARFORSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_HASNOGEARFORSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenGearForSelected = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*);
    struct Hook_GenGearForSelected { static constexpr ::std::uintptr_t rva = 0xFB02470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenGearForSelected"; using Fn = Fn_GenGearForSelected; };
    ::System::Void GenGearForSelected(::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenSpecifiedGearForSelected = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::DynamicFloat*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*);
    struct Hook_GenSpecifiedGearForSelected { static constexpr ::std::uintptr_t rva = 0xFB02930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenSpecifiedGearForSelected"; using Fn = Fn_GenSpecifiedGearForSelected; };
    ::System::Void GenSpecifiedGearForSelected(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* a2, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSPECIFIEDGEARFORSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::DynamicFloat*>*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENSPECIFIEDGEARFORSELECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AutoSelectGear = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*);
    struct Hook_AutoSelectGear { static constexpr ::std::uintptr_t rva = 0xFB03480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSelectGear"; using Fn = Fn_AutoSelectGear; };
    ::System::Int32 AutoSelectGear(::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_AUTOSELECTGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_AUTOSELECTGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenGearForTreasure = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GenGearForTreasure { static constexpr ::std::uintptr_t rva = 0xFAF9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenGearForTreasure"; using Fn = Fn_GenGearForTreasure; };
    ::System::Void GenGearForTreasure(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORTREASURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARFORTREASURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGearSelectProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGearSelectProgress { static constexpr ::std::uintptr_t rva = 0xFB03A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearSelectProgress"; using Fn = Fn_GetGearSelectProgress; };
    ::Il2CppObject* GetGearSelectProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETGEARSELECTPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETGEARSELECTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEquippedGear = ::Il2CppObject* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetAllEquippedGear { static constexpr ::std::uintptr_t rva = 0xFAFC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedGear"; using Fn = Fn_GetAllEquippedGear; };
    ::Il2CppObject* GetAllEquippedGear(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsToolFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsToolFull { static constexpr ::std::uintptr_t rva = 0xFB03410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsToolFull"; using Fn = Fn_IsToolFull; };
    ::System::Boolean IsToolFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISTOOLFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISTOOLFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPluginFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPluginFull { static constexpr ::std::uintptr_t rva = 0xFAFA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPluginFull"; using Fn = Fn_IsPluginFull; };
    ::System::Boolean IsPluginFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISPLUGINFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISPLUGINFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotCapacity = ::System::Int32 (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetSlotCapacity { static constexpr ::std::uintptr_t rva = 0xFB03B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotCapacity"; using Fn = Fn_GetSlotCapacity; };
    ::System::Int32 GetSlotCapacity(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETSLOTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETSLOTCAPACITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockSlotCapacity = ::System::Int32 (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetUnlockSlotCapacity { static constexpr ::std::uintptr_t rva = 0xFB03C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockSlotCapacity"; using Fn = Fn_GetUnlockSlotCapacity; };
    ::System::Int32 GetUnlockSlotCapacity(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETUNLOCKSLOTCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETUNLOCKSLOTCAPACITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllEquippedGear_2 = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllEquippedGear_2 { static constexpr ::std::uintptr_t rva = 0xFB03D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedGear"; using Fn = Fn_GetAllEquippedGear_2; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* GetAllEquippedGear_2(::RPG::GameCore::EvolveGearType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllEquippedGear_3 = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetAllEquippedGear_3 { static constexpr ::std::uintptr_t rva = 0xFB04450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedGear"; using Fn = Fn_GetAllEquippedGear_3; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* GetAllEquippedGear_3(::RPG::GameCore::EvolveGearType a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEQUIPPEDGEAR_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllExceptEquippedGear = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_GetAllExceptEquippedGear { static constexpr ::std::uintptr_t rva = 0xFAFC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllExceptEquippedGear"; using Fn = Fn_GetAllExceptEquippedGear; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* GetAllExceptEquippedGear(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEXCEPTEQUIPPEDGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLEXCEPTEQUIPPEDGEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreAddGearID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreAddGearID { static constexpr ::std::uintptr_t rva = 0xFB045E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreAddGearID"; using Fn = Fn_get_PreAddGearID; };
    ::Il2CppObject* get_PreAddGearID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PREADDGEARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_PREADDGEARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreAddGearID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PreAddGearID { static constexpr ::std::uintptr_t rva = 0xFB045F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreAddGearID"; using Fn = Fn_set_PreAddGearID; };
    ::System::Void set_PreAddGearID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_PREADDGEARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_PREADDGEARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEquipGearOrPreAddGearChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEquipGearOrPreAddGearChanged { static constexpr ::std::uintptr_t rva = 0xFB01D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipGearOrPreAddGearChanged"; using Fn = Fn_m_OnEquipGearOrPreAddGearChanged; };
    ::System::Void m_OnEquipGearOrPreAddGearChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONEQUIPGEARORPREADDGEARCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONEQUIPGEARORPREADDGEARCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTreasurePieceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTreasurePieceCount { static constexpr ::std::uintptr_t rva = 0xFAF9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasurePieceCount"; using Fn = Fn_GetTreasurePieceCount; };
    ::System::Int32 GetTreasurePieceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETTREASUREPIECECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETTREASUREPIECECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPastPeriodWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPastPeriodWaveCount { static constexpr ::std::uintptr_t rva = 0xFB00CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPastPeriodWaveCount"; using Fn = Fn_GetPastPeriodWaveCount; };
    ::System::Int32 GetPastPeriodWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPASTPERIODWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETPASTPERIODWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPeriodMaxWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPeriodMaxWaveCount { static constexpr ::std::uintptr_t rva = 0xFB00DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPeriodMaxWaveCount"; using Fn = Fn_GetAllPeriodMaxWaveCount; };
    ::System::Int32 GetAllPeriodMaxWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLPERIODMAXWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETALLPERIODMAXWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenExtraTurnSnapshotHash = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GenExtraTurnSnapshotHash { static constexpr ::std::uintptr_t rva = 0xFB046A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenExtraTurnSnapshotHash"; using Fn = Fn_GenExtraTurnSnapshotHash; };
    ::System::UInt32 GenExtraTurnSnapshotHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENEXTRATURNSNAPSHOTHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENEXTRATURNSNAPSHOTHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnKillDemonTreasure = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnKillDemonTreasure { static constexpr ::std::uintptr_t rva = 0xFB04FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnKillDemonTreasure"; using Fn = Fn_OnKillDemonTreasure; };
    ::System::Void OnKillDemonTreasure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONKILLDEMONTREASURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONKILLDEMONTREASURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupConst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupConst { static constexpr ::std::uintptr_t rva = 0xFAFDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupConst"; using Fn = Fn_m_SetupConst; };
    ::System::Void m_SetupConst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCONST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPCONST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupGearAtBattleStart = ::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*);
    struct Hook_m_SetupGearAtBattleStart { static constexpr ::std::uintptr_t rva = 0xFAFD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGearAtBattleStart"; using Fn = Fn_m_SetupGearAtBattleStart; };
    ::System::Void m_SetupGearAtBattleStart(::NGDGDIGJPFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPGEARATBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGDGDIGJPFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SETUPGEARATBATTLESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelEntityDieEvent = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterDie*, const ::MethodInfo*);
    struct Hook_m_OnLevelEntityDieEvent { static constexpr ::std::uintptr_t rva = 0xFB05280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEntityDieEvent"; using Fn = Fn_m_OnLevelEntityDieEvent; };
    ::System::Void m_OnLevelEntityDieEvent(::RPG::GameCore::LevelCharacterDie* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELENTITYDIEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELENTITYDIEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelWaveMonsterBegin = ::System::Void (*)(void*, ::RPG::GameCore::LevelWaveMonsterBegin*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterBegin { static constexpr ::std::uintptr_t rva = 0xFB062D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterBegin"; using Fn = Fn_m_OnLevelWaveMonsterBegin; };
    ::System::Void m_OnLevelWaveMonsterBegin(::RPG::GameCore::LevelWaveMonsterBegin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelWaveMonsterBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelWaveMonsterFinish = ::System::Void (*)(void*, ::RPG::GameCore::LevelWaveMonster*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterFinish { static constexpr ::std::uintptr_t rva = 0xFB06440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterFinish"; using Fn = Fn_m_OnLevelWaveMonsterFinish; };
    ::System::Void m_OnLevelWaveMonsterFinish(::RPG::GameCore::LevelWaveMonster* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelWaveMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELWAVEMONSTERFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetKillScore = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetKillScore { static constexpr ::std::uintptr_t rva = 0xFB05820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetKillScore"; using Fn = Fn_m_GetKillScore; };
    ::System::Void m_GetKillScore(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETKILLSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETKILLSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelDamageEntity = ::System::Void (*)(void*, ::RPG::GameCore::LevelPreDamageEntity*, const ::MethodInfo*);
    struct Hook_m_OnLevelDamageEntity { static constexpr ::std::uintptr_t rva = 0xFB06C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelDamageEntity"; using Fn = Fn_m_OnLevelDamageEntity; };
    ::System::Void m_OnLevelDamageEntity(::RPG::GameCore::LevelPreDamageEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPreDamageEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelDamageEntityPhase1 = ::System::Void (*)(void*, ::RPG::GameCore::LevelDamageEntityPhase1*, const ::MethodInfo*);
    struct Hook_m_OnLevelDamageEntityPhase1 { static constexpr ::std::uintptr_t rva = 0xFB06DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelDamageEntityPhase1"; using Fn = Fn_m_OnLevelDamageEntityPhase1; };
    ::System::Void m_OnLevelDamageEntityPhase1(::RPG::GameCore::LevelDamageEntityPhase1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITYPHASE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelDamageEntityPhase1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELDAMAGEENTITYPHASE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelMainMonsterChange = ::System::Void (*)(void*, ::RPG::GameCore::LevelMainMonsterChange*, const ::MethodInfo*);
    struct Hook_m_OnLevelMainMonsterChange { static constexpr ::std::uintptr_t rva = 0xFB06F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelMainMonsterChange"; using Fn = Fn_m_OnLevelMainMonsterChange; };
    ::System::Void m_OnLevelMainMonsterChange(::RPG::GameCore::LevelMainMonsterChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELMAINMONSTERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelMainMonsterChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONLEVELMAINMONSTERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CostGearByForge = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CostGearByForge { static constexpr ::std::uintptr_t rva = 0xFB01820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CostGearByForge"; using Fn = Fn_m_CostGearByForge; };
    ::System::Void m_CostGearByForge(::System::UInt32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_COSTGEARBYFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_COSTGEARBYFORGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UnEquipGear = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UnEquipGear { static constexpr ::std::uintptr_t rva = 0xFB06FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnEquipGear"; using Fn = Fn_m_UnEquipGear; };
    ::System::Void m_UnEquipGear(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_UNEQUIPGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_UNEQUIPGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGearUpgrade = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnGearUpgrade { static constexpr ::std::uintptr_t rva = 0xFB01780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGearUpgrade"; using Fn = Fn_m_OnGearUpgrade; };
    ::System::Void m_OnGearUpgrade(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUPGRADE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGearEquip = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGearEquip { static constexpr ::std::uintptr_t rva = 0xFB019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGearEquip"; using Fn = Fn_m_OnGearEquip; };
    ::System::Void m_OnGearEquip(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEAREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEAREQUIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGearUnEquip = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnGearUnEquip { static constexpr ::std::uintptr_t rva = 0xFB07090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGearUnEquip"; using Fn = Fn_m_OnGearUnEquip; };
    ::System::Void m_OnGearUnEquip(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUNEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONGEARUNEQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAddBindingGearMazeBuff = ::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearRow*, const ::MethodInfo*);
    struct Hook_m_OnAddBindingGearMazeBuff { static constexpr ::std::uintptr_t rva = 0xFB072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAddBindingGearMazeBuff"; using Fn = Fn_m_OnAddBindingGearMazeBuff; };
    ::System::Void m_OnAddBindingGearMazeBuff(::RPG::GameCore::ActivityEvolveBuildGearRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONADDBINDINGGEARMAZEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONADDBINDINGGEARMAZEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRemoveBindingGearMazeBuff = ::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearRow*, const ::MethodInfo*);
    struct Hook_m_OnRemoveBindingGearMazeBuff { static constexpr ::std::uintptr_t rva = 0xFB07140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemoveBindingGearMazeBuff"; using Fn = Fn_m_OnRemoveBindingGearMazeBuff; };
    ::System::Void m_OnRemoveBindingGearMazeBuff(::RPG::GameCore::ActivityEvolveBuildGearRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONREMOVEBINDINGGEARMAZEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ONREMOVEBINDINGGEARMAZEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllMaterialsReady = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsAllMaterialsReady { static constexpr ::std::uintptr_t rva = 0xFB03240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllMaterialsReady"; using Fn = Fn_m_IsAllMaterialsReady; };
    ::System::Boolean m_IsAllMaterialsReady(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAllMaterialsReadyWithAdditionalGear = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_IsAllMaterialsReadyWithAdditionalGear { static constexpr ::std::uintptr_t rva = 0xFB02120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllMaterialsReadyWithAdditionalGear"; using Fn = Fn_m_IsAllMaterialsReadyWithAdditionalGear; };
    ::System::Boolean m_IsAllMaterialsReadyWithAdditionalGear(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADYWITHADDITIONALGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_ISALLMATERIALSREADYWITHADDITIONALGEAR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetRandomGearByWeight = ::System::UInt32 (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_GetRandomGearByWeight { static constexpr ::std::uintptr_t rva = 0xFAF8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomGearByWeight"; using Fn = Fn_m_GetRandomGearByWeight; };
    ::System::UInt32 m_GetRandomGearByWeight(::System::Int32 a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRANDOMGEARBYWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GETRANDOMGEARBYWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenGearSelectInfo = ::RPG::GameCore::EvolveBuildGearSelectInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GenGearSelectInfo { static constexpr ::std::uintptr_t rva = 0xFB027F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenGearSelectInfo"; using Fn = Fn_m_GenGearSelectInfo; };
    ::RPG::GameCore::EvolveBuildGearSelectInfo* m_GenGearSelectInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSELECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearSelectInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSELECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginNewWaveStatInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginNewWaveStatInfo { static constexpr ::std::uintptr_t rva = 0xFB06870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginNewWaveStatInfo"; using Fn = Fn_m_BeginNewWaveStatInfo; };
    ::System::Void m_BeginNewWaveStatInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_BEGINNEWWAVESTATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_BEGINNEWWAVESTATINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishCurWaveStatInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishCurWaveStatInfo { static constexpr ::std::uintptr_t rva = 0xFB00900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishCurWaveStatInfo"; using Fn = Fn_m_FinishCurWaveStatInfo; };
    ::System::Void m_FinishCurWaveStatInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_FINISHCURWAVESTATINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_FINISHCURWAVESTATINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenGearSnapshot = ::Il2CppList<::RPG::GameCore::EvolveGearConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenGearSnapshot { static constexpr ::std::uintptr_t rva = 0xFB07520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenGearSnapshot"; using Fn = Fn_m_GenGearSnapshot; };
    ::Il2CppList<::RPG::GameCore::EvolveGearConfig*>* m_GenGearSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveGearConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GENGEARSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Const_CoinForFullPack = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Const_CoinForFullPack { static constexpr ::std::uintptr_t rva = 0xFB076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Const_CoinForFullPack"; using Fn = Fn_get_Const_CoinForFullPack; };
    ::RPG::GameCore::FixPoint get_Const_CoinForFullPack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_COINFORFULLPACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_COINFORFULLPACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Const_TreasureBasicCoin = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Const_TreasureBasicCoin { static constexpr ::std::uintptr_t rva = 0xFB07700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Const_TreasureBasicCoin"; using Fn = Fn_get_Const_TreasureBasicCoin; };
    ::RPG::GameCore::FixPoint get_Const_TreasureBasicCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Const_TreasureBasicCoinPerPiece = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Const_TreasureBasicCoinPerPiece { static constexpr ::std::uintptr_t rva = 0xFB07710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Const_TreasureBasicCoinPerPiece"; using Fn = Fn_get_Const_TreasureBasicCoinPerPiece; };
    ::RPG::GameCore::FixPoint get_Const_TreasureBasicCoinPerPiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOINPERPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREBASICCOINPERPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Const_TreasureAlterCoinPerPiece = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Const_TreasureAlterCoinPerPiece { static constexpr ::std::uintptr_t rva = 0xFB07720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Const_TreasureAlterCoinPerPiece"; using Fn = Fn_get_Const_TreasureAlterCoinPerPiece; };
    ::RPG::GameCore::FixPoint get_Const_TreasureAlterCoinPerPiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREALTERCOINPERPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CONST_TREASUREALTERCOINPERPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlockReRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockReRoll { static constexpr ::std::uintptr_t rva = 0xFB07730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockReRoll"; using Fn = Fn_get_IsUnlockReRoll; };
    ::System::Boolean get_IsUnlockReRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlockLostGear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockLostGear { static constexpr ::std::uintptr_t rva = 0xFB07740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockLostGear"; using Fn = Fn_get_IsUnlockLostGear; };
    ::System::Boolean get_IsUnlockLostGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKLOSTGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISUNLOCKLOSTGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainMonsterSummoned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainMonsterSummoned { static constexpr ::std::uintptr_t rva = 0xFB07750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainMonsterSummoned"; using Fn = Fn_get_IsMainMonsterSummoned; };
    ::System::Boolean get_IsMainMonsterSummoned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISMAINMONSTERSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_ISMAINMONSTERSUMMONED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainMonsterSummoned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainMonsterSummoned { static constexpr ::std::uintptr_t rva = 0xFB07760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainMonsterSummoned"; using Fn = Fn_set_IsMainMonsterSummoned; };
    ::System::Void set_IsMainMonsterSummoned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_ISMAINMONSTERSUMMONED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SET_ISMAINMONSTERSUMMONED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipGear = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipGear { static constexpr ::std::uintptr_t rva = 0xFB07770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipGear"; using Fn = Fn_get_EquipGear; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_EquipGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipToolAndForge = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipToolAndForge { static constexpr ::std::uintptr_t rva = 0xFB07780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipToolAndForge"; using Fn = Fn_get_EquipToolAndForge; };
    ::Il2CppList<::System::UInt32>* get_EquipToolAndForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPTOOLANDFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPTOOLANDFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipPlugin = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipPlugin { static constexpr ::std::uintptr_t rva = 0xFB07790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipPlugin"; using Fn = Fn_get_EquipPlugin; };
    ::Il2CppList<::System::UInt32>* get_EquipPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_EQUIPPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageMergedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageMergedID { static constexpr ::std::uintptr_t rva = 0xFB077A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageMergedID"; using Fn = Fn_get_StageMergedID; };
    ::System::UInt32 get_StageMergedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_STAGEMERGEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_STAGEMERGEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GearSortLists = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearSortLists { static constexpr ::std::uintptr_t rva = 0xFB077B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearSortLists"; using Fn = Fn_get_GearSortLists; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* get_GearSortLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_GEARSORTLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_GEARSORTLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MaxLockToolSlot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MaxLockToolSlot { static constexpr ::std::uintptr_t rva = 0xFB00860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MaxLockToolSlot"; using Fn = Fn_get_u_MaxLockToolSlot; };
    ::System::Int32 get_u_MaxLockToolSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKTOOLSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKTOOLSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MaxLockPluginSlot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MaxLockPluginSlot { static constexpr ::std::uintptr_t rva = 0xFB008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MaxLockPluginSlot"; using Fn = Fn_get_u_MaxLockPluginSlot; };
    ::System::Int32 get_u_MaxLockPluginSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKPLUGINSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_MAXLOCKPLUGINSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurKillScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurKillScore { static constexpr ::std::uintptr_t rva = 0xFB06C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurKillScore"; using Fn = Fn_get_u_CurKillScore; };
    ::System::UInt32 get_u_CurKillScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CURKILLSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_GET_CURKILLSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager) == 0x1E8, "EvolveBuildGearManager size mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_EquipGear) == 0x48, "EvolveBuildGearManager.m_EquipGear offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_StatLogInfo) == 0x50, "EvolveBuildGearManager.m_StatLogInfo offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CardRandom) == 0x58, "EvolveBuildGearManager.m_CardRandom offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_MonsterIdSetOfCurWave) == 0x60, "EvolveBuildGearManager.m_MonsterIdSetOfCurWave offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Collection) == 0x68, "EvolveBuildGearManager.m_Collection offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CSVLogFolderPath) == 0x70, "EvolveBuildGearManager.m_CSVLogFolderPath offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LevelPeriodList) == 0x78, "EvolveBuildGearManager.m_LevelPeriodList offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_GearDamageStatistics) == 0x80, "EvolveBuildGearManager.m_GearDamageStatistics offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_SeasonStrategy_k_u_BackingField) == 0x88, "EvolveBuildGearManager.m_SeasonStrategy_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_KillExpBountyMap) == 0x90, "EvolveBuildGearManager.m_Const_KillExpBountyMap offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_KillCoinBountyMap) == 0x98, "EvolveBuildGearManager.m_Const_KillCoinBountyMap offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_EquipToolAndForge) == 0xA0, "EvolveBuildGearManager.m_EquipToolAndForge offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LogRow) == 0xA8, "EvolveBuildGearManager.m_LogRow offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_AllowedCard) == 0xB0, "EvolveBuildGearManager.m_AllowedCard offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CardBag) == 0xB8, "EvolveBuildGearManager.m_CardBag offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ExtraDataCache) == 0xC0, "EvolveBuildGearManager.m_ExtraDataCache offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_EquipPlugin) == 0xC8, "EvolveBuildGearManager.m_EquipPlugin offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_AllowedGear) == 0xD0, "EvolveBuildGearManager.m_AllowedGear offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_GearSortLists) == 0xD8, "EvolveBuildGearManager.m_GearSortLists offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_KillScoreBountyWeightMap) == 0xE0, "EvolveBuildGearManager.m_Const_KillScoreBountyWeightMap offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_LevelUpAbilityNamePrefix) == 0xE8, "EvolveBuildGearManager.m_Const_LevelUpAbilityNamePrefix offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_TreasureProbability) == 0xF0, "EvolveBuildGearManager.m_TreasureProbability offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_TreasureBaseProbability) == 0xF8, "EvolveBuildGearManager.m_Const_TreasureBaseProbability offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_StatParams) == 0x100, "EvolveBuildGearManager.m_StatParams offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_TreasureStepProbability) == 0x108, "EvolveBuildGearManager.m_Const_TreasureStepProbability offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ExpCalc) == 0x110, "EvolveBuildGearManager.m_ExpCalc offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LostGear) == 0x118, "EvolveBuildGearManager.m_LostGear offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CurPeriodID) == 0x120, "EvolveBuildGearManager.m_CurPeriodID offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_MaxUnlockPluginSlot) == 0x124, "EvolveBuildGearManager.m_MaxUnlockPluginSlot offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ExExpRatio) == 0x128, "EvolveBuildGearManager.m_ExExpRatio offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_ExpMultiplierByWave) == 0x130, "EvolveBuildGearManager.m_Const_ExpMultiplierByWave offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Period1RandomSeed) == 0x138, "EvolveBuildGearManager.m_Period1RandomSeed offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_StageMergedID) == 0x13C, "EvolveBuildGearManager.m_StageMergedID offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LevelDifficulty) == 0x140, "EvolveBuildGearManager.m_LevelDifficulty offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ExCoinRatio) == 0x148, "EvolveBuildGearManager.m_ExCoinRatio offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_CoinForFullPack) == 0x150, "EvolveBuildGearManager.m_Const_CoinForFullPack offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_BaseCardReRollCount) == 0x158, "EvolveBuildGearManager.m_BaseCardReRollCount offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsMainMonsterSummoned_k_u_BackingField) == 0x15C, "EvolveBuildGearManager.m_IsMainMonsterSummoned_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsUnlockCardReRoll) == 0x15D, "EvolveBuildGearManager.m_IsUnlockCardReRoll offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_AutoSkipSelect_k_u_BackingField) == 0x15E, "EvolveBuildGearManager.m_AutoSkipSelect_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsUnlockSkipGear) == 0x15F, "EvolveBuildGearManager.m_IsUnlockSkipGear offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_TreasureAlterCoinPerPiece) == 0x160, "EvolveBuildGearManager.m_Const_TreasureAlterCoinPerPiece offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_PreAddGearID) == 0x168, "EvolveBuildGearManager.m_PreAddGearID offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CurKillScoreFromNormal) == 0x170, "EvolveBuildGearManager.m_CurKillScoreFromNormal offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_TreasureBasicCoinPerPiece) == 0x178, "EvolveBuildGearManager.m_Const_TreasureBasicCoinPerPiece offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_WaveExExpRatio) == 0x180, "EvolveBuildGearManager.m_WaveExExpRatio offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ScoreMaxWeightOfCurWaveByKill) == 0x188, "EvolveBuildGearManager.m_ScoreMaxWeightOfCurWaveByKill offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ScoreWeightOfCurWaveByKill) == 0x18C, "EvolveBuildGearManager.m_ScoreWeightOfCurWaveByKill offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ScoreSpecialOfCurWaveByKill) == 0x190, "EvolveBuildGearManager.m_ScoreSpecialOfCurWaveByKill offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_MaxToolSlot) == 0x194, "EvolveBuildGearManager.m_MaxToolSlot offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsUnlockReRoll) == 0x198, "EvolveBuildGearManager.m_IsUnlockReRoll offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsUnlockLostGear) == 0x199, "EvolveBuildGearManager.m_IsUnlockLostGear offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_IsCardSetup) == 0x19A, "EvolveBuildGearManager.m_IsCardSetup offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LevelPeriod) == 0x19C, "EvolveBuildGearManager.m_LevelPeriod offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_TreasureBasicCoin) == 0x1A0, "EvolveBuildGearManager.m_Const_TreasureBasicCoin offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CurKillScoreFromSpecial) == 0x1A8, "EvolveBuildGearManager.m_CurKillScoreFromSpecial offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CurContinuousFeatures) == 0x1AC, "EvolveBuildGearManager.m_CurContinuousFeatures offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_StoryStep) == 0x1B0, "EvolveBuildGearManager.m_StoryStep offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_TreasureMissCount) == 0x1B4, "EvolveBuildGearManager.m_TreasureMissCount offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_MaxUnlockToolSlot) == 0x1B8, "EvolveBuildGearManager.m_MaxUnlockToolSlot offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_MaxPluginSlot) == 0x1BC, "EvolveBuildGearManager.m_MaxPluginSlot offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Season_k_u_BackingField) == 0x1C0, "EvolveBuildGearManager.m_Season_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_KillScoreBountyMaxOfWave) == 0x1C4, "EvolveBuildGearManager.m_Const_KillScoreBountyMaxOfWave offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_LostCount) == 0x1C8, "EvolveBuildGearManager.m_LostCount offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, IsQuitAndGiveUp) == 0x1CC, "EvolveBuildGearManager.IsQuitAndGiveUp offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_AutoSelect_k_u_BackingField) == 0x1CD, "EvolveBuildGearManager.m_AutoSelect_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CurCountdownTimer) == 0x1D0, "EvolveBuildGearManager.m_CurCountdownTimer offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_ReRollCount) == 0x1D4, "EvolveBuildGearManager.m_ReRollCount offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_CoinTotalLevel) == 0x1D8, "EvolveBuildGearManager.m_CoinTotalLevel offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, m_Const_FinalWaveKillScoreBountyMaxOfWave) == 0x1DC, "EvolveBuildGearManager.m_Const_FinalWaveKillScoreBountyMaxOfWave offset mismatch");
static_assert(offsetof(EvolveBuildGearManager, GearSelectDialogOpenTimes) == 0x1E0, "EvolveBuildGearManager.GearSelectDialogOpenTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
