#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_STATISTICSCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC446F0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFC32CA0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC33E40)
#define RPG_GAMECORE_STATISTICSCOMPONENT_BUILDPVESTATISTICS_OFFSET UNITYSDK_OFFSET(0xFC34990)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERWAVEINDEXLISTBYWAVE_OFFSET UNITYSDK_OFFSET(0xFC3B640)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xFC3B8C0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETTURNTAKENDAMAGE_OFFSET UNITYSDK_OFFSET(0xFC3BA40)
#define RPG_GAMECORE_STATISTICSCOMPONENT_RECORDAVATARINITIALPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC3BAF0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ADDCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFC3BBE0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_SETREPORTCUSTOMVALUE_OFFSET UNITYSDK_OFFSET(0xFC3BD70)
#define RPG_GAMECORE_STATISTICSCOMPONENT_TRIGGERSTATISTICEVENT_OFFSET UNITYSDK_OFFSET(0xFC3BFE0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTTFULL_OFFSET UNITYSDK_OFFSET(0xFC3C1F0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ISMONSTERSTATLOGBLOCKED_OFFSET UNITYSDK_OFFSET(0xFC3B1C0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTT_OFFSET UNITYSDK_OFFSET(0xFC3C7E0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERPHASESTT_OFFSET UNITYSDK_OFFSET(0xFC3C840)
#define RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xFC3C9E0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xFC3CB30)
#define RPG_GAMECORE_STATISTICSCOMPONENT_HASTRIGGEREDCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xFC3CC70)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETBATTLEEVENTSTT_OFFSET UNITYSDK_OFFSET(0xFC3CD80)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETSERVANTSTT_OFFSET UNITYSDK_OFFSET(0xFC3D090)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARSTTBYAVATARID_OFFSET UNITYSDK_OFFSET(0xFC3A5C0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETCHARACTERSTT_OFFSET UNITYSDK_OFFSET(0xFC3D360)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARGLOBALBUFFSTT_OFFSET UNITYSDK_OFFSET(0xFC3D530)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETSKILLUSEPROPERTYBYABILITYNAME_OFFSET UNITYSDK_OFFSET(0xFC3D6A0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_INITBYSTAGE_OFFSET UNITYSDK_OFFSET(0xFC33A50)
#define RPG_GAMECORE_STATISTICSCOMPONENT_INITPVESTATISTICS_OFFSET UNITYSDK_OFFSET(0xFC337F0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_INITEVENTS_OFFSET UNITYSDK_OFFSET(0xFC32D30)
#define RPG_GAMECORE_STATISTICSCOMPONENT_UNINITEVENTS_OFFSET UNITYSDK_OFFSET(0xFC33ED0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNBEGIN_OFFSET UNITYSDK_OFFSET(0xFC3D8A0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNEND_OFFSET UNITYSDK_OFFSET(0xFC3E000)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERCREATE_OFFSET UNITYSDK_OFFSET(0xFC3E110)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERDIE_OFFSET UNITYSDK_OFFSET(0xFC3E1B0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONBATTLEEVENTDIE_OFFSET UNITYSDK_OFFSET(0xFC3E590)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYDIE_OFFSET UNITYSDK_OFFSET(0xFC3E240)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERLIMBO_OFFSET UNITYSDK_OFFSET(0xFC3E620)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYESCAPE_OFFSET UNITYSDK_OFFSET(0xFC3EBA0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERREVIVE_OFFSET UNITYSDK_OFFSET(0xFC3EDC0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSEABILITY_OFFSET UNITYSDK_OFFSET(0xFC3EEF0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELINSERTABILITY_OFFSET UNITYSDK_OFFSET(0xFC3F3F0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDISPELMODIFIER_OFFSET UNITYSDK_OFFSET(0xFC3F5A0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONCOUNTACTIVE_OFFSET UNITYSDK_OFFSET(0xFC3F930)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBREAKSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xFC3FAB0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBEFOREADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xFC3FD70)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELWAVEMONSTERFINISH_OFFSET UNITYSDK_OFFSET(0xFC3FEA0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCUSTOMSTRINGEVENT_OFFSET UNITYSDK_OFFSET(0xFC40130)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNSTATEBEFORECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFC402A0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITY_OFFSET UNITYSDK_OFFSET(0xFC40570)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITYPHASE1_OFFSET UNITYSDK_OFFSET(0xFC41360)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONABILITYANYHPCHANGE_OFFSET UNITYSDK_OFFSET(0xFC41540)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELHEALENTITY_OFFSET UNITYSDK_OFFSET(0xFC41850)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC41CA0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_INCREMENTCOUNTBYENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFC3F4D0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ADDSKILLPERFORMTIME_OFFSET UNITYSDK_OFFSET(0xFC424E0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENDUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC42670)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTSPCHANGE_OFFSET UNITYSDK_OFFSET(0xFC42B60)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTBPCHANGE_OFFSET UNITYSDK_OFFSET(0xFC42F70)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONDELAYCHANGED_OFFSET UNITYSDK_OFFSET(0xFC43060)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYINITSHIELD_OFFSET UNITYSDK_OFFSET(0xFC432F0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYSHIELDCHANGE_OFFSET UNITYSDK_OFFSET(0xFC43670)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNULTRASKILLEXECUTINGBEGIN_OFFSET UNITYSDK_OFFSET(0xFC43850)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELMONSTERPHASECHANGE_OFFSET UNITYSDK_OFFSET(0xFC43960)
#define RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERENDATTACK_OFFSET UNITYSDK_OFFSET(0xFC44380)
#define RPG_GAMECORE_STATISTICSCOMPONENT_CREATELIGHTTEAMPROPERTYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFC3DCB0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_FILLCHARACTERSKILLEQUIPANDRELIC_OFFSET UNITYSDK_OFFSET(0xFC3A860)
#define RPG_GAMECORE_STATISTICSCOMPONENT_FILLATTACKANDDAMAGEINFO_OFFSET UNITYSDK_OFFSET(0xFC3A320)
#define RPG_GAMECORE_STATISTICSCOMPONENT_BUILDACTIVITYSUBMODESTT_OFFSET UNITYSDK_OFFSET(0xFC3B210)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC3A660)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GET_FEVERTIME_OFFSET UNITYSDK_OFFSET(0xFC446C0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_SET_FEVERTIME_OFFSET UNITYSDK_OFFSET(0xFC446D0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_GET_BATTLEEVENTSTT_OFFSET UNITYSDK_OFFSET(0xFC446E0)

