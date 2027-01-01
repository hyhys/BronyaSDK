#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADGFFEDNPPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDFNHOHENHI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattlePhase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define RPG_GAMECORE_RTBATTLEMODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFC0B060)
#define RPG_GAMECORE_RTBATTLEMODE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFC0B140)
#define RPG_GAMECORE_RTBATTLEMODE_INITBUFF_OFFSET UNITYSDK_OFFSET(0xFC00030)
#define RPG_GAMECORE_RTBATTLEMODE_INITAMPHOREUSBUFF_OFFSET UNITYSDK_OFFSET(0xFC00080)
#define RPG_GAMECORE_RTBATTLEMODE_EDITORAUTORELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xFC005B0)
#define RPG_GAMECORE_RTBATTLEMODE_RELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xFC005F0)
#define RPG_GAMECORE_RTBATTLEMODE_INITGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFC009B0)
#define RPG_GAMECORE_RTBATTLEMODE_UNINITGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xFC01170)
#define RPG_GAMECORE_RTBATTLEMODE_GETDAMAGERATIOFORTEAMPOWER_OFFSET UNITYSDK_OFFSET(0xFC012C0)
#define RPG_GAMECORE_RTBATTLEMODE_GETAVATARPROMOTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xFC01530)
#define RPG_GAMECORE_RTBATTLEMODE_INITAVATARCONFIGDIC_OFFSET UNITYSDK_OFFSET(0xFC00D20)
#define RPG_GAMECORE_RTBATTLEMODE_SETUPENTITYLISTEN_OFFSET UNITYSDK_OFFSET(0xFC01650)
#define RPG_GAMECORE_RTBATTLEMODE_UNSETUPENTITYLISTEN_OFFSET UNITYSDK_OFFSET(0xFC018A0)
#define RPG_GAMECORE_RTBATTLEMODE_CREATELEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFC01AF0)
#define RPG_GAMECORE_RTBATTLEMODE_CREATETEAMENTITY_OFFSET UNITYSDK_OFFSET(0xFC01FF0)
#define RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINT_OFFSET UNITYSDK_OFFSET(0xFC02340)
#define RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTDIRANGLE_OFFSET UNITYSDK_OFFSET(0xFC02430)
#define RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTENTITY_OFFSET UNITYSDK_OFFSET(0xFC027A0)
#define RPG_GAMECORE_RTBATTLEMODE_CREATEDYINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC028A0)
#define RPG_GAMECORE_RTBATTLEMODE_GETCHARACTERDIEINFO_OFFSET UNITYSDK_OFFSET(0xFC02910)
#define RPG_GAMECORE_RTBATTLEMODE_ONENTITYBEFOREDYING_OFFSET UNITYSDK_OFFSET(0xFC029F0)
#define RPG_GAMECORE_RTBATTLEMODE_ONENTITYDIED_OFFSET UNITYSDK_OFFSET(0xFC02E00)
#define RPG_GAMECORE_RTBATTLEMODE_ONENTITYREVIVE_OFFSET UNITYSDK_OFFSET(0xFC02E50)
#define RPG_GAMECORE_RTBATTLEMODE_ONENTITYWILLDESTROY_OFFSET UNITYSDK_OFFSET(0xFC02EB0)
#define RPG_GAMECORE_RTBATTLEMODE_INITLEVELENTITY_OFFSET UNITYSDK_OFFSET(0xFC02F00)
#define RPG_GAMECORE_RTBATTLEMODE_CREATEGRID_OFFSET UNITYSDK_OFFSET(0xFC03160)
#define RPG_GAMECORE_RTBATTLEMODE_BUILDCHARACTERROWDATA_OFFSET UNITYSDK_OFFSET(0xFC035B0)
#define RPG_GAMECORE_RTBATTLEMODE_CREATECHARACTER_OFFSET UNITYSDK_OFFSET(0xFC037A0)
#define RPG_GAMECORE_RTBATTLEMODE_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0xFC04FA0)
#define RPG_GAMECORE_RTBATTLEMODE_INITEQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xFC05330)
#define RPG_GAMECORE_RTBATTLEMODE_SETUPEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xFC01E90)
#define RPG_GAMECORE_RTBATTLEMODE_SYNCNORMALEQUIP_OFFSET UNITYSDK_OFFSET(0xFC06200)
#define RPG_GAMECORE_RTBATTLEMODE_SYNCSPECIALEQUIP_OFFSET UNITYSDK_OFFSET(0xFC065A0)
#define RPG_GAMECORE_RTBATTLEMODE_GETAVATARSPECIALEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xFC05A80)
#define RPG_GAMECORE_RTBATTLEMODE_SETAVATARSPECIALEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xFC06D80)
#define RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET UNITYSDK_OFFSET(0xFC06BB0)
#define RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET_2 UNITYSDK_OFFSET(0xFC05BB0)
#define RPG_GAMECORE_RTBATTLEMODE_SYNCPROPERTYGROUP_OFFSET UNITYSDK_OFFSET(0xFC064E0)
#define RPG_GAMECORE_RTBATTLEMODE_COMPUTENORMALEQUIPPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xFC054D0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_NORMALEQUIPPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xFC06F70)
#define RPG_GAMECORE_RTBATTLEMODE_GET_CHARACTERSPECIALEQUIPDATADICT_OFFSET UNITYSDK_OFFSET(0xFC06F80)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGE_OFFSET UNITYSDK_OFFSET(0xFC06F90)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGEABILITY_OFFSET UNITYSDK_OFFSET(0xFC075B0)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFC076F0)
#define RPG_GAMECORE_RTBATTLEMODE_STARTSTAGELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFC07FB0)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGEGRID_OFFSET UNITYSDK_OFFSET(0xFC07060)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGEUNIT_OFFSET UNITYSDK_OFFSET(0xFC079D0)
#define RPG_GAMECORE_RTBATTLEMODE_INITSTAGEBACKGROUNDUNIT_OFFSET UNITYSDK_OFFSET(0xFC07830)
#define RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAG_OFFSET UNITYSDK_OFFSET(0xFC08070)
#define RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAGHASH_OFFSET UNITYSDK_OFFSET(0xFC08240)
#define RPG_GAMECORE_RTBATTLEMODE_FINDEMPTYGRIDWITHEVALUATOR_OFFSET UNITYSDK_OFFSET(0xFC08320)
#define RPG_GAMECORE_RTBATTLEMODE_HASNEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFC089B0)
#define RPG_GAMECORE_RTBATTLEMODE_SPAWNNEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFC08A20)
#define RPG_GAMECORE_RTBATTLEMODE_GET_BOSSGRID_OFFSET UNITYSDK_OFFSET(0xFC08DD0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_BOSSMONSTER_OFFSET UNITYSDK_OFFSET(0xFC08DE0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_SPAWNEDWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFC08F20)
#define RPG_GAMECORE_RTBATTLEMODE_BEGINSTATISTICS_OFFSET UNITYSDK_OFFSET(0xFC08F30)
#define RPG_GAMECORE_RTBATTLEMODE_ENDSTATISTICS_OFFSET UNITYSDK_OFFSET(0xFC08F90)
#define RPG_GAMECORE_RTBATTLEMODE_GET_STATISTICSDATA_OFFSET UNITYSDK_OFFSET(0xFC08FE0)
#define RPG_GAMECORE_RTBATTLEMODE_INITTEAM_OFFSET UNITYSDK_OFFSET(0xFC077E0)
#define RPG_GAMECORE_RTBATTLEMODE_INITTEAMCHARACTERS_OFFSET UNITYSDK_OFFSET(0xFC08FF0)
#define RPG_GAMECORE_RTBATTLEMODE_INITTECHTREEDATA_OFFSET UNITYSDK_OFFSET(0xFC07B60)
#define RPG_GAMECORE_RTBATTLEMODE_GET_MODETYPE_OFFSET UNITYSDK_OFFSET(0xFC097F0)
#define RPG_GAMECORE_RTBATTLEMODE_ONPREINIT_OFFSET UNITYSDK_OFFSET(0xFC09800)
#define RPG_GAMECORE_RTBATTLEMODE_SETUPDAMAGECONFIG_OFFSET UNITYSDK_OFFSET(0xFC0A480)
#define RPG_GAMECORE_RTBATTLEMODE_ONINIT_OFFSET UNITYSDK_OFFSET(0xFC0A6F0)
#define RPG_GAMECORE_RTBATTLEMODE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xFC0A8B0)
#define RPG_GAMECORE_RTBATTLEMODE_INITGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFC0A780)
#define RPG_GAMECORE_RTBATTLEMODE_UNINITGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFC0AAE0)
#define RPG_GAMECORE_RTBATTLEMODE_ONLOAD_OFFSET UNITYSDK_OFFSET(0xFC0AB50)
#define RPG_GAMECORE_RTBATTLEMODE_ONUNLOAD_OFFSET UNITYSDK_OFFSET(0xFC0ABA0)
#define RPG_GAMECORE_RTBATTLEMODE_ONSTART_OFFSET UNITYSDK_OFFSET(0xFC0ABE0)
#define RPG_GAMECORE_RTBATTLEMODE_ONSTOP_OFFSET UNITYSDK_OFFSET(0xFC0AC30)
#define RPG_GAMECORE_RTBATTLEMODE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xFC0AC70)
#define RPG_GAMECORE_RTBATTLEMODE_ONPRESTEP_OFFSET UNITYSDK_OFFSET(0xFC0ACB0)
#define RPG_GAMECORE_RTBATTLEMODE_ONPOSTSTEP_OFFSET UNITYSDK_OFFSET(0xFC0AD20)
#define RPG_GAMECORE_RTBATTLEMODE_TICK_OFFSET UNITYSDK_OFFSET(0xFC0AE20)
#define RPG_GAMECORE_RTBATTLEMODE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFC0AF30)
#define RPG_GAMECORE_RTBATTLEMODE_FINISHCHECKANDPROCESS_OFFSET UNITYSDK_OFFSET(0xFC0ADB0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_INITPARAM_OFFSET UNITYSDK_OFFSET(0xFC0AFB0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_STAGEROW_OFFSET UNITYSDK_OFFSET(0xFC0AFC0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_STAGECONFIG_OFFSET UNITYSDK_OFFSET(0xFC0AFD0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_PLAYERS_OFFSET UNITYSDK_OFFSET(0xFC0AFE0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_FINISHPARAM_OFFSET UNITYSDK_OFFSET(0xFC0AFF0)
#define RPG_GAMECORE_RTBATTLEMODE_GET_GAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFC0B000)
#define RPG_GAMECORE_RTBATTLEMODE_GET_FRAMESYNCHOR_OFFSET UNITYSDK_OFFSET(0xFC0B010)
#define RPG_GAMECORE_RTBATTLEMODE_GET_BATTLEPHASE_OFFSET UNITYSDK_OFFSET(0xFC0B020)
#define RPG_GAMECORE_RTBATTLEMODE_GET_ISMODEPAUSED_OFFSET UNITYSDK_OFFSET(0xFC0B030)
#define RPG_GAMECORE_RTBATTLEMODE_SET_ISMODEPAUSED_OFFSET UNITYSDK_OFFSET(0xFC0B040)
#define RPG_GAMECORE_RTBATTLEMODE_GET_LOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xFC0B050)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56562u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LocalPlayer = 0x38u;
    static constexpr ::std::size_t kField_m_StatisticsData = 0x40u;
    static constexpr ::std::size_t kField_m_RtTickContext = 0x48u;
    static constexpr ::std::size_t kField_m_BattleLogicRandom = 0x50u;
    static constexpr ::std::size_t kField_m_GridByTagDict = 0x58u;
    static constexpr ::std::size_t kField_m_StageRow = 0x60u;
    static constexpr ::std::size_t kField_m_StageConfig = 0x68u;
    static constexpr ::std::size_t kField_m_NormalEquipList = 0x70u;
    static constexpr ::std::size_t kField_m_NormalEquipPropertyList = 0x78u;
    static constexpr ::std::size_t kField_m_CharacterSpecialEquipDataDict = 0x80u;
    static constexpr ::std::size_t kField_m_FrameSynchor = 0x88u;
    static constexpr ::std::size_t kField_m_InitParam = 0x90u;
    static constexpr ::std::size_t kField_m_Players = 0x98u;
    static constexpr ::std::size_t kField_m_CharacterDieInfoList = 0xA0u;
    static constexpr ::std::size_t kField_m_GameWorld = 0xA8u;
    static constexpr ::std::size_t kField_m_BossGrid = 0xB0u;
    static constexpr ::std::size_t kField_m_BattlePhase = 0xB8u;
    static constexpr ::std::size_t kField_m_IsModePaused_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_SpawnedWaveCount = 0xC0u;
    static constexpr ::std::uint32_t kStatic_SpeicalEquipID_Key = 0x6140u;
    static constexpr ::std::uint32_t kStatic_TargetOperationConfigPath = 0x6148u;
    static constexpr ::std::uint32_t kStatic_DamageTag_SpecialEquipment = 0x6150u;
    static constexpr ::std::uint32_t kStatic_TargetAliasConfigPath = 0x6158u;
    static constexpr ::std::uint32_t kStatic_m_AvatarPromotionIDDic = 0x6160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC0B060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFC0B140u;
    static constexpr ::std::uintptr_t kRva_m_InitBuff = 0xFC00030u;
    static constexpr ::std::uintptr_t kRva_m_InitAmphoreusBuff = 0xFC00080u;
    static constexpr ::std::uintptr_t kRva_EditorAutoReloadConfig = 0xFC005B0u;
    static constexpr ::std::uintptr_t kRva_ReloadConfig = 0xFC005F0u;
    static constexpr ::std::uintptr_t kRva_InitGlobalConfig = 0xFC009B0u;
    static constexpr ::std::uintptr_t kRva_UninitGlobalConfig = 0xFC01170u;
    static constexpr ::std::uintptr_t kRva_GetDamageRatioForTeamPower = 0xFC012C0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPromotionIDList = 0xFC01530u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarConfigDic = 0xFC00D20u;
    static constexpr ::std::uintptr_t kRva_m_SetupEntityListen = 0xFC01650u;
    static constexpr ::std::uintptr_t kRva_m_UnsetupEntityListen = 0xFC018A0u;
    static constexpr ::std::uintptr_t kRva_CreateLevelEntity = 0xFC01AF0u;
    static constexpr int kSlot_CreateLevelEntity = 16;
    static constexpr ::std::uintptr_t kRva_CreateTeamEntity = 0xFC01FF0u;
    static constexpr int kSlot_CreateTeamEntity = 17;
    static constexpr ::std::uintptr_t kRva_GetTeamBornPoint = 0xFC02340u;
    static constexpr ::std::uintptr_t kRva_GetTeamBornPointDirAngle = 0xFC02430u;
    static constexpr ::std::uintptr_t kRva_GetTeamBornPointEntity = 0xFC027A0u;
    static constexpr ::std::uintptr_t kRva_CreateDyingInstance = 0xFC028A0u;
    static constexpr int kSlot_CreateDyingInstance = 18;
    static constexpr ::std::uintptr_t kRva_GetCharacterDieInfo = 0xFC02910u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityBeforeDying = 0xFC029F0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDied = 0xFC02E00u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityRevive = 0xFC02E50u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityWillDestroy = 0xFC02EB0u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelEntity = 0xFC02F00u;
    static constexpr ::std::uintptr_t kRva_CreateGrid = 0xFC03160u;
    static constexpr ::std::uintptr_t kRva_BuildCharacterRowData = 0xFC035B0u;
    static constexpr ::std::uintptr_t kRva_CreateCharacter = 0xFC037A0u;
    static constexpr ::std::uintptr_t kRva_CreateEntity = 0xFC04FA0u;
    static constexpr int kSlot_CreateEntity = 19;
    static constexpr ::std::uintptr_t kRva_m_InitEquipmentData = 0xFC05330u;
    static constexpr ::std::uintptr_t kRva_SetupEquipData = 0xFC01E90u;
    static constexpr ::std::uintptr_t kRva_SyncNormalEquip = 0xFC06200u;
    static constexpr ::std::uintptr_t kRva_SyncSpecialEquip = 0xFC065A0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSpecialEquipData = 0xFC05A80u;
    static constexpr ::std::uintptr_t kRva_SetAvatarSpecialEquipData = 0xFC06D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpecialEquipForAvatar = 0xFC06BB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpecialEquipForAvatar_2 = 0xFC05BB0u;
    static constexpr ::std::uintptr_t kRva_m_SyncPropertyGroup = 0xFC064E0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeNormalEquipPropertyList = 0xFC054D0u;
    static constexpr ::std::uintptr_t kRva_get_NormalEquipPropertyList = 0xFC06F70u;
    static constexpr ::std::uintptr_t kRva_get_CharacterSpecialEquipDataDict = 0xFC06F80u;
    static constexpr ::std::uintptr_t kRva_m_InitStage = 0xFC06F90u;
    static constexpr ::std::uintptr_t kRva_m_InitStageAbility = 0xFC075B0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageLevelGraph = 0xFC076F0u;
    static constexpr ::std::uintptr_t kRva_m_StartStageLevelGraph = 0xFC07FB0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageGrid = 0xFC07060u;
    static constexpr ::std::uintptr_t kRva_m_InitStageUnit = 0xFC079D0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageBackgroundUnit = 0xFC07830u;
    static constexpr ::std::uintptr_t kRva_QueryGridByTag = 0xFC08070u;
    static constexpr ::std::uintptr_t kRva_QueryGridByTagHash = 0xFC08240u;
    static constexpr ::std::uintptr_t kRva_FindEmptyGridWithEvaluator = 0xFC08320u;
    static constexpr ::std::uintptr_t kRva_HasNextWave = 0xFC089B0u;
    static constexpr ::std::uintptr_t kRva_SpawnNextWave = 0xFC08A20u;
    static constexpr ::std::uintptr_t kRva_get_BossGrid = 0xFC08DD0u;
    static constexpr ::std::uintptr_t kRva_get_BossMonster = 0xFC08DE0u;
    static constexpr ::std::uintptr_t kRva_get_SpawnedWaveCount = 0xFC08F20u;
    static constexpr ::std::uintptr_t kRva_m_BeginStatistics = 0xFC08F30u;
    static constexpr ::std::uintptr_t kRva_m_EndStatistics = 0xFC08F90u;
    static constexpr ::std::uintptr_t kRva_get_StatisticsData = 0xFC08FE0u;
    static constexpr ::std::uintptr_t kRva_m_InitTeam = 0xFC077E0u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamCharacters = 0xFC08FF0u;
    static constexpr ::std::uintptr_t kRva_m_InitTechTreeData = 0xFC07B60u;
    static constexpr ::std::uintptr_t kRva_get_ModeType = 0xFC097F0u;
    static constexpr int kSlot_get_ModeType = 4;
    static constexpr ::std::uintptr_t kRva_OnPreInit = 0xFC09800u;
    static constexpr int kSlot_OnPreInit = 5;
    static constexpr ::std::uintptr_t kRva_m_SetupDamageConfig = 0xFC0A480u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xFC0A6F0u;
    static constexpr int kSlot_OnInit = 6;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xFC0A8B0u;
    static constexpr int kSlot_OnUninit = 7;
    static constexpr ::std::uintptr_t kRva_m_InitGameWorld = 0xFC0A780u;
    static constexpr ::std::uintptr_t kRva_m_UninitGameworld = 0xFC0AAE0u;
    static constexpr ::std::uintptr_t kRva_OnLoad = 0xFC0AB50u;
    static constexpr int kSlot_OnLoad = 8;
    static constexpr ::std::uintptr_t kRva_OnUnload = 0xFC0ABA0u;
    static constexpr int kSlot_OnUnload = 9;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xFC0ABE0u;
    static constexpr int kSlot_OnStart = 10;
    static constexpr ::std::uintptr_t kRva_OnStop = 0xFC0AC30u;
    static constexpr int kSlot_OnStop = 11;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xFC0AC70u;
    static constexpr int kSlot_OnFinish = 12;
    static constexpr ::std::uintptr_t kRva_OnPreStep = 0xFC0ACB0u;
    static constexpr int kSlot_OnPreStep = 20;
    static constexpr ::std::uintptr_t kRva_OnPostStep = 0xFC0AD20u;
    static constexpr int kSlot_OnPostStep = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFC0AE20u;
    static constexpr int kSlot_Tick = 13;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFC0AF30u;
    static constexpr int kSlot_LateUpdate = 14;
    static constexpr ::std::uintptr_t kRva_FinishCheckAndProcess = 0xFC0ADB0u;
    static constexpr ::std::uintptr_t kRva_get_InitParam = 0xFC0AFB0u;
    static constexpr ::std::uintptr_t kRva_get_StageRow = 0xFC0AFC0u;
    static constexpr ::std::uintptr_t kRva_get_StageConfig = 0xFC0AFD0u;
    static constexpr ::std::uintptr_t kRva_get_Players = 0xFC0AFE0u;
    static constexpr ::std::uintptr_t kRva_get_FinishParam = 0xFC0AFF0u;
    static constexpr ::std::uintptr_t kRva_get_GameWorld = 0xFC0B000u;
    static constexpr int kSlot_get_GameWorld = 15;
    static constexpr ::std::uintptr_t kRva_get_FrameSynchor = 0xFC0B010u;
    static constexpr ::std::uintptr_t kRva_get_BattlePhase = 0xFC0B020u;
    static constexpr ::std::uintptr_t kRva_get_IsModePaused = 0xFC0B030u;
    static constexpr ::std::uintptr_t kRva_set_IsModePaused = 0xFC0B040u;
    static constexpr ::std::uintptr_t kRva_get_LocalPlayer = 0xFC0B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleMode_TypeDefinitionIndex = 56562u;