namespace RPG::GameCore {
namespace offsets {
struct StatisticsComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59993u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarTurnBPChain = 0x18u;
    static constexpr ::std::size_t kField__totalInsertAbilityTimes = 0x20u;
    static constexpr ::std::size_t kField__monsterPhaseChangeInfos = 0x28u;
    static constexpr ::std::size_t kField_m_StatisticSnapShot = 0x30u;
    static constexpr ::std::size_t kField_m_ReportCustomValues = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarInitialProperty = 0x40u;
    static constexpr ::std::size_t kField_m_FeverTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CharacterDeathStt = 0x50u;
    static constexpr ::std::size_t kField_m_LastTurnAvatarPropertySnapshot = 0x58u;
    static constexpr ::std::size_t kField_m_SkillStatisticConfig = 0x60u;
    static constexpr ::std::size_t kField__totalSkillUseTimes = 0x68u;
    static constexpr ::std::size_t kField_m_StatisticEvents = 0x70u;
    static constexpr ::std::size_t kField_m_CustomStringHashSet = 0x78u;
    static constexpr ::std::size_t kField_m_CustomValues = 0x80u;
    static constexpr ::std::size_t kField_m_TurnSttList = 0x88u;
    static constexpr ::std::size_t kField_m_LightTeamStt = 0x90u;
    static constexpr ::std::size_t kField_m_MonsterStt = 0x98u;
    static constexpr ::std::size_t kField_m_WaveStt = 0xA0u;
    static constexpr ::std::size_t kField_m_AvatarGlobalBuffStt = 0xA8u;
    static constexpr ::std::size_t kField_m_BattleEventStt = 0xB0u;
    static constexpr ::std::size_t kField__actionBarEvents = 0xB8u;
    static constexpr ::std::size_t kField_m_ServantStt = 0xC0u;
    static constexpr ::std::size_t kField__currentLightTeamComboTurnCount = 0xC8u;
    static constexpr ::std::size_t kField__totalBattleTurns = 0xCCu;
    static constexpr ::std::size_t kField__totalServantAutoTurns = 0xD0u;
    static constexpr ::std::size_t kField__maxLightTeamComboTurnCount = 0xD4u;
    static constexpr ::std::size_t kField__totalSkillPerformTime = 0xD8u;
    static constexpr ::std::size_t kField__totalServantTurns = 0xDCu;
    static constexpr ::std::size_t kField__totalAutoTurns = 0xE0u;
    static constexpr ::std::size_t kField__lastPerformTime = 0xE4u;
    static constexpr ::std::size_t kField__lastIsLightTeamAction = 0xE8u;
    static constexpr ::std::size_t kField__totalMonsterTurns = 0xECu;
    static constexpr ::std::size_t kField__lastSimulateTime = 0xF0u;
    static constexpr ::std::size_t kField__turnSkillPerformTime = 0xF4u;
    static constexpr ::std::size_t kField__totalAvatarTurns = 0xF8u;
    static constexpr ::std::size_t kField__lastSkillConfigID = 0xFCu;
    static constexpr ::std::size_t kField__totalBattleRounds = 0x100u;
    static constexpr ::std::size_t kField_m_CharacterDeathSttPendingInex = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC446F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFC32CA0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC33E40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BuildPVEStatistics = 0xFC34990u;
    static constexpr ::std::uintptr_t kRva_GetKilledMonsterWaveIndexListByWave = 0xFC3B640u;
    static constexpr ::std::uintptr_t kRva_GetKilledMonsterCount = 0xFC3B8C0u;
    static constexpr ::std::uintptr_t kRva_GetTurnTakenDamage = 0xFC3BA40u;
    static constexpr ::std::uintptr_t kRva_RecordAvatarInitialProperty = 0xFC3BAF0u;
    static constexpr ::std::uintptr_t kRva_AddCustomValue = 0xFC3BBE0u;
    static constexpr ::std::uintptr_t kRva_SetReportCustomValue = 0xFC3BD70u;
    static constexpr ::std::uintptr_t kRva_TriggerStatisticEvent = 0xFC3BFE0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterSttFull = 0xFC3C1F0u;
    static constexpr ::std::uintptr_t kRva_m_IsMonsterStatLogBlocked = 0xFC3B1C0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterStt = 0xFC3C7E0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterPhaseStt = 0xFC3C840u;
    static constexpr ::std::uintptr_t kRva_TryGetMonsterSttByConfigID = 0xFC3C9E0u;
    static constexpr ::std::uintptr_t kRva_TryGetMonsterSttByTemplateID = 0xFC3CB30u;
    static constexpr ::std::uintptr_t kRva_HasTriggeredCustomString = 0xFC3CC70u;
    static constexpr ::std::uintptr_t kRva_GetBattleEventStt = 0xFC3CD80u;
    static constexpr ::std::uintptr_t kRva_GetServantStt = 0xFC3D090u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSttByAvatarId = 0xFC3A5C0u;
    static constexpr ::std::uintptr_t kRva_GetCharacterStt = 0xFC3D360u;
    static constexpr ::std::uintptr_t kRva_GetAvatarGlobalBuffStt = 0xFC3D530u;
    static constexpr ::std::uintptr_t kRva_GetSkillUsePropertyByAbilityName = 0xFC3D6A0u;
    static constexpr ::std::uintptr_t kRva_m_InitByStage = 0xFC33A50u;
    static constexpr ::std::uintptr_t kRva_InitPVEStatistics = 0xFC337F0u;
    static constexpr ::std::uintptr_t kRva_m_InitEvents = 0xFC32D30u;
    static constexpr ::std::uintptr_t kRva_m_UninitEvents = 0xFC33ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnBegin = 0xFC3D8A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnEnd = 0xFC3E000u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterCreate = 0xFC3E110u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterDie = 0xFC3E1B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEventDie = 0xFC3E590u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDie = 0xFC3E240u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterLimbo = 0xFC3E620u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityEscape = 0xFC3EBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterRevive = 0xFC3EDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelUseAbility = 0xFC3EEF0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelInsertAbility = 0xFC3F3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelDispelModifier = 0xFC3F5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelActionCountActive = 0xFC3F930u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterBreakStateChange = 0xFC3FAB0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterBeforeAddModifier = 0xFC3FD70u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterFinish = 0xFC3FEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCustomStringEvent = 0xFC40130u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnStateBeforeChangeEvent = 0xFC402A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelDamageEntity = 0xFC40570u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelDamageEntityPhase1 = 0xFC41360u;
    static constexpr ::std::uintptr_t kRva_m_OnAbilityAnyHPChange = 0xFC41540u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelHealEntity = 0xFC41850u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelUseSkill = 0xFC41CA0u;
    static constexpr ::std::uintptr_t kRva_m_IncrementCountByEntityType = 0xFC3F4D0u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillPerformTime = 0xFC424E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEndUseSkill = 0xFC42670u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCurrentSPChange = 0xFC42B60u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCurrentBPChange = 0xFC42F70u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelActionDelayChanged = 0xFC43060u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEntityInitShield = 0xFC432F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEntityShieldChange = 0xFC43670u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillExecutingBegin = 0xFC43850u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelMonsterPhaseChange = 0xFC43960u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterEndAttack = 0xFC44380u;
    static constexpr ::std::uintptr_t kRva_m_CreateLightTeamPropertySnapshot = 0xFC3DCB0u;
    static constexpr ::std::uintptr_t kRva_m_FillCharacterSkillEquipAndRelic = 0xFC3A860u;
    static constexpr ::std::uintptr_t kRva_m_FillAttackAndDamageInfo = 0xFC3A320u;
    static constexpr ::std::uintptr_t kRva_m_BuildActivitySubModeStt = 0xFC3B210u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarProperty = 0xFC3A660u;
    static constexpr ::std::uintptr_t kRva_get_FeverTime = 0xFC446C0u;
    static constexpr ::std::uintptr_t kRva_set_FeverTime = 0xFC446D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventStt = 0xFC446E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatisticsComponent_TypeDefinitionIndex = 59993u;
#pragma pack(push, 1)
class StatisticsComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c = ::RPG::GameCore::StatisticsComponent__u_u_c;
    using u_u_c_u_DisplayClass33_0 = ::RPG::GameCore::StatisticsComponent__u_u_c_u_DisplayClass33_0;
    ::Il2CppList<::System::Int32>* m_AvatarTurnBPChain; // 0x18
    ::Il2CppArray<::System::UInt32>* _totalInsertAbilityTimes; // 0x20
    ::Il2CppList<::AFGMNFFBBIG*>* _monsterPhaseChangeInfos; // 0x28
    ::RPG::GameCore::PVEGameStatistics* m_StatisticSnapShot; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::Double>* m_ReportCustomValues; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::FIDLDJOOPMO*>* m_AvatarInitialProperty; // 0x40
    ::DIKAEHJFGEE* m_FeverTime_k_u_BackingField; // 0x48
    ::Il2CppList<::IDEHJPPOIFL*>* m_CharacterDeathStt; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_LastTurnAvatarPropertySnapshot; // 0x58
    ::RPG::GameCore::CharacterSkillCustomStatisticConfig* m_SkillStatisticConfig; // 0x60
    ::Il2CppArray<::System::UInt32>* _totalSkillUseTimes; // 0x68
    ::Il2CppList<::ABIEGBANPEE*>* m_StatisticEvents; // 0x70
    ::Il2CppObject* m_CustomStringHashSet; // 0x78
    ::Il2CppDictionary<::System::String*, ::System::Single>* m_CustomValues; // 0x80
    ::Il2CppList<::MNCLBEFPPGB*>* m_TurnSttList; // 0x88
    ::Il2CppArray<::RPG::GameCore::PVECharacterStt*>* m_LightTeamStt; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::LAKOGCBIPHB*>* m_MonsterStt; // 0x98
    ::Il2CppList<::BBDHMCAIGFI*>* m_WaveStt; // 0xA0
    ::Il2CppDictionary<::System::UInt32, ::KHJJGHDAPFD*>* m_AvatarGlobalBuffStt; // 0xA8
    ::Il2CppDictionary<::System::UInt32, ::GGDFGFCEOGA*>* m_BattleEventStt; // 0xB0
    ::Il2CppList<::MKICACCMBOF*>* _actionBarEvents; // 0xB8
    ::Il2CppDictionary<::System::UInt32, ::LLPEHDFMLNJ*>* m_ServantStt; // 0xC0
    ::System::UInt32 _currentLightTeamComboTurnCount; // 0xC8
    ::System::UInt32 _totalBattleTurns; // 0xCC
    ::System::UInt32 _totalServantAutoTurns; // 0xD0
    ::System::UInt32 _maxLightTeamComboTurnCount; // 0xD4
    ::System::Single _totalSkillPerformTime; // 0xD8
    ::System::UInt32 _totalServantTurns; // 0xDC
    ::System::UInt32 _totalAutoTurns; // 0xE0
    ::System::Single _lastPerformTime; // 0xE4
    ::System::Boolean _lastIsLightTeamAction; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::UInt32 _totalMonsterTurns; // 0xEC
    ::System::Single _lastSimulateTime; // 0xF0
    ::System::Single _turnSkillPerformTime; // 0xF4
    ::System::UInt32 _totalAvatarTurns; // 0xF8
    ::System::UInt32 _lastSkillConfigID; // 0xFC
    ::System::UInt32 _totalBattleRounds; // 0x100
    ::System::Int32 m_CharacterDeathSttPendingInex; // 0x104
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC446F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFC32CA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC33E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BuildPVEStatistics = ::RPG::GameCore::PVEGameStatistics* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildPVEStatistics { static constexpr ::std::uintptr_t rva = 0xFC34990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPVEStatistics"; using Fn = Fn_BuildPVEStatistics; };
    ::RPG::GameCore::PVEGameStatistics* BuildPVEStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_BUILDPVESTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PVEGameStatistics* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_BUILDPVESTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKilledMonsterWaveIndexListByWave = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetKilledMonsterWaveIndexListByWave { static constexpr ::std::uintptr_t rva = 0xFC3B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKilledMonsterWaveIndexListByWave"; using Fn = Fn_GetKilledMonsterWaveIndexListByWave; };
    ::Il2CppList<::System::Int32>* GetKilledMonsterWaveIndexListByWave(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERWAVEINDEXLISTBYWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERWAVEINDEXLISTBYWAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKilledMonsterCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKilledMonsterCount { static constexpr ::std::uintptr_t rva = 0xFC3B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKilledMonsterCount"; using Fn = Fn_GetKilledMonsterCount; };
    ::System::Int32 GetKilledMonsterCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETKILLEDMONSTERCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTurnTakenDamage = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTurnTakenDamage { static constexpr ::std::uintptr_t rva = 0xFC3BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnTakenDamage"; using Fn = Fn_GetTurnTakenDamage; };
    ::RPG::GameCore::FixPoint GetTurnTakenDamage(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETTURNTAKENDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETTURNTAKENDAMAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordAvatarInitialProperty = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RecordAvatarInitialProperty { static constexpr ::std::uintptr_t rva = 0xFC3BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAvatarInitialProperty"; using Fn = Fn_RecordAvatarInitialProperty; };
    ::System::Void RecordAvatarInitialProperty(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_RECORDAVATARINITIALPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_RECORDAVATARINITIALPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCustomValue = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AddCustomValue { static constexpr ::std::uintptr_t rva = 0xFC3BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomValue"; using Fn = Fn_AddCustomValue; };
    ::System::Void AddCustomValue(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ADDCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ADDCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetReportCustomValue = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetReportCustomValue { static constexpr ::std::uintptr_t rva = 0xFC3BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReportCustomValue"; using Fn = Fn_SetReportCustomValue; };
    ::System::Void SetReportCustomValue(::System::String* a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_SETREPORTCUSTOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_SETREPORTCUSTOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerStatisticEvent = ::System::Void (*)(void*, ::CNCFAGLOBHO, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerStatisticEvent { static constexpr ::std::uintptr_t rva = 0xFC3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStatisticEvent"; using Fn = Fn_TriggerStatisticEvent; };
    ::System::Void TriggerStatisticEvent(::CNCFAGLOBHO a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_TRIGGERSTATISTICEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNCFAGLOBHO, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_TRIGGERSTATISTICEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterSttFull = ::LAKOGCBIPHB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterSttFull { static constexpr ::std::uintptr_t rva = 0xFC3C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterSttFull"; using Fn = Fn_GetMonsterSttFull; };
    ::LAKOGCBIPHB* GetMonsterSttFull(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTTFULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAKOGCBIPHB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTTFULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMonsterStatLogBlocked = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMonsterStatLogBlocked { static constexpr ::std::uintptr_t rva = 0xFC3B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonsterStatLogBlocked"; using Fn = Fn_m_IsMonsterStatLogBlocked; };
    static ::System::Boolean m_IsMonsterStatLogBlocked(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ISMONSTERSTATLOGBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ISMONSTERSTATLOGBLOCKED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterStt = ::FCDDPJIEDGP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterStt { static constexpr ::std::uintptr_t rva = 0xFC3C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterStt"; using Fn = Fn_GetMonsterStt; };
    ::FCDDPJIEDGP* GetMonsterStt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCDDPJIEDGP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERSTT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterPhaseStt = ::CKCDIAAFICJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterPhaseStt { static constexpr ::std::uintptr_t rva = 0xFC3C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterPhaseStt"; using Fn = Fn_GetMonsterPhaseStt; };
    ::CKCDIAAFICJ* GetMonsterPhaseStt(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERPHASESTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKCDIAAFICJ* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETMONSTERPHASESTT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMonsterSttByConfigID = ::System::Boolean (*)(void*, ::System::UInt32, ::LAKOGCBIPHB**, const ::MethodInfo*);
    struct Hook_TryGetMonsterSttByConfigID { static constexpr ::std::uintptr_t rva = 0xFC3C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonsterSttByConfigID"; using Fn = Fn_TryGetMonsterSttByConfigID; };
    ::System::Boolean TryGetMonsterSttByConfigID(::System::UInt32 a1, ::LAKOGCBIPHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LAKOGCBIPHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetMonsterSttByTemplateID = ::System::Boolean (*)(void*, ::System::UInt32, ::LAKOGCBIPHB**, const ::MethodInfo*);
    struct Hook_TryGetMonsterSttByTemplateID { static constexpr ::std::uintptr_t rva = 0xFC3CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonsterSttByTemplateID"; using Fn = Fn_TryGetMonsterSttByTemplateID; };
    ::System::Boolean TryGetMonsterSttByTemplateID(::System::UInt32 a1, ::LAKOGCBIPHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYTEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LAKOGCBIPHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_TRYGETMONSTERSTTBYTEMPLATEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasTriggeredCustomString = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasTriggeredCustomString { static constexpr ::std::uintptr_t rva = 0xFC3CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTriggeredCustomString"; using Fn = Fn_HasTriggeredCustomString; };
    ::System::Boolean HasTriggeredCustomString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_HASTRIGGEREDCUSTOMSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_HASTRIGGEREDCUSTOMSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleEventStt = ::GGDFGFCEOGA* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBattleEventStt { static constexpr ::std::uintptr_t rva = 0xFC3CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleEventStt"; using Fn = Fn_GetBattleEventStt; };
    ::GGDFGFCEOGA* GetBattleEventStt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETBATTLEEVENTSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGDFGFCEOGA* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETBATTLEEVENTSTT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetServantStt = ::LLPEHDFMLNJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetServantStt { static constexpr ::std::uintptr_t rva = 0xFC3D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServantStt"; using Fn = Fn_GetServantStt; };
    ::LLPEHDFMLNJ* GetServantStt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETSERVANTSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLPEHDFMLNJ* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETSERVANTSTT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarSttByAvatarId = ::RPG::GameCore::PVECharacterStt* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarSttByAvatarId { static constexpr ::std::uintptr_t rva = 0xFC3A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSttByAvatarId"; using Fn = Fn_GetAvatarSttByAvatarId; };
    ::RPG::GameCore::PVECharacterStt* GetAvatarSttByAvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARSTTBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PVECharacterStt* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARSTTBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharacterStt = ::OMAHHACEANO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetCharacterStt { static constexpr ::std::uintptr_t rva = 0xFC3D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterStt"; using Fn = Fn_GetCharacterStt; };
    ::OMAHHACEANO* GetCharacterStt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETCHARACTERSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMAHHACEANO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETCHARACTERSTT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarGlobalBuffStt = ::KHJJGHDAPFD* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAvatarGlobalBuffStt { static constexpr ::std::uintptr_t rva = 0xFC3D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarGlobalBuffStt"; using Fn = Fn_GetAvatarGlobalBuffStt; };
    ::KHJJGHDAPFD* GetAvatarGlobalBuffStt(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARGLOBALBUFFSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHJJGHDAPFD* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARGLOBALBUFFSTT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillUsePropertyByAbilityName = ::LJAPBLLGAJN* (*)(void*, ::OMAHHACEANO*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillUsePropertyByAbilityName { static constexpr ::std::uintptr_t rva = 0xFC3D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillUsePropertyByAbilityName"; using Fn = Fn_GetSkillUsePropertyByAbilityName; };
    ::LJAPBLLGAJN* GetSkillUsePropertyByAbilityName(::OMAHHACEANO* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETSKILLUSEPROPERTYBYABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJAPBLLGAJN* (*)(void*, ::OMAHHACEANO*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETSKILLUSEPROPERTYBYABILITYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitByStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitByStage { static constexpr ::std::uintptr_t rva = 0xFC33A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitByStage"; using Fn = Fn_m_InitByStage; };
    ::System::Void m_InitByStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_INITBYSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_INITBYSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPVEStatistics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPVEStatistics { static constexpr ::std::uintptr_t rva = 0xFC337F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPVEStatistics"; using Fn = Fn_InitPVEStatistics; };
    ::System::Void InitPVEStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_INITPVESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_INITPVESTATISTICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvents { static constexpr ::std::uintptr_t rva = 0xFC32D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvents"; using Fn = Fn_m_InitEvents; };
    ::System::Void m_InitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_INITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_INITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UninitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UninitEvents { static constexpr ::std::uintptr_t rva = 0xFC33ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UninitEvents"; using Fn = Fn_m_UninitEvents; };
    ::System::Void m_UninitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_UNINITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_UNINITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelTurnBegin = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnBegin { static constexpr ::std::uintptr_t rva = 0xFC3D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnBegin"; using Fn = Fn_m_OnLevelTurnBegin; };
    ::System::Void m_OnLevelTurnBegin(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnEnd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnEnd { static constexpr ::std::uintptr_t rva = 0xFC3E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnEnd"; using Fn = Fn_m_OnLevelTurnEnd; };
    ::System::Void m_OnLevelTurnEnd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterCreate = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterCreate { static constexpr ::std::uintptr_t rva = 0xFC3E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterCreate"; using Fn = Fn_m_OnCharacterCreate; };
    ::System::Void m_OnCharacterCreate(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterDie = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterDie { static constexpr ::std::uintptr_t rva = 0xFC3E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterDie"; using Fn = Fn_m_OnCharacterDie; };
    ::System::Void m_OnCharacterDie(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEventDie = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnBattleEventDie { static constexpr ::std::uintptr_t rva = 0xFC3E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEventDie"; using Fn = Fn_m_OnBattleEventDie; };
    ::System::Void m_OnBattleEventDie(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONBATTLEEVENTDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONBATTLEEVENTDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityDie = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnEntityDie { static constexpr ::std::uintptr_t rva = 0xFC3E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDie"; using Fn = Fn_m_OnEntityDie; };
    ::System::Void m_OnEntityDie(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterLimbo = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterLimbo { static constexpr ::std::uintptr_t rva = 0xFC3E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterLimbo"; using Fn = Fn_m_OnCharacterLimbo; };
    ::System::Void m_OnCharacterLimbo(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERLIMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERLIMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityEscape = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityEscape { static constexpr ::std::uintptr_t rva = 0xFC3EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityEscape"; using Fn = Fn_m_OnEntityEscape; };
    ::System::Void m_OnEntityEscape(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONENTITYESCAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterRevive = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterRevive { static constexpr ::std::uintptr_t rva = 0xFC3EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterRevive"; using Fn = Fn_m_OnCharacterRevive; };
    ::System::Void m_OnCharacterRevive(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONCHARACTERREVIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelUseAbility = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelUseAbility { static constexpr ::std::uintptr_t rva = 0xFC3EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelUseAbility"; using Fn = Fn_m_OnLevelUseAbility; };
    ::System::Void m_OnLevelUseAbility(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSEABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelInsertAbility = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelInsertAbility { static constexpr ::std::uintptr_t rva = 0xFC3F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelInsertAbility"; using Fn = Fn_m_OnLevelInsertAbility; };
    ::System::Void m_OnLevelInsertAbility(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELINSERTABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELINSERTABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelDispelModifier = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelDispelModifier { static constexpr ::std::uintptr_t rva = 0xFC3F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelDispelModifier"; using Fn = Fn_m_OnLevelDispelModifier; };
    ::System::Void m_OnLevelDispelModifier(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDISPELMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDISPELMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelActionCountActive = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelActionCountActive { static constexpr ::std::uintptr_t rva = 0xFC3F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelActionCountActive"; using Fn = Fn_m_OnLevelActionCountActive; };
    ::System::Void m_OnLevelActionCountActive(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONCOUNTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONCOUNTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterBreakStateChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterBreakStateChange { static constexpr ::std::uintptr_t rva = 0xFC3FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterBreakStateChange"; using Fn = Fn_m_OnLevelCharacterBreakStateChange; };
    ::System::Void m_OnLevelCharacterBreakStateChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBREAKSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBREAKSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterBeforeAddModifier = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterBeforeAddModifier { static constexpr ::std::uintptr_t rva = 0xFC3FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterBeforeAddModifier"; using Fn = Fn_m_OnLevelCharacterBeforeAddModifier; };
    ::System::Void m_OnLevelCharacterBeforeAddModifier(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBEFOREADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERBEFOREADDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelWaveMonsterFinish = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterFinish { static constexpr ::std::uintptr_t rva = 0xFC3FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterFinish"; using Fn = Fn_m_OnLevelWaveMonsterFinish; };
    ::System::Void m_OnLevelWaveMonsterFinish(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELWAVEMONSTERFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELWAVEMONSTERFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCustomStringEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCustomStringEvent { static constexpr ::std::uintptr_t rva = 0xFC40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCustomStringEvent"; using Fn = Fn_m_OnLevelCustomStringEvent; };
    ::System::Void m_OnLevelCustomStringEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCUSTOMSTRINGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCUSTOMSTRINGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnStateBeforeChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnStateBeforeChangeEvent { static constexpr ::std::uintptr_t rva = 0xFC402A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnStateBeforeChangeEvent"; using Fn = Fn_m_OnLevelTurnStateBeforeChangeEvent; };
    ::System::Void m_OnLevelTurnStateBeforeChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNSTATEBEFORECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNSTATEBEFORECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelDamageEntity = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelDamageEntity { static constexpr ::std::uintptr_t rva = 0xFC40570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelDamageEntity"; using Fn = Fn_m_OnLevelDamageEntity; };
    ::System::Void m_OnLevelDamageEntity(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelDamageEntityPhase1 = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelDamageEntityPhase1 { static constexpr ::std::uintptr_t rva = 0xFC41360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelDamageEntityPhase1"; using Fn = Fn_m_OnLevelDamageEntityPhase1; };
    ::System::Void m_OnLevelDamageEntityPhase1(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITYPHASE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELDAMAGEENTITYPHASE1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAbilityAnyHPChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAbilityAnyHPChange { static constexpr ::std::uintptr_t rva = 0xFC41540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAbilityAnyHPChange"; using Fn = Fn_m_OnAbilityAnyHPChange; };
    ::System::Void m_OnAbilityAnyHPChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONABILITYANYHPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONABILITYANYHPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelHealEntity = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelHealEntity { static constexpr ::std::uintptr_t rva = 0xFC41850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelHealEntity"; using Fn = Fn_m_OnLevelHealEntity; };
    ::System::Void m_OnLevelHealEntity(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELHEALENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELHEALENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelUseSkill = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelUseSkill { static constexpr ::std::uintptr_t rva = 0xFC41CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelUseSkill"; using Fn = Fn_m_OnLevelUseSkill; };
    ::System::Void m_OnLevelUseSkill(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELUSESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IncrementCountByEntityType = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_m_IncrementCountByEntityType { static constexpr ::std::uintptr_t rva = 0xFC3F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncrementCountByEntityType"; using Fn = Fn_m_IncrementCountByEntityType; };
    ::System::Void m_IncrementCountByEntityType(::Il2CppArray<::System::UInt32>* a1, ::RPG::GameCore::EntityType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_INCREMENTCOUNTBYENTITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_INCREMENTCOUNTBYENTITYTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddSkillPerformTime = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddSkillPerformTime { static constexpr ::std::uintptr_t rva = 0xFC424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkillPerformTime"; using Fn = Fn_m_AddSkillPerformTime; };
    ::System::Void m_AddSkillPerformTime(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ADDSKILLPERFORMTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ADDSKILLPERFORMTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLevelEndUseSkill = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEndUseSkill { static constexpr ::std::uintptr_t rva = 0xFC42670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEndUseSkill"; using Fn = Fn_m_OnLevelEndUseSkill; };
    ::System::Void m_OnLevelEndUseSkill(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENDUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENDUSESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCurrentSPChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCurrentSPChange { static constexpr ::std::uintptr_t rva = 0xFC42B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCurrentSPChange"; using Fn = Fn_m_OnLevelCurrentSPChange; };
    ::System::Void m_OnLevelCurrentSPChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTSPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTSPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCurrentBPChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCurrentBPChange { static constexpr ::std::uintptr_t rva = 0xFC42F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCurrentBPChange"; using Fn = Fn_m_OnLevelCurrentBPChange; };
    ::System::Void m_OnLevelCurrentBPChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTBPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCURRENTBPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelActionDelayChanged = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelActionDelayChanged { static constexpr ::std::uintptr_t rva = 0xFC43060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelActionDelayChanged"; using Fn = Fn_m_OnLevelActionDelayChanged; };
    ::System::Void m_OnLevelActionDelayChanged(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONDELAYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELACTIONDELAYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelEntityInitShield = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEntityInitShield { static constexpr ::std::uintptr_t rva = 0xFC432F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEntityInitShield"; using Fn = Fn_m_OnLevelEntityInitShield; };
    ::System::Void m_OnLevelEntityInitShield(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYINITSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYINITSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelEntityShieldChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEntityShieldChange { static constexpr ::std::uintptr_t rva = 0xFC43670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEntityShieldChange"; using Fn = Fn_m_OnLevelEntityShieldChange; };
    ::System::Void m_OnLevelEntityShieldChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYSHIELDCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELENTITYSHIELDCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillExecutingBegin = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillExecutingBegin { static constexpr ::std::uintptr_t rva = 0xFC43850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillExecutingBegin"; using Fn = Fn_m_OnLevelTurnUltraSkillExecutingBegin; };
    ::System::Void m_OnLevelTurnUltraSkillExecutingBegin(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNULTRASKILLEXECUTINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELTURNULTRASKILLEXECUTINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelMonsterPhaseChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelMonsterPhaseChange { static constexpr ::std::uintptr_t rva = 0xFC43960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelMonsterPhaseChange"; using Fn = Fn_m_OnLevelMonsterPhaseChange; };
    ::System::Void m_OnLevelMonsterPhaseChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELMONSTERPHASECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELMONSTERPHASECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterEndAttack = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterEndAttack { static constexpr ::std::uintptr_t rva = 0xFC44380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterEndAttack"; using Fn = Fn_m_OnLevelCharacterEndAttack; };
    ::System::Void m_OnLevelCharacterEndAttack(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERENDATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_ONLEVELCHARACTERENDATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateLightTeamPropertySnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateLightTeamPropertySnapshot { static constexpr ::std::uintptr_t rva = 0xFC3DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLightTeamPropertySnapshot"; using Fn = Fn_m_CreateLightTeamPropertySnapshot; };
    ::System::Void m_CreateLightTeamPropertySnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_CREATELIGHTTEAMPROPERTYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_CREATELIGHTTEAMPROPERTYSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillCharacterSkillEquipAndRelic = ::System::Void (*)(void*, ::DPMFBDHCNNO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FillCharacterSkillEquipAndRelic { static constexpr ::std::uintptr_t rva = 0xFC3A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillCharacterSkillEquipAndRelic"; using Fn = Fn_m_FillCharacterSkillEquipAndRelic; };
    ::System::Void m_FillCharacterSkillEquipAndRelic(::DPMFBDHCNNO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_FILLCHARACTERSKILLEQUIPANDRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPMFBDHCNNO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_FILLCHARACTERSKILLEQUIPANDRELIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FillAttackAndDamageInfo = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FillAttackAndDamageInfo { static constexpr ::std::uintptr_t rva = 0xFC3A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillAttackAndDamageInfo"; using Fn = Fn_m_FillAttackAndDamageInfo; };
    ::System::Void m_FillAttackAndDamageInfo(::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_FILLATTACKANDDAMAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_FILLATTACKANDDAMAGEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildActivitySubModeStt = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_m_BuildActivitySubModeStt { static constexpr ::std::uintptr_t rva = 0xFC3B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildActivitySubModeStt"; using Fn = Fn_m_BuildActivitySubModeStt; };
    ::System::Void m_BuildActivitySubModeStt(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_BUILDACTIVITYSUBMODESTT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_BUILDACTIVITYSUBMODESTT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarProperty = ::FIDLDJOOPMO* (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_GetAvatarProperty { static constexpr ::std::uintptr_t rva = 0xFC3A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarProperty"; using Fn = Fn_m_GetAvatarProperty; };
    ::FIDLDJOOPMO* m_GetAvatarProperty(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIDLDJOOPMO* (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GETAVATARPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeverTime = ::DIKAEHJFGEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverTime { static constexpr ::std::uintptr_t rva = 0xFC446C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverTime"; using Fn = Fn_get_FeverTime; };
    ::DIKAEHJFGEE* get_FeverTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GET_FEVERTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIKAEHJFGEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GET_FEVERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverTime = ::System::Void (*)(void*, ::DIKAEHJFGEE*, const ::MethodInfo*);
    struct Hook_set_FeverTime { static constexpr ::std::uintptr_t rva = 0xFC446D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverTime"; using Fn = Fn_set_FeverTime; };
    ::System::Void set_FeverTime(::DIKAEHJFGEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_SET_FEVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKAEHJFGEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_SET_FEVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEventStt = ::Il2CppDictionary<::System::UInt32, ::GGDFGFCEOGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventStt { static constexpr ::std::uintptr_t rva = 0xFC446E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventStt"; using Fn = Fn_get_BattleEventStt; };
    ::Il2CppDictionary<::System::UInt32, ::GGDFGFCEOGA*>* get_BattleEventStt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_GET_BATTLEEVENTSTT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::GGDFGFCEOGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_GET_BATTLEEVENTSTT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatisticsComponent) == 0x108, "StatisticsComponent size mismatch");
static_assert(offsetof(StatisticsComponent, m_AvatarTurnBPChain) == 0x18, "StatisticsComponent.m_AvatarTurnBPChain offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalInsertAbilityTimes) == 0x20, "StatisticsComponent._totalInsertAbilityTimes offset mismatch");
static_assert(offsetof(StatisticsComponent, _monsterPhaseChangeInfos) == 0x28, "StatisticsComponent._monsterPhaseChangeInfos offset mismatch");
static_assert(offsetof(StatisticsComponent, m_StatisticSnapShot) == 0x30, "StatisticsComponent.m_StatisticSnapShot offset mismatch");
static_assert(offsetof(StatisticsComponent, m_ReportCustomValues) == 0x38, "StatisticsComponent.m_ReportCustomValues offset mismatch");
static_assert(offsetof(StatisticsComponent, m_AvatarInitialProperty) == 0x40, "StatisticsComponent.m_AvatarInitialProperty offset mismatch");
static_assert(offsetof(StatisticsComponent, m_FeverTime_k_u_BackingField) == 0x48, "StatisticsComponent.m_FeverTime_k_u_BackingField offset mismatch");
static_assert(offsetof(StatisticsComponent, m_CharacterDeathStt) == 0x50, "StatisticsComponent.m_CharacterDeathStt offset mismatch");
static_assert(offsetof(StatisticsComponent, m_LastTurnAvatarPropertySnapshot) == 0x58, "StatisticsComponent.m_LastTurnAvatarPropertySnapshot offset mismatch");
static_assert(offsetof(StatisticsComponent, m_SkillStatisticConfig) == 0x60, "StatisticsComponent.m_SkillStatisticConfig offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalSkillUseTimes) == 0x68, "StatisticsComponent._totalSkillUseTimes offset mismatch");
static_assert(offsetof(StatisticsComponent, m_StatisticEvents) == 0x70, "StatisticsComponent.m_StatisticEvents offset mismatch");
static_assert(offsetof(StatisticsComponent, m_CustomStringHashSet) == 0x78, "StatisticsComponent.m_CustomStringHashSet offset mismatch");
static_assert(offsetof(StatisticsComponent, m_CustomValues) == 0x80, "StatisticsComponent.m_CustomValues offset mismatch");
static_assert(offsetof(StatisticsComponent, m_TurnSttList) == 0x88, "StatisticsComponent.m_TurnSttList offset mismatch");
static_assert(offsetof(StatisticsComponent, m_LightTeamStt) == 0x90, "StatisticsComponent.m_LightTeamStt offset mismatch");
static_assert(offsetof(StatisticsComponent, m_MonsterStt) == 0x98, "StatisticsComponent.m_MonsterStt offset mismatch");
static_assert(offsetof(StatisticsComponent, m_WaveStt) == 0xA0, "StatisticsComponent.m_WaveStt offset mismatch");
static_assert(offsetof(StatisticsComponent, m_AvatarGlobalBuffStt) == 0xA8, "StatisticsComponent.m_AvatarGlobalBuffStt offset mismatch");
static_assert(offsetof(StatisticsComponent, m_BattleEventStt) == 0xB0, "StatisticsComponent.m_BattleEventStt offset mismatch");
static_assert(offsetof(StatisticsComponent, _actionBarEvents) == 0xB8, "StatisticsComponent._actionBarEvents offset mismatch");
static_assert(offsetof(StatisticsComponent, m_ServantStt) == 0xC0, "StatisticsComponent.m_ServantStt offset mismatch");
static_assert(offsetof(StatisticsComponent, _currentLightTeamComboTurnCount) == 0xC8, "StatisticsComponent._currentLightTeamComboTurnCount offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalBattleTurns) == 0xCC, "StatisticsComponent._totalBattleTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalServantAutoTurns) == 0xD0, "StatisticsComponent._totalServantAutoTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _maxLightTeamComboTurnCount) == 0xD4, "StatisticsComponent._maxLightTeamComboTurnCount offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalSkillPerformTime) == 0xD8, "StatisticsComponent._totalSkillPerformTime offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalServantTurns) == 0xDC, "StatisticsComponent._totalServantTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalAutoTurns) == 0xE0, "StatisticsComponent._totalAutoTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _lastPerformTime) == 0xE4, "StatisticsComponent._lastPerformTime offset mismatch");
static_assert(offsetof(StatisticsComponent, _lastIsLightTeamAction) == 0xE8, "StatisticsComponent._lastIsLightTeamAction offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalMonsterTurns) == 0xEC, "StatisticsComponent._totalMonsterTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _lastSimulateTime) == 0xF0, "StatisticsComponent._lastSimulateTime offset mismatch");
static_assert(offsetof(StatisticsComponent, _turnSkillPerformTime) == 0xF4, "StatisticsComponent._turnSkillPerformTime offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalAvatarTurns) == 0xF8, "StatisticsComponent._totalAvatarTurns offset mismatch");
static_assert(offsetof(StatisticsComponent, _lastSkillConfigID) == 0xFC, "StatisticsComponent._lastSkillConfigID offset mismatch");
static_assert(offsetof(StatisticsComponent, _totalBattleRounds) == 0x100, "StatisticsComponent._totalBattleRounds offset mismatch");
static_assert(offsetof(StatisticsComponent, m_CharacterDeathSttPendingInex) == 0x104, "StatisticsComponent.m_CharacterDeathSttPendingInex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