#pragma pack(push, 1)
class RtBattleMode : public ::ADGFFEDNPPO {
public:
    using u_u_c = ::RPG::GameCore::RtBattleMode__u_u_c;
    using u_u_c_u_DisplayClass79_0 = ::RPG::GameCore::RtBattleMode__u_u_c_u_DisplayClass79_0;
    ::CBCPEACIJIE* m_LocalPlayer; // 0x38
    ::ENDPGDJBBDJ* m_StatisticsData; // 0x40
    ::MJNGFEGNCOA* m_RtTickContext; // 0x48
    ::DEEJKBIMHAA* m_BattleLogicRandom; // 0x50
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*>* m_GridByTagDict; // 0x58
    ::RPG::GameCore::ILBattleStageConfigRow* m_StageRow; // 0x60
    ::RPG::GameCore::RtBattleStageConfig* m_StageConfig; // 0x68
    ::Il2CppArray<::JEFCCHAPOLA*>* m_NormalEquipList; // 0x70
    ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* m_NormalEquipPropertyList; // 0x78
    ::Il2CppObject* m_CharacterSpecialEquipDataDict; // 0x80
    ::Il2CppObject* m_FrameSynchor; // 0x88
    ::ANDEHGAKOHE* m_InitParam; // 0x90
    ::Il2CppList<::CBCPEACIJIE*>* m_Players; // 0x98
    ::Il2CppList<::LEHBJLFHDAD*>* m_CharacterDieInfoList; // 0xA0
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0xA8
    ::RPG::GameCore::GameEntity* m_BossGrid; // 0xB0
    ::RPG::GameCore::RtBattlePhase m_BattlePhase; // 0xB8
    ::System::Boolean m_IsModePaused_k_u_BackingField; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Int32 m_SpawnedWaveCount; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_SpeicalEquipID_Key() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode_TypeDefinitionIndex, 0x6140u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TargetOperationConfigPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode_TypeDefinitionIndex, 0x6148u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DamageTag_SpecialEquipment() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode_TypeDefinitionIndex, 0x6150u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TargetAliasConfigPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode_TypeDefinitionIndex, 0x6158u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>** StaticGet_m_AvatarPromotionIDDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode_TypeDefinitionIndex, 0x6160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC0B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFC0B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitBuff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBuff { static constexpr ::std::uintptr_t rva = 0xFC00030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBuff"; using Fn = Fn_m_InitBuff; };
    ::System::Void m_InitBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITBUFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAmphoreusBuff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAmphoreusBuff { static constexpr ::std::uintptr_t rva = 0xFC00080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAmphoreusBuff"; using Fn = Fn_m_InitAmphoreusBuff; };
    ::System::Void m_InitAmphoreusBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITAMPHOREUSBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITAMPHOREUSBUFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EditorAutoReloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EditorAutoReloadConfig { static constexpr ::std::uintptr_t rva = 0xFC005B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorAutoReloadConfig"; using Fn = Fn_EditorAutoReloadConfig; };
    static ::System::Void EditorAutoReloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_EDITORAUTORELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_EDITORAUTORELOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadConfig { static constexpr ::std::uintptr_t rva = 0xFC005F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadConfig"; using Fn = Fn_ReloadConfig; };
    static ::System::Void ReloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_RELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_RELOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitGlobalConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFC009B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGlobalConfig"; using Fn = Fn_InitGlobalConfig; };
    ::System::Void InitGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITGLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITGLOBALCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UninitGlobalConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UninitGlobalConfig { static constexpr ::std::uintptr_t rva = 0xFC01170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UninitGlobalConfig"; using Fn = Fn_UninitGlobalConfig; };
    ::System::Void UninitGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_UNINITGLOBALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_UNINITGLOBALCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDamageRatioForTeamPower = ::System::Void (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_GetDamageRatioForTeamPower { static constexpr ::std::uintptr_t rva = 0xFC012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDamageRatioForTeamPower"; using Fn = Fn_GetDamageRatioForTeamPower; };
    static ::System::Void GetDamageRatioForTeamPower(::System::UInt32 a1, ::System::UInt64 a2, ::System::UInt64 a3, ::RPG::GameCore::FixPoint* a4, ::RPG::GameCore::FixPoint* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETDAMAGERATIOFORTEAMPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt64, ::System::UInt64, ::RPG::GameCore::FixPoint*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETDAMAGERATIOFORTEAMPOWER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAvatarPromotionIDList = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarPromotionIDList { static constexpr ::std::uintptr_t rva = 0xFC01530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPromotionIDList"; using Fn = Fn_GetAvatarPromotionIDList; };
    static ::Il2CppList<::System::UInt32>* GetAvatarPromotionIDList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETAVATARPROMOTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETAVATARPROMOTIONIDLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitAvatarConfigDic = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitAvatarConfigDic { static constexpr ::std::uintptr_t rva = 0xFC00D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarConfigDic"; using Fn = Fn_m_InitAvatarConfigDic; };
    static ::System::Void m_InitAvatarConfigDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITAVATARCONFIGDIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITAVATARCONFIGDIC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SetupEntityListen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupEntityListen { static constexpr ::std::uintptr_t rva = 0xFC01650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEntityListen"; using Fn = Fn_m_SetupEntityListen; };
    ::System::Void m_SetupEntityListen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SETUPENTITYLISTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SETUPENTITYLISTEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnsetupEntityListen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnsetupEntityListen { static constexpr ::std::uintptr_t rva = 0xFC018A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnsetupEntityListen"; using Fn = Fn_m_UnsetupEntityListen; };
    ::System::Void m_UnsetupEntityListen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_UNSETUPENTITYLISTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_UNSETUPENTITYLISTEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateLevelEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateLevelEntity { static constexpr ::std::uintptr_t rva = 0xFC01AF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateLevelEntity"; using Fn = Fn_CreateLevelEntity; };
    ::RPG::GameCore::GameEntity* CreateLevelEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATELEVELENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATELEVELENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_CreateLevelEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CreateTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_CreateTeamEntity { static constexpr ::std::uintptr_t rva = 0xFC01FF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CreateTeamEntity"; using Fn = Fn_CreateTeamEntity; };
    ::RPG::GameCore::GameEntity* CreateTeamEntity(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATETEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATETEAMENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_CreateTeamEntity(::RPG::GameCore::TeamType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetTeamBornPoint = ::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamBornPoint { static constexpr ::std::uintptr_t rva = 0xFC02340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamBornPoint"; using Fn = Fn_GetTeamBornPoint; };
    ::RPG::GameCore::IVec2 GetTeamBornPoint(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamBornPointDirAngle = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamBornPointDirAngle { static constexpr ::std::uintptr_t rva = 0xFC02430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamBornPointDirAngle"; using Fn = Fn_GetTeamBornPointDirAngle; };
    ::RPG::GameCore::FixPoint GetTeamBornPointDirAngle(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTDIRANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTDIRANGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamBornPointEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamBornPointEntity { static constexpr ::std::uintptr_t rva = 0xFC027A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamBornPointEntity"; using Fn = Fn_GetTeamBornPointEntity; };
    ::RPG::GameCore::GameEntity* GetTeamBornPointEntity(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETTEAMBORNPOINTENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateDyingInstance = ::JHFCIOJIONP* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDyingInstance { static constexpr ::std::uintptr_t rva = 0xFC028A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CreateDyingInstance"; using Fn = Fn_CreateDyingInstance; };
    ::JHFCIOJIONP* CreateDyingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATEDYINGINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHFCIOJIONP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATEDYINGINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JHFCIOJIONP* CallVirtual_CreateDyingInstance() {
        return ::unitysdk::invoke_virtual<::JHFCIOJIONP*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetCharacterDieInfo = ::System::Boolean (*)(void*, ::System::UInt32, ::LEHBJLFHDAD**, const ::MethodInfo*);
    struct Hook_GetCharacterDieInfo { static constexpr ::std::uintptr_t rva = 0xFC02910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterDieInfo"; using Fn = Fn_GetCharacterDieInfo; };
    ::System::Boolean GetCharacterDieInfo(::System::UInt32 a1, ::LEHBJLFHDAD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETCHARACTERDIEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LEHBJLFHDAD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETCHARACTERDIEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEntityBeforeDying = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_m_OnEntityBeforeDying { static constexpr ::std::uintptr_t rva = 0xFC029F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityBeforeDying"; using Fn = Fn_m_OnEntityBeforeDying; };
    ::System::Void m_OnEntityBeforeDying(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONENTITYBEFOREDYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONENTITYBEFOREDYING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnEntityDied = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_m_OnEntityDied { static constexpr ::std::uintptr_t rva = 0xFC02E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDied"; using Fn = Fn_m_OnEntityDied; };
    ::System::Void m_OnEntityDied(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONENTITYDIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONENTITYDIED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEntityRevive = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, ::NMNGHKMHDOK*, const ::MethodInfo*);
    struct Hook_m_OnEntityRevive { static constexpr ::std::uintptr_t rva = 0xFC02E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityRevive"; using Fn = Fn_m_OnEntityRevive; };
    ::System::Void m_OnEntityRevive(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, ::NMNGHKMHDOK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONENTITYREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, ::NMNGHKMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONENTITYREVIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnEntityWillDestroy = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_m_OnEntityWillDestroy { static constexpr ::std::uintptr_t rva = 0xFC02EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityWillDestroy"; using Fn = Fn_m_OnEntityWillDestroy; };
    ::System::Void m_OnEntityWillDestroy(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONENTITYWILLDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONENTITYWILLDESTROY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitLevelEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelEntity { static constexpr ::std::uintptr_t rva = 0xFC02F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelEntity"; using Fn = Fn_m_InitLevelEntity; };
    ::System::Void m_InitLevelEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITLEVELENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITLEVELENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateGrid = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::EntityManager*, ::RPG::GameCore::IVec2, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateGrid { static constexpr ::std::uintptr_t rva = 0xFC03160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGrid"; using Fn = Fn_CreateGrid; };
    ::RPG::GameCore::GameEntity* CreateGrid(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::IVec2 a2, ::Il2CppArray<::System::String*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATEGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::EntityManager*, ::RPG::GameCore::IVec2, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATEGRID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BuildCharacterRowData = ::IFOLICKHDHC* (*)(::EDFNHOHENHI, ::RPG::GameCore::ILBattleStageConfigRow*, ::ANGGDDJJBKO*, const ::MethodInfo*);
    struct Hook_BuildCharacterRowData { static constexpr ::std::uintptr_t rva = 0xFC035B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharacterRowData"; using Fn = Fn_BuildCharacterRowData; };
    static ::IFOLICKHDHC* BuildCharacterRowData(::EDFNHOHENHI a1, ::RPG::GameCore::ILBattleStageConfigRow* a2, ::ANGGDDJJBKO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_BUILDCHARACTERROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOLICKHDHC* (*)(::EDFNHOHENHI, ::RPG::GameCore::ILBattleStageConfigRow*, ::ANGGDDJJBKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_BUILDCHARACTERROWDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCharacter = ::RPG::GameCore::GameEntity* (*)(void*, ::EDFNHOHENHI, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateCharacter { static constexpr ::std::uintptr_t rva = 0xFC037A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCharacter"; using Fn = Fn_CreateCharacter; };
    ::RPG::GameCore::GameEntity* CreateCharacter(::EDFNHOHENHI a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATECHARACTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::EDFNHOHENHI, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATECHARACTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::EntityType, ::EDCEPLBIKIN*, const ::MethodInfo*);
    struct Hook_CreateEntity { static constexpr ::std::uintptr_t rva = 0xFC04FA0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CreateEntity"; using Fn = Fn_CreateEntity; };
    ::RPG::GameCore::GameEntity* CreateEntity(::RPG::GameCore::EntityType a1, ::EDCEPLBIKIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_CREATEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::EntityType, ::EDCEPLBIKIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_CREATEENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_CreateEntity(::RPG::GameCore::EntityType a1, ::EDCEPLBIKIN* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_m_InitEquipmentData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEquipmentData { static constexpr ::std::uintptr_t rva = 0xFC05330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEquipmentData"; using Fn = Fn_m_InitEquipmentData; };
    ::System::Void m_InitEquipmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITEQUIPMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITEQUIPMENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupEquipData = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetupEquipData { static constexpr ::std::uintptr_t rva = 0xFC01E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEquipData"; using Fn = Fn_SetupEquipData; };
    ::System::Void SetupEquipData(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SETUPEQUIPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SETUPEQUIPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncNormalEquip = ::System::Void (*)(void*, ::Il2CppArray<::JEFCCHAPOLA*>*, const ::MethodInfo*);
    struct Hook_SyncNormalEquip { static constexpr ::std::uintptr_t rva = 0xFC06200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNormalEquip"; using Fn = Fn_SyncNormalEquip; };
    ::System::Void SyncNormalEquip(::Il2CppArray<::JEFCCHAPOLA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SYNCNORMALEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::JEFCCHAPOLA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SYNCNORMALEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSpecialEquip = ::System::Void (*)(void*, ::Il2CppArray<::GJEMBJDCAPG*>*, const ::MethodInfo*);
    struct Hook_SyncSpecialEquip { static constexpr ::std::uintptr_t rva = 0xFC065A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSpecialEquip"; using Fn = Fn_SyncSpecialEquip; };
    ::System::Void SyncSpecialEquip(::Il2CppArray<::GJEMBJDCAPG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SYNCSPECIALEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::GJEMBJDCAPG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SYNCSPECIALEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarSpecialEquipData = ::JEFCCHAPOLA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarSpecialEquipData { static constexpr ::std::uintptr_t rva = 0xFC05A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSpecialEquipData"; using Fn = Fn_GetAvatarSpecialEquipData; };
    ::JEFCCHAPOLA* GetAvatarSpecialEquipData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GETAVATARSPECIALEQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEFCCHAPOLA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GETAVATARSPECIALEQUIPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAvatarSpecialEquipData = ::System::Void (*)(void*, ::System::UInt32, ::JEFCCHAPOLA*, const ::MethodInfo*);
    struct Hook_SetAvatarSpecialEquipData { static constexpr ::std::uintptr_t rva = 0xFC06D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarSpecialEquipData"; using Fn = Fn_SetAvatarSpecialEquipData; };
    ::System::Void SetAvatarSpecialEquipData(::System::UInt32 a1, ::JEFCCHAPOLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SETAVATARSPECIALEQUIPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JEFCCHAPOLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SETAVATARSPECIALEQUIPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateSpecialEquipForAvatar = ::System::Void (*)(void*, ::System::UInt32, ::JEFCCHAPOLA*, ::JEFCCHAPOLA*, const ::MethodInfo*);
    struct Hook_m_UpdateSpecialEquipForAvatar { static constexpr ::std::uintptr_t rva = 0xFC06BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSpecialEquipForAvatar"; using Fn = Fn_m_UpdateSpecialEquipForAvatar; };
    ::System::Void m_UpdateSpecialEquipForAvatar(::System::UInt32 a1, ::JEFCCHAPOLA* a2, ::JEFCCHAPOLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JEFCCHAPOLA*, ::JEFCCHAPOLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateSpecialEquipForAvatar_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::JEFCCHAPOLA*, ::JEFCCHAPOLA*, const ::MethodInfo*);
    struct Hook_m_UpdateSpecialEquipForAvatar_2 { static constexpr ::std::uintptr_t rva = 0xFC05BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSpecialEquipForAvatar"; using Fn = Fn_m_UpdateSpecialEquipForAvatar_2; };
    ::System::Void m_UpdateSpecialEquipForAvatar_2(::RPG::GameCore::GameEntity* a1, ::JEFCCHAPOLA* a2, ::JEFCCHAPOLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::JEFCCHAPOLA*, ::JEFCCHAPOLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_UPDATESPECIALEQUIPFORAVATAR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncPropertyGroup = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*);
    struct Hook_m_SyncPropertyGroup { static constexpr ::std::uintptr_t rva = 0xFC064E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPropertyGroup"; using Fn = Fn_m_SyncPropertyGroup; };
    ::System::Void m_SyncPropertyGroup(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SYNCPROPERTYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SYNCPROPERTYGROUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ComputeNormalEquipPropertyList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeNormalEquipPropertyList { static constexpr ::std::uintptr_t rva = 0xFC054D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeNormalEquipPropertyList"; using Fn = Fn_m_ComputeNormalEquipPropertyList; };
    ::System::Void m_ComputeNormalEquipPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_COMPUTENORMALEQUIPPROPERTYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_COMPUTENORMALEQUIPPROPERTYLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalEquipPropertyList = ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalEquipPropertyList { static constexpr ::std::uintptr_t rva = 0xFC06F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalEquipPropertyList"; using Fn = Fn_get_NormalEquipPropertyList; };
    ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* get_NormalEquipPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_NORMALEQUIPPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_NORMALEQUIPPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterSpecialEquipDataDict = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterSpecialEquipDataDict { static constexpr ::std::uintptr_t rva = 0xFC06F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterSpecialEquipDataDict"; using Fn = Fn_get_CharacterSpecialEquipDataDict; };
    ::Il2CppObject* get_CharacterSpecialEquipDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_CHARACTERSPECIALEQUIPDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_CHARACTERSPECIALEQUIPDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStage { static constexpr ::std::uintptr_t rva = 0xFC06F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStage"; using Fn = Fn_m_InitStage; };
    ::System::Void m_InitStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageAbility { static constexpr ::std::uintptr_t rva = 0xFC075B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageAbility"; using Fn = Fn_m_InitStageAbility; };
    ::System::Void m_InitStageAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGEABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageLevelGraph { static constexpr ::std::uintptr_t rva = 0xFC076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageLevelGraph"; using Fn = Fn_m_InitStageLevelGraph; };
    ::System::Void m_InitStageLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGELEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGELEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartStageLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartStageLevelGraph { static constexpr ::std::uintptr_t rva = 0xFC07FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartStageLevelGraph"; using Fn = Fn_m_StartStageLevelGraph; };
    ::System::Void m_StartStageLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_STARTSTAGELEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_STARTSTAGELEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageGrid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageGrid { static constexpr ::std::uintptr_t rva = 0xFC07060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageGrid"; using Fn = Fn_m_InitStageGrid; };
    ::System::Void m_InitStageGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGEGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGEGRID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageUnit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageUnit { static constexpr ::std::uintptr_t rva = 0xFC079D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageUnit"; using Fn = Fn_m_InitStageUnit; };
    ::System::Void m_InitStageUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGEUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGEUNIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageBackgroundUnit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageBackgroundUnit { static constexpr ::std::uintptr_t rva = 0xFC07830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageBackgroundUnit"; using Fn = Fn_m_InitStageBackgroundUnit; };
    ::System::Void m_InitStageBackgroundUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITSTAGEBACKGROUNDUNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITSTAGEBACKGROUNDUNIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryGridByTag = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_QueryGridByTag { static constexpr ::std::uintptr_t rva = 0xFC08070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryGridByTag"; using Fn = Fn_QueryGridByTag; };
    ::System::Void QueryGridByTag(::System::String* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QueryGridByTagHash = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_QueryGridByTagHash { static constexpr ::std::uintptr_t rva = 0xFC08240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryGridByTagHash"; using Fn = Fn_QueryGridByTagHash; };
    ::System::Void QueryGridByTagHash(::System::Int32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAGHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_QUERYGRIDBYTAGHASH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindEmptyGridWithEvaluator = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*);
    struct Hook_FindEmptyGridWithEvaluator { static constexpr ::std::uintptr_t rva = 0xFC08320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEmptyGridWithEvaluator"; using Fn = Fn_FindEmptyGridWithEvaluator; };
    ::RPG::GameCore::GameEntity* FindEmptyGridWithEvaluator(::RPG::GameCore::ValueEvaluatorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_FINDEMPTYGRIDWITHEVALUATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_FINDEMPTYGRIDWITHEVALUATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNextWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNextWave { static constexpr ::std::uintptr_t rva = 0xFC089B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNextWave"; using Fn = Fn_HasNextWave; };
    ::System::Boolean HasNextWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_HASNEXTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_HASNEXTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SpawnNextWave = ::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*);
    struct Hook_SpawnNextWave { static constexpr ::std::uintptr_t rva = 0xFC08A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnNextWave"; using Fn = Fn_SpawnNextWave; };
    ::RPG::GameCore::GameEntityList* SpawnNextWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SPAWNNEXTWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SPAWNNEXTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossGrid = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossGrid { static constexpr ::std::uintptr_t rva = 0xFC08DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossGrid"; using Fn = Fn_get_BossGrid; };
    ::RPG::GameCore::GameEntity* get_BossGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_BOSSGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_BOSSGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossMonster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonster { static constexpr ::std::uintptr_t rva = 0xFC08DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossMonster"; using Fn = Fn_get_BossMonster; };
    ::RPG::GameCore::GameEntity* get_BossMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_BOSSMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_BOSSMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnedWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnedWaveCount { static constexpr ::std::uintptr_t rva = 0xFC08F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnedWaveCount"; using Fn = Fn_get_SpawnedWaveCount; };
    ::System::Int32 get_SpawnedWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_SPAWNEDWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_SPAWNEDWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginStatistics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginStatistics { static constexpr ::std::uintptr_t rva = 0xFC08F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginStatistics"; using Fn = Fn_m_BeginStatistics; };
    ::System::Void m_BeginStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_BEGINSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_BEGINSTATISTICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndStatistics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndStatistics { static constexpr ::std::uintptr_t rva = 0xFC08F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndStatistics"; using Fn = Fn_m_EndStatistics; };
    ::System::Void m_EndStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ENDSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ENDSTATISTICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatisticsData = ::ENDPGDJBBDJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticsData { static constexpr ::std::uintptr_t rva = 0xFC08FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatisticsData"; using Fn = Fn_get_StatisticsData; };
    ::ENDPGDJBBDJ* get_StatisticsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_STATISTICSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENDPGDJBBDJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_STATISTICSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeam { static constexpr ::std::uintptr_t rva = 0xFC077E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeam"; using Fn = Fn_m_InitTeam; };
    ::System::Void m_InitTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITTEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamCharacters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamCharacters { static constexpr ::std::uintptr_t rva = 0xFC08FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamCharacters"; using Fn = Fn_m_InitTeamCharacters; };
    ::System::Void m_InitTeamCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITTEAMCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITTEAMCHARACTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTechTreeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTechTreeData { static constexpr ::std::uintptr_t rva = 0xFC07B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTechTreeData"; using Fn = Fn_m_InitTechTreeData; };
    ::System::Void m_InitTechTreeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITTECHTREEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITTECHTREEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModeType = ::RPG::GameCore::BattleModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModeType { static constexpr ::std::uintptr_t rva = 0xFC097F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ModeType"; using Fn = Fn_get_ModeType; };
    ::RPG::GameCore::BattleModeType get_ModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_MODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_MODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BattleModeType CallVirtual_get_ModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BattleModeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnPreInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreInit { static constexpr ::std::uintptr_t rva = 0xFC09800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPreInit"; using Fn = Fn_OnPreInit; };
    ::System::Void OnPreInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONPREINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONPREINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_SetupDamageConfig = ::System::Void (*)(void*, ::HBIMGDOPJMI*, const ::MethodInfo*);
    struct Hook_m_SetupDamageConfig { static constexpr ::std::uintptr_t rva = 0xFC0A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDamageConfig"; using Fn = Fn_m_SetupDamageConfig; };
    ::System::Void m_SetupDamageConfig(::HBIMGDOPJMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SETUPDAMAGECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBIMGDOPJMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SETUPDAMAGECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xFC0A6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xFC0A8B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_InitGameWorld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGameWorld { static constexpr ::std::uintptr_t rva = 0xFC0A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGameWorld"; using Fn = Fn_m_InitGameWorld; };
    ::System::Void m_InitGameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_INITGAMEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_INITGAMEWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UninitGameworld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UninitGameworld { static constexpr ::std::uintptr_t rva = 0xFC0AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UninitGameworld"; using Fn = Fn_m_UninitGameworld; };
    ::System::Void m_UninitGameworld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_UNINITGAMEWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_UNINITGAMEWORLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoad { static constexpr ::std::uintptr_t rva = 0xFC0AB50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLoad"; using Fn = Fn_OnLoad; };
    ::System::Void OnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnload { static constexpr ::std::uintptr_t rva = 0xFC0ABA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUnload"; using Fn = Fn_OnUnload; };
    ::System::Void OnUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xFC0ABE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0xFC0AC30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xFC0AC70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreStep { static constexpr ::std::uintptr_t rva = 0xFC0ACB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnPreStep"; using Fn = Fn_OnPreStep; };
    ::System::Void OnPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnPostStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPostStep { static constexpr ::std::uintptr_t rva = 0xFC0AD20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPostStep"; using Fn = Fn_OnPostStep; };
    ::System::Void OnPostStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_ONPOSTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_ONPOSTSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPostStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFC0AE20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFC0AF30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FinishCheckAndProcess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishCheckAndProcess { static constexpr ::std::uintptr_t rva = 0xFC0ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishCheckAndProcess"; using Fn = Fn_FinishCheckAndProcess; };
    ::System::Boolean FinishCheckAndProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_FINISHCHECKANDPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_FINISHCHECKANDPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitParam = ::ANDEHGAKOHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitParam { static constexpr ::std::uintptr_t rva = 0xFC0AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitParam"; using Fn = Fn_get_InitParam; };
    ::ANDEHGAKOHE* get_InitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_INITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANDEHGAKOHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_INITPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageRow = ::RPG::GameCore::ILBattleStageConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageRow { static constexpr ::std::uintptr_t rva = 0xFC0AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageRow"; using Fn = Fn_get_StageRow; };
    ::RPG::GameCore::ILBattleStageConfigRow* get_StageRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_STAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleStageConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_STAGEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageConfig = ::RPG::GameCore::RtBattleStageConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageConfig { static constexpr ::std::uintptr_t rva = 0xFC0AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageConfig"; using Fn = Fn_get_StageConfig; };
    ::RPG::GameCore::RtBattleStageConfig* get_StageConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_STAGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtBattleStageConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_STAGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Players = ::Il2CppList<::CBCPEACIJIE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Players { static constexpr ::std::uintptr_t rva = 0xFC0AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Players"; using Fn = Fn_get_Players; };
    ::Il2CppList<::CBCPEACIJIE*>* get_Players(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_PLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CBCPEACIJIE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_PLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishParam = ::FDNCLPGAKOA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishParam { static constexpr ::std::uintptr_t rva = 0xFC0AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishParam"; using Fn = Fn_get_FinishParam; };
    ::FDNCLPGAKOA* get_FinishParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_FINISHPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDNCLPGAKOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_FINISHPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameWorld = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameWorld { static constexpr ::std::uintptr_t rva = 0xFC0B000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_GameWorld"; using Fn = Fn_get_GameWorld; };
    ::RPG::GameCore::GameWorld* get_GameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_GAMEWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_GAMEWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameWorld* CallVirtual_get_GameWorld() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameWorld*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_FrameSynchor = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameSynchor { static constexpr ::std::uintptr_t rva = 0xFC0B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameSynchor"; using Fn = Fn_get_FrameSynchor; };
    ::Il2CppObject* get_FrameSynchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_FRAMESYNCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_FRAMESYNCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlePhase = ::RPG::GameCore::RtBattlePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePhase { static constexpr ::std::uintptr_t rva = 0xFC0B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlePhase"; using Fn = Fn_get_BattlePhase; };
    ::RPG::GameCore::RtBattlePhase get_BattlePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_BATTLEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtBattlePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_BATTLEPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsModePaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsModePaused { static constexpr ::std::uintptr_t rva = 0xFC0B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsModePaused"; using Fn = Fn_get_IsModePaused; };
    ::System::Boolean get_IsModePaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_ISMODEPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_ISMODEPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsModePaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsModePaused { static constexpr ::std::uintptr_t rva = 0xFC0B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsModePaused"; using Fn = Fn_set_IsModePaused; };
    ::System::Void set_IsModePaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_SET_ISMODEPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_SET_ISMODEPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalPlayer = ::CBCPEACIJIE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPlayer { static constexpr ::std::uintptr_t rva = 0xFC0B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPlayer"; using Fn = Fn_get_LocalPlayer; };
    ::CBCPEACIJIE* get_LocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_GET_LOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBCPEACIJIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_GET_LOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleMode) == 0xC8, "RtBattleMode size mismatch");
static_assert(offsetof(RtBattleMode, m_LocalPlayer) == 0x38, "RtBattleMode.m_LocalPlayer offset mismatch");
static_assert(offsetof(RtBattleMode, m_StatisticsData) == 0x40, "RtBattleMode.m_StatisticsData offset mismatch");
static_assert(offsetof(RtBattleMode, m_RtTickContext) == 0x48, "RtBattleMode.m_RtTickContext offset mismatch");
static_assert(offsetof(RtBattleMode, m_BattleLogicRandom) == 0x50, "RtBattleMode.m_BattleLogicRandom offset mismatch");
static_assert(offsetof(RtBattleMode, m_GridByTagDict) == 0x58, "RtBattleMode.m_GridByTagDict offset mismatch");
static_assert(offsetof(RtBattleMode, m_StageRow) == 0x60, "RtBattleMode.m_StageRow offset mismatch");
static_assert(offsetof(RtBattleMode, m_StageConfig) == 0x68, "RtBattleMode.m_StageConfig offset mismatch");
static_assert(offsetof(RtBattleMode, m_NormalEquipList) == 0x70, "RtBattleMode.m_NormalEquipList offset mismatch");
static_assert(offsetof(RtBattleMode, m_NormalEquipPropertyList) == 0x78, "RtBattleMode.m_NormalEquipPropertyList offset mismatch");
static_assert(offsetof(RtBattleMode, m_CharacterSpecialEquipDataDict) == 0x80, "RtBattleMode.m_CharacterSpecialEquipDataDict offset mismatch");
static_assert(offsetof(RtBattleMode, m_FrameSynchor) == 0x88, "RtBattleMode.m_FrameSynchor offset mismatch");
static_assert(offsetof(RtBattleMode, m_InitParam) == 0x90, "RtBattleMode.m_InitParam offset mismatch");
static_assert(offsetof(RtBattleMode, m_Players) == 0x98, "RtBattleMode.m_Players offset mismatch");
static_assert(offsetof(RtBattleMode, m_CharacterDieInfoList) == 0xA0, "RtBattleMode.m_CharacterDieInfoList offset mismatch");
static_assert(offsetof(RtBattleMode, m_GameWorld) == 0xA8, "RtBattleMode.m_GameWorld offset mismatch");
static_assert(offsetof(RtBattleMode, m_BossGrid) == 0xB0, "RtBattleMode.m_BossGrid offset mismatch");
static_assert(offsetof(RtBattleMode, m_BattlePhase) == 0xB8, "RtBattleMode.m_BattlePhase offset mismatch");
static_assert(offsetof(RtBattleMode, m_IsModePaused_k_u_BackingField) == 0xBC, "RtBattleMode.m_IsModePaused_k_u_BackingField offset mismatch");
static_assert(offsetof(RtBattleMode, m_SpawnedWaveCount) == 0xC0, "RtBattleMode.m_SpawnedWaveCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
