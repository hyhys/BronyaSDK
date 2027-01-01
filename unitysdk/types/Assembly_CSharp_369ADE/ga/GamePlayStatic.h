#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillCharacterComponent__UseSkillErrorInfo.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB417C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISTEMPLATEENTITY_OFFSET UNITYSDK_OFFSET(0xFB2E2B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEMODEPATH_OFFSET UNITYSDK_OFFSET(0xFB2E310)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xFB2E510)
#define RPG_GAMECORE_GAMEPLAYSTATIC_TRYADAPTVIEWMODEBACKENDROLEFORMATION_OFFSET UNITYSDK_OFFSET(0xFB2E5A0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xFB2F800)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISSELFORBESERVANTSUMMONER_OFFSET UNITYSDK_OFFSET(0xFB2FD80)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDBE_OFFSET UNITYSDK_OFFSET(0xFB2FF00)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDROLEBE_OFFSET UNITYSDK_OFFSET(0xFB2FF70)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEROWDATA_OFFSET UNITYSDK_OFFSET(0xFB30030)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISFRONTROLE_OFFSET UNITYSDK_OFFSET(0xFB301C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISBESERVANT_OFFSET UNITYSDK_OFFSET(0xFB30240)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBESERVANTSUMMONERORSELF_OFFSET UNITYSDK_OFFSET(0xFB2FE00)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITY_OFFSET UNITYSDK_OFFSET(0xFB302C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITYINCLUDESERVANT_OFFSET UNITYSDK_OFFSET(0xFB30400)
#define RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET UNITYSDK_OFFSET(0xFB30580)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SETACTIVITYDAMAGESTTBINDING_OFFSET UNITYSDK_OFFSET(0xFB30650)
#define RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET_2 UNITYSDK_OFFSET(0xFB306F0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETACTIVITYDAMAGESTTBINDING_OFFSET UNITYSDK_OFFSET(0xFB30A10)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETACTIVITYDAMAGESTTSUMMONER_OFFSET UNITYSDK_OFFSET(0xFB30AB0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISBEROLEASCHARACTER_OFFSET UNITYSDK_OFFSET(0xFB30B30)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBEROLEASCHARACTERID_OFFSET UNITYSDK_OFFSET(0xFB30BA0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETROLEAVATARTYPE_OFFSET UNITYSDK_OFFSET(0xFB30C60)
#define RPG_GAMECORE_GAMEPLAYSTATIC_OVERRIDEBEJSONPATH_OFFSET UNITYSDK_OFFSET(0xFB30DF0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISGIRLHEROAVATAR_OFFSET UNITYSDK_OFFSET(0xFB31380)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETBOYHEROAVATARIDBYGIRL_OFFSET UNITYSDK_OFFSET(0xFB313E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETENEMYTEAM_OFFSET UNITYSDK_OFFSET(0xFB31440)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETGAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFB31490)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xFB316D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETSTANCESLOTPERCENT_OFFSET UNITYSDK_OFFSET(0xFB31740)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISALLTEAMMATESTEALTH_OFFSET UNITYSDK_OFFSET(0xFB31840)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CHECKENTITYLOCKABLE_OFFSET UNITYSDK_OFFSET(0xFB31A30)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CREATEPRESHOWENTITY_OFFSET UNITYSDK_OFFSET(0xFB31CE0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLHPCHANGES_OFFSET UNITYSDK_OFFSET(0xFB320E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SOLVESTANCEWEAKNESSPRESHOW_OFFSET UNITYSDK_OFFSET(0xFB32DC0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLSTANCE_OFFSET UNITYSDK_OFFSET(0xFB331D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSTANCECHANGE_OFFSET UNITYSDK_OFFSET(0xFB33F30)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKSTANCE_OFFSET UNITYSDK_OFFSET(0xFB34790)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKREDSTANCE_OFFSET UNITYSDK_OFFSET(0xFB34C20)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET UNITYSDK_OFFSET(0xFB34F70)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xFB348B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLFORCESTANCEDAMAGE_OFFSET UNITYSDK_OFFSET(0xFB350E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYLOCATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFB35230)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETAVATARSKILLNAMEBYID_OFFSET UNITYSDK_OFFSET(0xFB352A0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xFB353D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CREATEAVATAR2ABILITYPROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xFB35490)
#define RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET_2 UNITYSDK_OFFSET(0xFB35AF0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ABILITYPROPERTYTOAVATARPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xFB35D10)
#define RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET UNITYSDK_OFFSET(0xFB35FA0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_2 UNITYSDK_OFFSET(0xFB36310)
#define RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_3 UNITYSDK_OFFSET(0xFB363A0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_4 UNITYSDK_OFFSET(0xFB36030)
#define RPG_GAMECORE_GAMEPLAYSTATIC_USESPECIALAVATAR_OFFSET UNITYSDK_OFFSET(0xFB365D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETSPECIALAVATARROWBYAVATARIDANDWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xFB36620)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ADVENTUREGETSPECIALAVATARROWBYAVATARID_OFFSET UNITYSDK_OFFSET(0xFB366C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETABILITYPROPERTYANDSKILLLEVELBYAVATARSKILLTREEANDRANK_OFFSET UNITYSDK_OFFSET(0xFB36790)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTLEVELSBYTEMPLATE_OFFSET UNITYSDK_OFFSET(0xFB37DA0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTSUITLEVEL_OFFSET UNITYSDK_OFFSET(0xFB384D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISULTRASKILL_OFFSET UNITYSDK_OFFSET(0xFB38600)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLOPAPPLY_OFFSET UNITYSDK_OFFSET(0xFB38680)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET UNITYSDK_OFFSET(0xFB38D90)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET_2 UNITYSDK_OFFSET(0xFB39000)
#define RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEASSISTSOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFB39590)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSE_OFFSET UNITYSDK_OFFSET(0xFB39620)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSEINTERNAL_OFFSET UNITYSDK_OFFSET(0xFB396B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISINULTRASKILLINSERTSTATE_OFFSET UNITYSDK_OFFSET(0xFB39C40)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASEENDSTATE_OFFSET UNITYSDK_OFFSET(0xFB39C90)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASESTATE_OFFSET UNITYSDK_OFFSET(0xFB39CE0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCULATENEWACTIONDELAYWHENSPEEDCHANGE_OFFSET UNITYSDK_OFFSET(0xFB39D40)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTHPBASE_OFFSET UNITYSDK_OFFSET(0xFB39DC0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTATTACKBASE_OFFSET UNITYSDK_OFFSET(0xFB39E70)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTDEFENCEBASE_OFFSET UNITYSDK_OFFSET(0xFB39F20)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICMAINAFFIXVALUE_OFFSET UNITYSDK_OFFSET(0xFB39FD0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICSUBAFFIXVALUE_OFFSET UNITYSDK_OFFSET(0xFB3A050)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET UNITYSDK_OFFSET(0xFB3A100)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET_2 UNITYSDK_OFFSET(0xFB3A260)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYFROMGAMEOBEJCT_OFFSET UNITYSDK_OFFSET(0xFB3A3C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETCOLLISIONBODYPARTSFROMHITBOX_OFFSET UNITYSDK_OFFSET(0xFB3A670)
#define RPG_GAMECORE_GAMEPLAYSTATIC_FINDBODYPARTINDEX_OFFSET UNITYSDK_OFFSET(0xFB3A750)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDCHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFB3A7E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDPROPUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFB3AA90)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFB3AC30)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYGROUPINFO_OFFSET UNITYSDK_OFFSET(0xFB3ACE0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYSTR_OFFSET UNITYSDK_OFFSET(0xFB3AEC0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFB3AF50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_MAKENPCAIGOBACK_OFFSET UNITYSDK_OFFSET(0xFB3B270)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYGROUPINFO_OFFSET UNITYSDK_OFFSET(0xFB3B060)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYSTR_OFFSET UNITYSDK_OFFSET(0xFB3B210)
#define RPG_GAMECORE_GAMEPLAYSTATIC_FINDTYPEDCHARACTERBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFB3B480)
#define RPG_GAMECORE_GAMEPLAYSTATIC_FINDSCEPTER_OFFSET UNITYSDK_OFFSET(0xFB3B510)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISENTITYINCIRCULARSECTOR_OFFSET UNITYSDK_OFFSET(0xFB3B5E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETAREANAMEBYTASK_OFFSET UNITYSDK_OFFSET(0xFB3B8D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTER_OFFSET UNITYSDK_OFFSET(0xFB3B9C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTERFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xFB3BC20)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETDISPLAYATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET UNITYSDK_OFFSET(0xFB3BF40)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET UNITYSDK_OFFSET(0xFB3C120)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xFB3C300)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERENTITY_OFFSET UNITYSDK_OFFSET(0xFB3C4F0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETSTAGEROWBYNPCMONSTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB3C570)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB3C740)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETMAINATTACKDAMAGETYPEDICTBYNPCMONSTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFB3C8E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTERCONTAINSMAINATTACKDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFB3C9A0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETMONSTERDROPREWARDDATA_OFFSET UNITYSDK_OFFSET(0xFB3CA50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXGLOBAL_OFFSET UNITYSDK_OFFSET(0xFB3D010)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXENTITY_OFFSET UNITYSDK_OFFSET(0xFB3D430)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CHECKEFFECTMUTEX_OFFSET UNITYSDK_OFFSET(0xFB3D690)
#define RPG_GAMECORE_GAMEPLAYSTATIC_TRYREPLAYMUTEXEFFECT_OFFSET UNITYSDK_OFFSET(0xFB3D860)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SHOULDCHECKFADEOUTMUTEXMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFB3D230)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISMATERIALSCALEHUGEMONSTER_OFFSET UNITYSDK_OFFSET(0xFB3D9B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISTESELLATIONENABLE_OFFSET UNITYSDK_OFFSET(0xFB3DB70)
#define RPG_GAMECORE_GAMEPLAYSTATIC_FORCEEFFECTSMANUALFOLLOW_OFFSET UNITYSDK_OFFSET(0xFB3DD50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETEFFECTFLAGMASK_OFFSET UNITYSDK_OFFSET(0xFB3DEF0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ENABLEEFFECTLOWLOD_OFFSET UNITYSDK_OFFSET(0xFB3E060)
#define RPG_GAMECORE_GAMEPLAYSTATIC_FILTERSKILLTARGETLISTBYSUMMONUNITMATCHED_OFFSET UNITYSDK_OFFSET(0xFB3E320)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETMEMBERCOUNTINGOPTIONBYSERVANTSELECTTYPE_OFFSET UNITYSDK_OFFSET(0xFB3E580)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISENABLESPCHECKADDOPCOUNT_OFFSET UNITYSDK_OFFSET(0xFB38D50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISTARGETMATCHED_OFFSET UNITYSDK_OFFSET(0xFB31B80)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISSUMMONUNITMATCHED_OFFSET UNITYSDK_OFFSET(0xFB3E480)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISAVATAROWNEDEFFECT_OFFSET UNITYSDK_OFFSET(0xFB3E5D0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTEROWNEDEFFECT_OFFSET UNITYSDK_OFFSET(0xFB3E770)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GET_BATTLEID_OFFSET UNITYSDK_OFFSET(0xFB3E910)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GET_LEGALSERVER_OFFSET UNITYSDK_OFFSET(0xFB3E9F0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETCOMBATPOWERWARNPERCENTMONSTERRATE_OFFSET UNITYSDK_OFFSET(0xFB3EAC0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETTOTALMONSTERRANKSCORE_OFFSET UNITYSDK_OFFSET(0xFB3EEA0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_PREPARECOMMONBATTLEEVENTCREATE_OFFSET UNITYSDK_OFFSET(0xFB3F1E0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_AVATARBATTLEINFOLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3F3A0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_MONSTERBATTLEINFOLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3F600)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEEVENTBATTLEINFOLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3F940)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARSERVANTINFOLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3FBB0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARGLOBALBUFFINFOLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3FD70)
#define RPG_GAMECORE_GAMEPLAYSTATIC_STATISTICEVENTLISTFILLPRIMARY_OFFSET UNITYSDK_OFFSET(0xFB3FF50)
#define RPG_GAMECORE_GAMEPLAYSTATIC_CREATEBATTLESTATSPROTO_OFFSET UNITYSDK_OFFSET(0xFB40120)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETCURRENTLEVELDIRECTOR_OFFSET UNITYSDK_OFFSET(0xFB40BF0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_BOSSMULTIINSTCHECK_OFFSET UNITYSDK_OFFSET(0xFB40E90)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xFB2FBF0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLLIST_OFFSET UNITYSDK_OFFSET(0xFB40ED0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEJSONPATH_OFFSET UNITYSDK_OFFSET(0xFB311B0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDESKILLLIST_OFFSET UNITYSDK_OFFSET(0xFB41050)
#define RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFB41220)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETOVERRIDEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFB413F0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_GETFIRSTALLOWCHARMSKILL_OFFSET UNITYSDK_OFFSET(0xFB41520)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_WaveStatisticsInfoList = 0x6C630u;
    static constexpr ::std::uint32_t kStatic_m_Avatar2AbilityPropertyMap = 0x6C638u;
    static constexpr ::std::uint32_t kStatic_m_WaveStatisticsList = 0x6C640u;
    static constexpr ::std::uint32_t kStatic_m_Ability2AvatarPropertyMap = 0x6C648u;
    static constexpr ::std::uint32_t kStatic_m_NameBuilder = 0x6C650u;
    static constexpr ::std::uint32_t kStatic_m_CombatPowerWarnPercentMonsterList = 0x6C658u;
    static constexpr ::std::uint32_t kStatic_m_WaveStatisticsInfoIndex = 0x155A0u;
    static constexpr ::std::uint32_t kStatic_m_WaveStatisticsIndex = 0x155A4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB417C0u;
    static constexpr ::std::uintptr_t kRva_IsTemplateEntity = 0xFB2E2B0u;
    static constexpr ::std::uintptr_t kRva_GetBEOverrideModePath = 0xFB2E310u;
    static constexpr ::std::uintptr_t kRva_GetBEOverrideHeadIconPath = 0xFB2E510u;
    static constexpr ::std::uintptr_t kRva_TryAdaptViewModeBackendRoleFormation = 0xFB2E5A0u;
    static constexpr ::std::uintptr_t kRva_GetBEConfigName = 0xFB2F800u;
    static constexpr ::std::uintptr_t kRva_IsSelfOrBEServantSummoner = 0xFB2FD80u;
    static constexpr ::std::uintptr_t kRva_IsBackendBE = 0xFB2FF00u;
    static constexpr ::std::uintptr_t kRva_IsBackendRoleBE = 0xFB2FF70u;
    static constexpr ::std::uintptr_t kRva_GetActualRoleRowData = 0xFB30030u;
    static constexpr ::std::uintptr_t kRva_IsFrontRole = 0xFB301C0u;
    static constexpr ::std::uintptr_t kRva_IsBEServant = 0xFB30240u;
    static constexpr ::std::uintptr_t kRva_GetBEServantSummonerOrSelf = 0xFB2FE00u;
    static constexpr ::std::uintptr_t kRva_GetActualRoleEntity = 0xFB302C0u;
    static constexpr ::std::uintptr_t kRva_GetActualRoleEntityIncludeServant = 0xFB30400u;
    static constexpr ::std::uintptr_t kRva_ResolveActivityDamageSttAttacker = 0xFB30580u;
    static constexpr ::std::uintptr_t kRva_SetActivityDamageSttBinding = 0xFB30650u;
    static constexpr ::std::uintptr_t kRva_ResolveActivityDamageSttAttacker_2 = 0xFB306F0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetActivityDamageSttBinding = 0xFB30A10u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityDamageSttSummoner = 0xFB30AB0u;
    static constexpr ::std::uintptr_t kRva_IsBERoleAsCharacter = 0xFB30B30u;
    static constexpr ::std::uintptr_t kRva_GetBERoleAsCharacterID = 0xFB30BA0u;
    static constexpr ::std::uintptr_t kRva_GetRoleAvatarType = 0xFB30C60u;
    static constexpr ::std::uintptr_t kRva_OverrideBEJsonPath = 0xFB30DF0u;
    static constexpr ::std::uintptr_t kRva_IsGirlHeroAvatar = 0xFB31380u;
    static constexpr ::std::uintptr_t kRva_GetBoyHeroAvatarIDByGirl = 0xFB313E0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyTeam = 0xFB31440u;
    static constexpr ::std::uintptr_t kRva_GetGameWorld = 0xFB31490u;
    static constexpr ::std::uintptr_t kRva_GetEntityManager = 0xFB316D0u;
    static constexpr ::std::uintptr_t kRva_TryGetStanceSlotPercent = 0xFB31740u;
    static constexpr ::std::uintptr_t kRva_IsAllTeammateStealth = 0xFB31840u;
    static constexpr ::std::uintptr_t kRva_CheckEntityLockable = 0xFB31A30u;
    static constexpr ::std::uintptr_t kRva_CreatePreShowEntity = 0xFB31CE0u;
    static constexpr ::std::uintptr_t kRva_PreCalcSkillHPChanges = 0xFB320E0u;
    static constexpr ::std::uintptr_t kRva_SolveStanceWeaknessPreshow = 0xFB32DC0u;
    static constexpr ::std::uintptr_t kRva_PreCalcSkillStance = 0xFB331D0u;
    static constexpr ::std::uintptr_t kRva_PreCalcStanceChange = 0xFB33F30u;
    static constexpr ::std::uintptr_t kRva_PreCheckSkillBreakStance = 0xFB34790u;
    static constexpr ::std::uintptr_t kRva_PreCheckSkillBreakRedStance = 0xFB34C20u;
    static constexpr ::std::uintptr_t kRva_PreCheckDamageBreakStance = 0xFB34F70u;
    static constexpr ::std::uintptr_t kRva_PreCheckDamageBreakStance_2 = 0xFB348B0u;
    static constexpr ::std::uintptr_t kRva_PreCheckSkillForceStanceDamage = 0xFB350E0u;
    static constexpr ::std::uintptr_t kRva_GetEntityLocationConfig = 0xFB35230u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSkillNameByID = 0xFB352A0u;
    static constexpr ::std::uintptr_t kRva_AvatarPropertyTypeToAbilityPropertyType = 0xFB353D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAvatar2AbilityPropertyMap = 0xFB35490u;
    static constexpr ::std::uintptr_t kRva_m_AvatarPropertyTypeToAbilityPropertyType = 0xFB35AF0u;
    static constexpr ::std::uintptr_t kRva_AbilityPropertyToAvatarPropertyType = 0xFB35D10u;
    static constexpr ::std::uintptr_t kRva_ApplyAvatarPropertyItem = 0xFB35FA0u;
    static constexpr ::std::uintptr_t kRva_ApplyAvatarPropertyItem_2 = 0xFB36310u;
    static constexpr ::std::uintptr_t kRva_ApplyAvatarPropertyItem_3 = 0xFB363A0u;
    static constexpr ::std::uintptr_t kRva_ApplyAvatarPropertyItem_4 = 0xFB36030u;
    static constexpr ::std::uintptr_t kRva_UseSpecialAvatar = 0xFB365D0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialAvatarRowByAvatarIDAndWorldLevel = 0xFB36620u;
    static constexpr ::std::uintptr_t kRva_AdventureGetSpecialAvatarRowByAvatarID = 0xFB366C0u;
    static constexpr ::std::uintptr_t kRva_GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank = 0xFB36790u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreePointLevelsByTemplate = 0xFB37DA0u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreePointSuitLevel = 0xFB384D0u;
    static constexpr ::std::uintptr_t kRva_IsUltraSkill = 0xFB38600u;
    static constexpr ::std::uintptr_t kRva_CanUltraSkillOpApply = 0xFB38680u;
    static constexpr ::std::uintptr_t kRva_CanUltraSkillUse = 0xFB38D90u;
    static constexpr ::std::uintptr_t kRva_CanUltraSkillUse_2 = 0xFB39000u;
    static constexpr ::std::uintptr_t kRva_ResolveAssistSourceEntity = 0xFB39590u;
    static constexpr ::std::uintptr_t kRva_CanInsertActionUse = 0xFB39620u;
    static constexpr ::std::uintptr_t kRva_m_CanInsertActionUseInternal = 0xFB396B0u;
    static constexpr ::std::uintptr_t kRva_IsInUltraSkillInsertState = 0xFB39C40u;
    static constexpr ::std::uintptr_t kRva_IsModifierPhaseEndState = 0xFB39C90u;
    static constexpr ::std::uintptr_t kRva_IsModifierPhaseState = 0xFB39CE0u;
    static constexpr ::std::uintptr_t kRva_CalculateNewActionDelayWhenSpeedChange = 0xFB39D40u;
    static constexpr ::std::uintptr_t kRva_CalcualteBattleEquipmentHPBase = 0xFB39DC0u;
    static constexpr ::std::uintptr_t kRva_CalcualteBattleEquipmentAttackBase = 0xFB39E70u;
    static constexpr ::std::uintptr_t kRva_CalcualteBattleEquipmentDefenceBase = 0xFB39F20u;
    static constexpr ::std::uintptr_t kRva_CalcRelicMainAffixValue = 0xFB39FD0u;
    static constexpr ::std::uintptr_t kRva_CalcRelicSubAffixValue = 0xFB3A050u;
    static constexpr ::std::uintptr_t kRva_GenRelicSetAbilityKey = 0xFB3A100u;
    static constexpr ::std::uintptr_t kRva_GenRelicSetAbilityKey_2 = 0xFB3A260u;
    static constexpr ::std::uintptr_t kRva_GetEntityFromGameObejct = 0xFB3A3C0u;
    static constexpr ::std::uintptr_t kRva_GetCollisionBodyPartsFromHitBox = 0xFB3A670u;
    static constexpr ::std::uintptr_t kRva_FindBodyPartIndex = 0xFB3A750u;
    static constexpr ::std::uintptr_t kRva_BuildCharacterUniqueName = 0xFB3A7E0u;
    static constexpr ::std::uintptr_t kRva_BuildPropUniqueName = 0xFB3AA90u;
    static constexpr ::std::uintptr_t kRva_BuildNpcUniqueName = 0xFB3AC30u;
    static constexpr ::std::uintptr_t kRva_BuildNpcUniqueNameByGroupInfo = 0xFB3ACE0u;
    static constexpr ::std::uintptr_t kRva_BuildNpcUniqueNameByStr = 0xFB3AEC0u;
    static constexpr ::std::uintptr_t kRva_BuildNPCMonsterUniqueName = 0xFB3AF50u;
    static constexpr ::std::uintptr_t kRva_MakeNpcAIGoBack = 0xFB3B270u;
    static constexpr ::std::uintptr_t kRva_BuildNPCMonsterUniqueNameByGroupInfo = 0xFB3B060u;
    static constexpr ::std::uintptr_t kRva_BuildNPCMonsterUniqueNameByStr = 0xFB3B210u;
    static constexpr ::std::uintptr_t kRva_FindTypedCharacterByUniqueName = 0xFB3B480u;
    static constexpr ::std::uintptr_t kRva_FindScepter = 0xFB3B510u;
    static constexpr ::std::uintptr_t kRva_IsEntityInCircularSector = 0xFB3B5E0u;
    static constexpr ::std::uintptr_t kRva_GetAreaNameByTask = 0xFB3B8D0u;
    static constexpr ::std::uintptr_t kRva_UpdateAttackDamageTypeStatisticsInfoBySingleMonster = 0xFB3B9C0u;
    static constexpr ::std::uintptr_t kRva_UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay = 0xFB3BC20u;
    static constexpr ::std::uintptr_t kRva_GetDisplayAttackDamageTypeStatisticsInfoByWave = 0xFB3BF40u;
    static constexpr ::std::uintptr_t kRva_GetAttackDamageTypeStatisticsInfoByWave = 0xFB3C120u;
    static constexpr ::std::uintptr_t kRva_GetAttackDamageTypeStatisticsInfoByStageID = 0xFB3C300u;
    static constexpr ::std::uintptr_t kRva_GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity = 0xFB3C4F0u;
    static constexpr ::std::uintptr_t kRva_GetStageRowByNpcMonsterRuntimeID = 0xFB3C570u;
    static constexpr ::std::uintptr_t kRva_GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID = 0xFB3C740u;
    static constexpr ::std::uintptr_t kRva_GetMainAttackDamageTypeDictByNpcMonsterRuntimeID = 0xFB3C8E0u;
    static constexpr ::std::uintptr_t kRva_IsMonsterContainsMainAttackDamageType = 0xFB3C9A0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDropRewardData = 0xFB3CA50u;
    static constexpr ::std::uintptr_t kRva_IsTriggerEffectMutexGlobal = 0xFB3D010u;
    static constexpr ::std::uintptr_t kRva_IsTriggerEffectMutexEntity = 0xFB3D430u;
    static constexpr ::std::uintptr_t kRva_CheckEffectMutex = 0xFB3D690u;
    static constexpr ::std::uintptr_t kRva_TryReplayMutexEffect = 0xFB3D860u;
    static constexpr ::std::uintptr_t kRva_m_ShouldCheckFadeOutMutexMaxCount = 0xFB3D230u;
    static constexpr ::std::uintptr_t kRva_IsMaterialScaleHugeMonster = 0xFB3D9B0u;
    static constexpr ::std::uintptr_t kRva_IsTesellationEnable = 0xFB3DB70u;
    static constexpr ::std::uintptr_t kRva_ForceEffectsManualFollow = 0xFB3DD50u;
    static constexpr ::std::uintptr_t kRva_GetEffectFlagMask = 0xFB3DEF0u;
    static constexpr ::std::uintptr_t kRva_EnableEffectLowLod = 0xFB3E060u;
    static constexpr ::std::uintptr_t kRva_FilterSkillTargetListBySummonUnitMatched = 0xFB3E320u;
    static constexpr ::std::uintptr_t kRva_GetMemberCountingOptionByServantSelectType = 0xFB3E580u;
    static constexpr ::std::uintptr_t kRva_IsEnableSPCheckAddOPCount = 0xFB38D50u;
    static constexpr ::std::uintptr_t kRva_IsTargetMatched = 0xFB31B80u;
    static constexpr ::std::uintptr_t kRva_IsSummonUnitMatched = 0xFB3E480u;
    static constexpr ::std::uintptr_t kRva_IsAvatarOwnedEffect = 0xFB3E5D0u;
    static constexpr ::std::uintptr_t kRva_IsMonsterOwnedEffect = 0xFB3E770u;
    static constexpr ::std::uintptr_t kRva_get_BattleID = 0xFB3E910u;
    static constexpr ::std::uintptr_t kRva_get_LegalServer = 0xFB3E9F0u;
    static constexpr ::std::uintptr_t kRva_GetCombatPowerWarnPercentMonsterRate = 0xFB3EAC0u;
    static constexpr ::std::uintptr_t kRva_GetTotalMonsterRankScore = 0xFB3EEA0u;
    static constexpr ::std::uintptr_t kRva_PrepareCommonBattleEventCreate = 0xFB3F1E0u;
    static constexpr ::std::uintptr_t kRva_AvatarBattleInfoListFillPrimary = 0xFB3F3A0u;
    static constexpr ::std::uintptr_t kRva_MonsterBattleInfoListFillPrimary = 0xFB3F600u;
    static constexpr ::std::uintptr_t kRva_BattleEventBattleInfoListFillPrimary = 0xFB3F940u;
    static constexpr ::std::uintptr_t kRva_BattleAvatarServantInfoListFillPrimary = 0xFB3FBB0u;
    static constexpr ::std::uintptr_t kRva_BattleAvatarGlobalBuffInfoListFillPrimary = 0xFB3FD70u;
    static constexpr ::std::uintptr_t kRva_StatisticEventListFillPrimary = 0xFB3FF50u;
    static constexpr ::std::uintptr_t kRva_CreateBattleStatsProto = 0xFB40120u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevelDirector = 0xFB40BF0u;
    static constexpr ::std::uintptr_t kRva_BossMultiInstCheck = 0xFB40E90u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xFB2FBF0u;
    static constexpr ::std::uintptr_t kRva_GetSkillList = 0xFB40ED0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideJsonPath = 0xFB311B0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideSkillList = 0xFB41050u;
    static constexpr ::std::uintptr_t kRva_SetOverrideProperty = 0xFB41220u;
    static constexpr ::std::uintptr_t kRva_GetOverrideProperty = 0xFB413F0u;
    static constexpr ::std::uintptr_t kRva_GetFirstAllowCharmSkill = 0xFB41520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic_TypeDefinitionIndex = 61423u;
#pragma pack(push, 1)
class GamePlayStatic : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::GameCore::GamePlayStatic__u_u_O;
    using u_u_c = ::RPG::GameCore::GamePlayStatic__u_u_c;
    using u_u_c_u_DisplayClass142_0 = ::RPG::GameCore::GamePlayStatic__u_u_c_u_DisplayClass142_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::GameCore::GamePlayStatic__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass34_0 = ::RPG::GameCore::GamePlayStatic__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass40_0 = ::RPG::GameCore::GamePlayStatic__u_u_c_u_DisplayClass40_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>** StaticGet_m_WaveStatisticsInfoList() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C630u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AbilityProperty>** StaticGet_m_Avatar2AbilityPropertyMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AbilityProperty>**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C638u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>*>** StaticGet_m_WaveStatisticsList() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C640u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarPropertyType>** StaticGet_m_Ability2AvatarPropertyMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C648u));
    }
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_m_NameBuilder() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C650u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Single>** StaticGet_m_CombatPowerWarnPercentMonsterList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x6C658u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WaveStatisticsInfoIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x155A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WaveStatisticsIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GamePlayStatic_TypeDefinitionIndex, 0x155A4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB417C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsTemplateEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTemplateEntity { static constexpr ::std::uintptr_t rva = 0xFB2E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTemplateEntity"; using Fn = Fn_IsTemplateEntity; };
    static ::System::Boolean IsTemplateEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISTEMPLATEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISTEMPLATEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBEOverrideModePath = ::System::String* (*)(::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBEOverrideModePath { static constexpr ::std::uintptr_t rva = 0xFB2E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBEOverrideModePath"; using Fn = Fn_GetBEOverrideModePath; };
    static ::System::String* GetBEOverrideModePath(::RPG::GameCore::BattleEventRow* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEMODEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEMODEPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBEOverrideHeadIconPath = ::System::String* (*)(::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBEOverrideHeadIconPath { static constexpr ::std::uintptr_t rva = 0xFB2E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBEOverrideHeadIconPath"; using Fn = Fn_GetBEOverrideHeadIconPath; };
    static ::System::String* GetBEOverrideHeadIconPath(::RPG::GameCore::BattleEventRow* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::BattleEventRow*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBEOVERRIDEHEADICONPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryAdaptViewModeBackendRoleFormation = ::System::Void (*)(::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_TryAdaptViewModeBackendRoleFormation { static constexpr ::std::uintptr_t rva = 0xFB2E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAdaptViewModeBackendRoleFormation"; using Fn = Fn_TryAdaptViewModeBackendRoleFormation; };
    static ::System::Void TryAdaptViewModeBackendRoleFormation(::RPG::GameCore::TeamFormationComponent* a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_TRYADAPTVIEWMODEBACKENDROLEFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_TRYADAPTVIEWMODEBACKENDROLEFORMATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBEConfigName = ::System::String* (*)(::System::String*, ::RPG::GameCore::BattleEventRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBEConfigName { static constexpr ::std::uintptr_t rva = 0xFB2F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBEConfigName"; using Fn = Fn_GetBEConfigName; };
    static ::System::String* GetBEConfigName(::System::String* a1, ::RPG::GameCore::BattleEventRow* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBECONFIGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::RPG::GameCore::BattleEventRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBECONFIGNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsSelfOrBEServantSummoner = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsSelfOrBEServantSummoner { static constexpr ::std::uintptr_t rva = 0xFB2FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelfOrBEServantSummoner"; using Fn = Fn_IsSelfOrBEServantSummoner; };
    static ::System::Boolean IsSelfOrBEServantSummoner(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISSELFORBESERVANTSUMMONER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISSELFORBESERVANTSUMMONER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsBackendBE = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsBackendBE { static constexpr ::std::uintptr_t rva = 0xFB2FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBackendBE"; using Fn = Fn_IsBackendBE; };
    static ::System::Boolean IsBackendBE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDBE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBackendRoleBE = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsBackendRoleBE { static constexpr ::std::uintptr_t rva = 0xFB2FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBackendRoleBE"; using Fn = Fn_IsBackendRoleBE; };
    static ::System::Boolean IsBackendRoleBE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDROLEBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISBACKENDROLEBE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActualRoleRowData = ::RPG::GameCore::ICharacterRowData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActualRoleRowData { static constexpr ::std::uintptr_t rva = 0xFB30030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualRoleRowData"; using Fn = Fn_GetActualRoleRowData; };
    static ::RPG::GameCore::ICharacterRowData* GetActualRoleRowData(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterRowData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEROWDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFrontRole = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsFrontRole { static constexpr ::std::uintptr_t rva = 0xFB301C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFrontRole"; using Fn = Fn_IsFrontRole; };
    static ::System::Boolean IsFrontRole(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISFRONTROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISFRONTROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBEServant = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsBEServant { static constexpr ::std::uintptr_t rva = 0xFB30240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBEServant"; using Fn = Fn_IsBEServant; };
    static ::System::Boolean IsBEServant(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISBESERVANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISBESERVANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBEServantSummonerOrSelf = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBEServantSummonerOrSelf { static constexpr ::std::uintptr_t rva = 0xFB2FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBEServantSummonerOrSelf"; using Fn = Fn_GetBEServantSummonerOrSelf; };
    static ::RPG::GameCore::GameEntity* GetBEServantSummonerOrSelf(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBESERVANTSUMMONERORSELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBESERVANTSUMMONERORSELF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActualRoleEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActualRoleEntity { static constexpr ::std::uintptr_t rva = 0xFB302C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualRoleEntity"; using Fn = Fn_GetActualRoleEntity; };
    static ::RPG::GameCore::GameEntity* GetActualRoleEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActualRoleEntityIncludeServant = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActualRoleEntityIncludeServant { static constexpr ::std::uintptr_t rva = 0xFB30400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualRoleEntityIncludeServant"; using Fn = Fn_GetActualRoleEntityIncludeServant; };
    static ::RPG::GameCore::GameEntity* GetActualRoleEntityIncludeServant(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITYINCLUDESERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETACTUALROLEENTITYINCLUDESERVANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResolveActivityDamageSttAttacker = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResolveActivityDamageSttAttacker { static constexpr ::std::uintptr_t rva = 0xFB30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveActivityDamageSttAttacker"; using Fn = Fn_ResolveActivityDamageSttAttacker; };
    static ::RPG::GameCore::GameEntity* ResolveActivityDamageSttAttacker(::RPG::GameCore::TurnBasedGameMode* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetActivityDamageSttBinding = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActivityDamageSttBinding { static constexpr ::std::uintptr_t rva = 0xFB30650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityDamageSttBinding"; using Fn = Fn_SetActivityDamageSttBinding; };
    static ::System::Void SetActivityDamageSttBinding(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SETACTIVITYDAMAGESTTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SETACTIVITYDAMAGESTTBINDING_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ResolveActivityDamageSttAttacker_2 = ::RPG::GameCore::GameEntity* (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResolveActivityDamageSttAttacker_2 { static constexpr ::std::uintptr_t rva = 0xFB306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveActivityDamageSttAttacker"; using Fn = Fn_ResolveActivityDamageSttAttacker_2; };
    static ::RPG::GameCore::GameEntity* ResolveActivityDamageSttAttacker_2(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEACTIVITYDAMAGESTTATTACKER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetActivityDamageSttBinding = ::System::Boolean (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::System::UInt32, ::IHLAMPEMMMC*, const ::MethodInfo*);
    struct Hook_m_TryGetActivityDamageSttBinding { static constexpr ::std::uintptr_t rva = 0xFB30A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetActivityDamageSttBinding"; using Fn = Fn_m_TryGetActivityDamageSttBinding; };
    static ::System::Boolean m_TryGetActivityDamageSttBinding(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>* a1, ::System::UInt32 a2, ::IHLAMPEMMMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETACTIVITYDAMAGESTTBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::System::UInt32, ::IHLAMPEMMMC>*, ::System::UInt32, ::IHLAMPEMMMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETACTIVITYDAMAGESTTBINDING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetActivityDamageSttSummoner = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetActivityDamageSttSummoner { static constexpr ::std::uintptr_t rva = 0xFB30AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityDamageSttSummoner"; using Fn = Fn_m_GetActivityDamageSttSummoner; };
    static ::RPG::GameCore::GameEntity* m_GetActivityDamageSttSummoner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETACTIVITYDAMAGESTTSUMMONER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETACTIVITYDAMAGESTTSUMMONER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBERoleAsCharacter = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBERoleAsCharacter { static constexpr ::std::uintptr_t rva = 0xFB30B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBERoleAsCharacter"; using Fn = Fn_IsBERoleAsCharacter; };
    static ::System::Boolean IsBERoleAsCharacter(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISBEROLEASCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISBEROLEASCHARACTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBERoleAsCharacterID = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBERoleAsCharacterID { static constexpr ::std::uintptr_t rva = 0xFB30BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBERoleAsCharacterID"; using Fn = Fn_GetBERoleAsCharacterID; };
    static ::System::UInt32 GetBERoleAsCharacterID(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBEROLEASCHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBEROLEASCHARACTERID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRoleAvatarType = ::ACINIALAFDE (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRoleAvatarType { static constexpr ::std::uintptr_t rva = 0xFB30C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleAvatarType"; using Fn = Fn_GetRoleAvatarType; };
    static ::ACINIALAFDE GetRoleAvatarType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETROLEAVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ACINIALAFDE (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETROLEAVATARTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OverrideBEJsonPath = ::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_OverrideBEJsonPath { static constexpr ::std::uintptr_t rva = 0xFB30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBEJsonPath"; using Fn = Fn_OverrideBEJsonPath; };
    static ::System::Void OverrideBEJsonPath(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::BattleEventRow* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_OVERRIDEBEJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_OVERRIDEBEJSONPATH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsGirlHeroAvatar = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGirlHeroAvatar { static constexpr ::std::uintptr_t rva = 0xFB31380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGirlHeroAvatar"; using Fn = Fn_IsGirlHeroAvatar; };
    static ::System::Boolean IsGirlHeroAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISGIRLHEROAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISGIRLHEROAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBoyHeroAvatarIDByGirl = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBoyHeroAvatarIDByGirl { static constexpr ::std::uintptr_t rva = 0xFB313E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoyHeroAvatarIDByGirl"; using Fn = Fn_GetBoyHeroAvatarIDByGirl; };
    static ::System::UInt32 GetBoyHeroAvatarIDByGirl(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETBOYHEROAVATARIDBYGIRL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETBOYHEROAVATARIDBYGIRL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnemyTeam = ::RPG::GameCore::TeamType (*)(::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetEnemyTeam { static constexpr ::std::uintptr_t rva = 0xFB31440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyTeam"; using Fn = Fn_GetEnemyTeam; };
    static ::RPG::GameCore::TeamType GetEnemyTeam(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETENEMYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETENEMYTEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameWorld = ::RPG::GameCore::GameWorld* (*)(const ::MethodInfo*);
    struct Hook_GetGameWorld { static constexpr ::std::uintptr_t rva = 0xFB31490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameWorld"; using Fn = Fn_GetGameWorld; };
    static ::RPG::GameCore::GameWorld* GetGameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETGAMEWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETGAMEWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEntityManager = ::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*);
    struct Hook_GetEntityManager { static constexpr ::std::uintptr_t rva = 0xFB316D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityManager"; using Fn = Fn_GetEntityManager; };
    static ::RPG::GameCore::EntityManager* GetEntityManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetStanceSlotPercent = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryGetStanceSlotPercent { static constexpr ::std::uintptr_t rva = 0xFB31740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStanceSlotPercent"; using Fn = Fn_TryGetStanceSlotPercent; };
    static ::System::Boolean TryGetStanceSlotPercent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETSTANCESLOTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_TRYGETSTANCESLOTPERCENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsAllTeammateStealth = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsAllTeammateStealth { static constexpr ::std::uintptr_t rva = 0xFB31840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTeammateStealth"; using Fn = Fn_IsAllTeammateStealth; };
    static ::System::Boolean IsAllTeammateStealth(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISALLTEAMMATESTEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISALLTEAMMATESTEALTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckEntityLockable = ::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillTargetConfig*, const ::MethodInfo*);
    struct Hook_CheckEntityLockable { static constexpr ::std::uintptr_t rva = 0xFB31A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntityLockable"; using Fn = Fn_CheckEntityLockable; };
    static ::System::Boolean CheckEntityLockable(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::SkillTargetConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CHECKENTITYLOCKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CHECKENTITYLOCKABLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreatePreShowEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_CreatePreShowEntity { static constexpr ::std::uintptr_t rva = 0xFB31CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePreShowEntity"; using Fn = Fn_CreatePreShowEntity; };
    static ::RPG::GameCore::GameEntity* CreatePreShowEntity(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CREATEPRESHOWENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CREATEPRESHOWENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PreCalcSkillHPChanges = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::HPICNGFLLCA*, ::CENCHHPCJJK*, ::RPG::GameCore::SkillDamageRange, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_PreCalcSkillHPChanges { static constexpr ::std::uintptr_t rva = 0xFB320E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCalcSkillHPChanges"; using Fn = Fn_PreCalcSkillHPChanges; };
    static ::RPG::GameCore::FixPoint PreCalcSkillHPChanges(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::HPICNGFLLCA* a3, ::CENCHHPCJJK* a4, ::RPG::GameCore::SkillDamageRange a5, ::RPG::GameCore::SkillData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLHPCHANGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::HPICNGFLLCA*, ::CENCHHPCJJK*, ::RPG::GameCore::SkillDamageRange, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLHPCHANGES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SolveStanceWeaknessPreshow = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SolveStanceWeaknessPreshow { static constexpr ::std::uintptr_t rva = 0xFB32DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveStanceWeaknessPreshow"; using Fn = Fn_SolveStanceWeaknessPreshow; };
    static ::RPG::GameCore::AttackDamageType SolveStanceWeaknessPreshow(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SOLVESTANCEWEAKNESSPRESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SOLVESTANCEWEAKNESSPRESHOW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PreCalcSkillStance = ::Il2CppObject* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CENCHHPCJJK*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::SkillDamageRange, const ::MethodInfo*);
    struct Hook_PreCalcSkillStance { static constexpr ::std::uintptr_t rva = 0xFB331D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCalcSkillStance"; using Fn = Fn_PreCalcSkillStance; };
    static ::Il2CppObject* PreCalcSkillStance(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::CENCHHPCJJK* a3, ::RPG::GameCore::SkillData* a4, ::RPG::GameCore::SkillDamageRange a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::CENCHHPCJJK*, ::RPG::GameCore::SkillData*, ::RPG::GameCore::SkillDamageRange, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSKILLSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PreCalcStanceChange = ::RPG::GameCore::FixPoint (*)(::EKOODKKPECI*, ::RPG::GameCore::AttackDamageType, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PreCalcStanceChange { static constexpr ::std::uintptr_t rva = 0xFB33F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCalcStanceChange"; using Fn = Fn_PreCalcStanceChange; };
    static ::RPG::GameCore::FixPoint PreCalcStanceChange(::EKOODKKPECI* a1, ::RPG::GameCore::AttackDamageType a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSTANCECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::EKOODKKPECI*, ::RPG::GameCore::AttackDamageType, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECALCSTANCECHANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PreCheckSkillBreakStance = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PreCheckSkillBreakStance { static constexpr ::std::uintptr_t rva = 0xFB34790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCheckSkillBreakStance"; using Fn = Fn_PreCheckSkillBreakStance; };
    static ::System::Boolean PreCheckSkillBreakStance(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, ::System::Boolean* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PreCheckSkillBreakRedStance = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreCheckSkillBreakRedStance { static constexpr ::std::uintptr_t rva = 0xFB34C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCheckSkillBreakRedStance"; using Fn = Fn_PreCheckSkillBreakRedStance; };
    static ::System::Boolean PreCheckSkillBreakRedStance(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKREDSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLBREAKREDSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PreCheckDamageBreakStance = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PreCheckDamageBreakStance { static constexpr ::std::uintptr_t rva = 0xFB34F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCheckDamageBreakStance"; using Fn = Fn_PreCheckDamageBreakStance; };
    static ::System::Boolean PreCheckDamageBreakStance(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PreCheckDamageBreakStance_2 = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PreCheckDamageBreakStance_2 { static constexpr ::std::uintptr_t rva = 0xFB348B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCheckDamageBreakStance"; using Fn = Fn_PreCheckDamageBreakStance_2; };
    static ::System::Boolean PreCheckDamageBreakStance_2(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKDAMAGEBREAKSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PreCheckSkillForceStanceDamage = ::System::Boolean (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_PreCheckSkillForceStanceDamage { static constexpr ::std::uintptr_t rva = 0xFB350E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCheckSkillForceStanceDamage"; using Fn = Fn_PreCheckSkillForceStanceDamage; };
    static ::System::Boolean PreCheckSkillForceStanceDamage(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::SkillConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLFORCESTANCEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PRECHECKSKILLFORCESTANCEDAMAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEntityLocationConfig = ::RPG::GameCore::LocationConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityLocationConfig { static constexpr ::std::uintptr_t rva = 0xFB35230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityLocationConfig"; using Fn = Fn_GetEntityLocationConfig; };
    static ::RPG::GameCore::LocationConfig* GetEntityLocationConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYLOCATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LocationConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYLOCATIONCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarSkillNameByID = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarSkillNameByID { static constexpr ::std::uintptr_t rva = 0xFB352A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSkillNameByID"; using Fn = Fn_GetAvatarSkillNameByID; };
    static ::System::String* GetAvatarSkillNameByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETAVATARSKILLNAMEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETAVATARSKILLNAMEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AvatarPropertyTypeToAbilityPropertyType = ::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_AvatarPropertyTypeToAbilityPropertyType { static constexpr ::std::uintptr_t rva = 0xFB353D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AvatarPropertyTypeToAbilityPropertyType"; using Fn = Fn_AvatarPropertyTypeToAbilityPropertyType; };
    static ::RPG::GameCore::AbilityProperty AvatarPropertyTypeToAbilityPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateAvatar2AbilityPropertyMap = ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AbilityProperty>* (*)(const ::MethodInfo*);
    struct Hook_m_CreateAvatar2AbilityPropertyMap { static constexpr ::std::uintptr_t rva = 0xFB35490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAvatar2AbilityPropertyMap"; using Fn = Fn_m_CreateAvatar2AbilityPropertyMap; };
    static ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AbilityProperty>* m_CreateAvatar2AbilityPropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CREATEAVATAR2ABILITYPROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::AbilityProperty>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CREATEAVATAR2ABILITYPROPERTYMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_AvatarPropertyTypeToAbilityPropertyType = ::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_AvatarPropertyTypeToAbilityPropertyType { static constexpr ::std::uintptr_t rva = 0xFB35AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AvatarPropertyTypeToAbilityPropertyType"; using Fn = Fn_m_AvatarPropertyTypeToAbilityPropertyType; };
    static ::RPG::GameCore::AbilityProperty m_AvatarPropertyTypeToAbilityPropertyType(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_AVATARPROPERTYTYPETOABILITYPROPERTYTYPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbilityPropertyToAvatarPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_AbilityPropertyToAvatarPropertyType { static constexpr ::std::uintptr_t rva = 0xFB35D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbilityPropertyToAvatarPropertyType"; using Fn = Fn_AbilityPropertyToAvatarPropertyType; };
    static ::RPG::GameCore::AvatarPropertyType AbilityPropertyToAvatarPropertyType(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ABILITYPROPERTYTOAVATARPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ABILITYPROPERTYTOAVATARPROPERTYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApplyAvatarPropertyItem = ::System::Void (*)(::RPG::GameCore::AvatarPropertyValue*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAvatarPropertyItem { static constexpr ::std::uintptr_t rva = 0xFB35FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAvatarPropertyItem"; using Fn = Fn_ApplyAvatarPropertyItem; };
    static ::System::Void ApplyAvatarPropertyItem(::RPG::GameCore::AvatarPropertyValue* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AvatarPropertyValue*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyAvatarPropertyItem_2 = ::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAvatarPropertyItem_2 { static constexpr ::std::uintptr_t rva = 0xFB36310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAvatarPropertyItem"; using Fn = Fn_ApplyAvatarPropertyItem_2; };
    static ::System::Void ApplyAvatarPropertyItem_2(::Il2CppObject* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyAvatarPropertyItem_3 = ::System::Void (*)(::FNNMLBJJPBJ*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAvatarPropertyItem_3 { static constexpr ::std::uintptr_t rva = 0xFB363A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAvatarPropertyItem"; using Fn = Fn_ApplyAvatarPropertyItem_3; };
    static ::System::Void ApplyAvatarPropertyItem_3(::FNNMLBJJPBJ* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FNNMLBJJPBJ*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyAvatarPropertyItem_4 = ::System::Void (*)(::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyAvatarPropertyItem_4 { static constexpr ::std::uintptr_t rva = 0xFB36030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAvatarPropertyItem"; using Fn = Fn_ApplyAvatarPropertyItem_4; };
    static ::System::Void ApplyAvatarPropertyItem_4(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::TurnBasedAbilityComponent* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_APPLYAVATARPROPERTYITEM_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UseSpecialAvatar = ::System::Boolean (*)(::ACINIALAFDE, const ::MethodInfo*);
    struct Hook_UseSpecialAvatar { static constexpr ::std::uintptr_t rva = 0xFB365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseSpecialAvatar"; using Fn = Fn_UseSpecialAvatar; };
    static ::System::Boolean UseSpecialAvatar(::ACINIALAFDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_USESPECIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ACINIALAFDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_USESPECIALAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpecialAvatarRowByAvatarIDAndWorldLevel = ::RPG::GameCore::SpecialAvatarRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpecialAvatarRowByAvatarIDAndWorldLevel { static constexpr ::std::uintptr_t rva = 0xFB36620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialAvatarRowByAvatarIDAndWorldLevel"; using Fn = Fn_GetSpecialAvatarRowByAvatarIDAndWorldLevel; };
    static ::RPG::GameCore::SpecialAvatarRow* GetSpecialAvatarRowByAvatarIDAndWorldLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETSPECIALAVATARROWBYAVATARIDANDWORLDLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETSPECIALAVATARROWBYAVATARIDANDWORLDLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AdventureGetSpecialAvatarRowByAvatarID = ::RPG::GameCore::SpecialAvatarRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AdventureGetSpecialAvatarRowByAvatarID { static constexpr ::std::uintptr_t rva = 0xFB366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdventureGetSpecialAvatarRowByAvatarID"; using Fn = Fn_AdventureGetSpecialAvatarRowByAvatarID; };
    static ::RPG::GameCore::SpecialAvatarRow* AdventureGetSpecialAvatarRowByAvatarID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ADVENTUREGETSPECIALAVATARROWBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ADVENTUREGETSPECIALAVATARROWBYAVATARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::OECEIBFKDGD>*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>**, ::Il2CppDictionary<::System::UInt32, ::System::Int32>**, const ::MethodInfo*);
    struct Hook_GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank { static constexpr ::std::uintptr_t rva = 0xFB36790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank"; using Fn = Fn_GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank; };
    static ::System::Void GetAbilityPropertyAndSkillLevelByAvatarSkillTreeAndRank(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::AGGHHCLPALK*>* a4, ::Il2CppList<::AGGHHCLPALK*>* a5, ::Il2CppList<::OECEIBFKDGD>* a6, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>** a7, ::Il2CppDictionary<::System::UInt32, ::System::Int32>** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETABILITYPROPERTYANDSKILLLEVELBYAVATARSKILLTREEANDRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::AGGHHCLPALK*>*, ::Il2CppList<::OECEIBFKDGD>*, ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>**, ::Il2CppDictionary<::System::UInt32, ::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETABILITYPROPERTYANDSKILLLEVELBYAVATARSKILLTREEANDRANK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetSkillTreePointLevelsByTemplate = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::RPG::GameCore::SkillTreeTemplateType, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillTreePointLevelsByTemplate { static constexpr ::std::uintptr_t rva = 0xFB37DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreePointLevelsByTemplate"; using Fn = Fn_GetSkillTreePointLevelsByTemplate; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetSkillTreePointLevelsByTemplate(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::RPG::GameCore::SkillTreeTemplateType a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTLEVELSBYTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::RPG::GameCore::SkillTreeTemplateType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTLEVELSBYTEMPLATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSkillTreePointSuitLevel = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillTreePointSuitLevel { static constexpr ::std::uintptr_t rva = 0xFB384D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreePointSuitLevel"; using Fn = Fn_GetSkillTreePointSuitLevel; };
    static ::System::UInt32 GetSkillTreePointSuitLevel(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTSUITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLTREEPOINTSUITLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsUltraSkill = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsUltraSkill { static constexpr ::std::uintptr_t rva = 0xFB38600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUltraSkill"; using Fn = Fn_IsUltraSkill; };
    static ::System::Boolean IsUltraSkill(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISULTRASKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISULTRASKILL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanUltraSkillOpApply = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CanUltraSkillOpApply { static constexpr ::std::uintptr_t rva = 0xFB38680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUltraSkillOpApply"; using Fn = Fn_CanUltraSkillOpApply; };
    static ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo CanUltraSkillOpApply(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLOPAPPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLOPAPPLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanUltraSkillUse = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CanUltraSkillUse { static constexpr ::std::uintptr_t rva = 0xFB38D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUltraSkillUse"; using Fn = Fn_CanUltraSkillUse; };
    static ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo CanUltraSkillUse(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanUltraSkillUse_2 = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanUltraSkillUse_2 { static constexpr ::std::uintptr_t rva = 0xFB39000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUltraSkillUse"; using Fn = Fn_CanUltraSkillUse_2; };
    static ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo CanUltraSkillUse_2(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CANULTRASKILLUSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ResolveAssistSourceEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::SkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResolveAssistSourceEntity { static constexpr ::std::uintptr_t rva = 0xFB39590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveAssistSourceEntity"; using Fn = Fn_ResolveAssistSourceEntity; };
    static ::RPG::GameCore::GameEntity* ResolveAssistSourceEntity(::RPG::GameCore::SkillData* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEASSISTSOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::SkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_RESOLVEASSISTSOURCEENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanInsertActionUse = ::System::Boolean (*)(::DEKDEPEBHNC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanInsertActionUse { static constexpr ::std::uintptr_t rva = 0xFB39620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanInsertActionUse"; using Fn = Fn_CanInsertActionUse; };
    static ::System::Boolean CanInsertActionUse(::DEKDEPEBHNC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEKDEPEBHNC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CanInsertActionUseInternal = ::System::Boolean (*)(::DEKDEPEBHNC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CanInsertActionUseInternal { static constexpr ::std::uintptr_t rva = 0xFB396B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanInsertActionUseInternal"; using Fn = Fn_m_CanInsertActionUseInternal; };
    static ::System::Boolean m_CanInsertActionUseInternal(::DEKDEPEBHNC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DEKDEPEBHNC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CANINSERTACTIONUSEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInUltraSkillInsertState = ::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_IsInUltraSkillInsertState { static constexpr ::std::uintptr_t rva = 0xFB39C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInUltraSkillInsertState"; using Fn = Fn_IsInUltraSkillInsertState; };
    static ::System::Boolean IsInUltraSkillInsertState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISINULTRASKILLINSERTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISINULTRASKILLINSERTSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModifierPhaseEndState = ::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_IsModifierPhaseEndState { static constexpr ::std::uintptr_t rva = 0xFB39C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModifierPhaseEndState"; using Fn = Fn_IsModifierPhaseEndState; };
    static ::System::Boolean IsModifierPhaseEndState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASEENDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASEENDSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsModifierPhaseState = ::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_IsModifierPhaseState { static constexpr ::std::uintptr_t rva = 0xFB39CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModifierPhaseState"; using Fn = Fn_IsModifierPhaseState; };
    static ::System::Boolean IsModifierPhaseState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISMODIFIERPHASESTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateNewActionDelayWhenSpeedChange = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CalculateNewActionDelayWhenSpeedChange { static constexpr ::std::uintptr_t rva = 0xFB39D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateNewActionDelayWhenSpeedChange"; using Fn = Fn_CalculateNewActionDelayWhenSpeedChange; };
    static ::RPG::GameCore::FixPoint CalculateNewActionDelayWhenSpeedChange(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCULATENEWACTIONDELAYWHENSPEEDCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCULATENEWACTIONDELAYWHENSPEEDCHANGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcualteBattleEquipmentHPBase = ::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalcualteBattleEquipmentHPBase { static constexpr ::std::uintptr_t rva = 0xFB39DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcualteBattleEquipmentHPBase"; using Fn = Fn_CalcualteBattleEquipmentHPBase; };
    static ::RPG::GameCore::FixPoint CalcualteBattleEquipmentHPBase(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTHPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTHPBASE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcualteBattleEquipmentAttackBase = ::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalcualteBattleEquipmentAttackBase { static constexpr ::std::uintptr_t rva = 0xFB39E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcualteBattleEquipmentAttackBase"; using Fn = Fn_CalcualteBattleEquipmentAttackBase; };
    static ::RPG::GameCore::FixPoint CalcualteBattleEquipmentAttackBase(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTATTACKBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTATTACKBASE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcualteBattleEquipmentDefenceBase = ::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalcualteBattleEquipmentDefenceBase { static constexpr ::std::uintptr_t rva = 0xFB39F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcualteBattleEquipmentDefenceBase"; using Fn = Fn_CalcualteBattleEquipmentDefenceBase; };
    static ::RPG::GameCore::FixPoint CalcualteBattleEquipmentDefenceBase(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTDEFENCEBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCUALTEBATTLEEQUIPMENTDEFENCEBASE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcRelicMainAffixValue = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalcRelicMainAffixValue { static constexpr ::std::uintptr_t rva = 0xFB39FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcRelicMainAffixValue"; using Fn = Fn_CalcRelicMainAffixValue; };
    static ::RPG::GameCore::FixPoint CalcRelicMainAffixValue(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICMAINAFFIXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICMAINAFFIXVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcRelicSubAffixValue = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalcRelicSubAffixValue { static constexpr ::std::uintptr_t rva = 0xFB3A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcRelicSubAffixValue"; using Fn = Fn_CalcRelicSubAffixValue; };
    static ::RPG::GameCore::FixPoint CalcRelicSubAffixValue(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICSUBAFFIXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CALCRELICSUBAFFIXVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenRelicSetAbilityKey = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GenRelicSetAbilityKey { static constexpr ::std::uintptr_t rva = 0xFB3A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenRelicSetAbilityKey"; using Fn = Fn_GenRelicSetAbilityKey; };
    static ::System::String* GenRelicSetAbilityKey(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenRelicSetAbilityKey_2 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenRelicSetAbilityKey_2 { static constexpr ::std::uintptr_t rva = 0xFB3A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenRelicSetAbilityKey"; using Fn = Fn_GenRelicSetAbilityKey_2; };
    static ::System::String* GenRelicSetAbilityKey_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GENRELICSETABILITYKEY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntityFromGameObejct = ::RPG::GameCore::GameEntity* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEntityFromGameObejct { static constexpr ::std::uintptr_t rva = 0xFB3A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityFromGameObejct"; using Fn = Fn_GetEntityFromGameObejct; };
    static ::RPG::GameCore::GameEntity* GetEntityFromGameObejct(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYFROMGAMEOBEJCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETENTITYFROMGAMEOBEJCT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCollisionBodyPartsFromHitBox = ::RPG::Client::EntityCollisionBodyParts* (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetCollisionBodyPartsFromHitBox { static constexpr ::std::uintptr_t rva = 0xFB3A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollisionBodyPartsFromHitBox"; using Fn = Fn_GetCollisionBodyPartsFromHitBox; };
    static ::RPG::Client::EntityCollisionBodyParts* GetCollisionBodyPartsFromHitBox(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETCOLLISIONBODYPARTSFROMHITBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntityCollisionBodyParts* (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETCOLLISIONBODYPARTSFROMHITBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindBodyPartIndex = ::System::Int32 (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FindBodyPartIndex { static constexpr ::std::uintptr_t rva = 0xFB3A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBodyPartIndex"; using Fn = Fn_FindBodyPartIndex; };
    static ::System::Int32 FindBodyPartIndex(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_FINDBODYPARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_FINDBODYPARTINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildCharacterUniqueName = ::System::String* (*)(::RPG::GameCore::EntityType, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildCharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFB3A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCharacterUniqueName"; using Fn = Fn_BuildCharacterUniqueName; };
    static ::System::String* BuildCharacterUniqueName(::RPG::GameCore::EntityType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDCHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::EntityType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDCHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildPropUniqueName = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildPropUniqueName { static constexpr ::std::uintptr_t rva = 0xFB3AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPropUniqueName"; using Fn = Fn_BuildPropUniqueName; };
    static ::System::String* BuildPropUniqueName(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDPROPUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDPROPUNIQUENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildNpcUniqueName = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildNpcUniqueName { static constexpr ::std::uintptr_t rva = 0xFB3AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNpcUniqueName"; using Fn = Fn_BuildNpcUniqueName; };
    static ::System::String* BuildNpcUniqueName(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildNpcUniqueNameByGroupInfo = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildNpcUniqueNameByGroupInfo { static constexpr ::std::uintptr_t rva = 0xFB3ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNpcUniqueNameByGroupInfo"; using Fn = Fn_BuildNpcUniqueNameByGroupInfo; };
    static ::System::String* BuildNpcUniqueNameByGroupInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYGROUPINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildNpcUniqueNameByStr = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BuildNpcUniqueNameByStr { static constexpr ::std::uintptr_t rva = 0xFB3AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNpcUniqueNameByStr"; using Fn = Fn_BuildNpcUniqueNameByStr; };
    static ::System::String* BuildNpcUniqueNameByStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCUNIQUENAMEBYSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildNPCMonsterUniqueName = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildNPCMonsterUniqueName { static constexpr ::std::uintptr_t rva = 0xFB3AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNPCMonsterUniqueName"; using Fn = Fn_BuildNPCMonsterUniqueName; };
    static ::System::String* BuildNPCMonsterUniqueName(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MakeNpcAIGoBack = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeNpcAIGoBack { static constexpr ::std::uintptr_t rva = 0xFB3B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeNpcAIGoBack"; using Fn = Fn_MakeNpcAIGoBack; };
    static ::System::Void MakeNpcAIGoBack(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_MAKENPCAIGOBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_MAKENPCAIGOBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildNPCMonsterUniqueNameByGroupInfo = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildNPCMonsterUniqueNameByGroupInfo { static constexpr ::std::uintptr_t rva = 0xFB3B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNPCMonsterUniqueNameByGroupInfo"; using Fn = Fn_BuildNPCMonsterUniqueNameByGroupInfo; };
    static ::System::String* BuildNPCMonsterUniqueNameByGroupInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYGROUPINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildNPCMonsterUniqueNameByStr = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BuildNPCMonsterUniqueNameByStr { static constexpr ::std::uintptr_t rva = 0xFB3B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildNPCMonsterUniqueNameByStr"; using Fn = Fn_BuildNPCMonsterUniqueNameByStr; };
    static ::System::String* BuildNPCMonsterUniqueNameByStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BUILDNPCMONSTERUNIQUENAMEBYSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindTypedCharacterByUniqueName = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::EntityType, ::System::String*, const ::MethodInfo*);
    struct Hook_FindTypedCharacterByUniqueName { static constexpr ::std::uintptr_t rva = 0xFB3B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTypedCharacterByUniqueName"; using Fn = Fn_FindTypedCharacterByUniqueName; };
    static ::RPG::GameCore::GameEntity* FindTypedCharacterByUniqueName(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::EntityType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_FINDTYPEDCHARACTERBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::EntityType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_FINDTYPEDCHARACTERBYUNIQUENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindScepter = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindScepter { static constexpr ::std::uintptr_t rva = 0xFB3B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindScepter"; using Fn = Fn_FindScepter; };
    static ::RPG::GameCore::GameEntity* FindScepter(::RPG::GameCore::EntityManager* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_FINDSCEPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_FINDSCEPTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEntityInCircularSector = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEntityInCircularSector { static constexpr ::std::uintptr_t rva = 0xFB3B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityInCircularSector"; using Fn = Fn_IsEntityInCircularSector; };
    static ::System::Boolean IsEntityInCircularSector(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISENTITYINCIRCULARSECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISENTITYINCIRCULARSECTOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAreaNameByTask = ::System::String* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAreaNameByTask { static constexpr ::std::uintptr_t rva = 0xFB3B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaNameByTask"; using Fn = Fn_GetAreaNameByTask; };
    static ::System::String* GetAreaNameByTask(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETAREANAMEBYTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETAREANAMEBYTASK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateAttackDamageTypeStatisticsInfoBySingleMonster = ::System::Void (*)(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAttackDamageTypeStatisticsInfoBySingleMonster { static constexpr ::std::uintptr_t rva = 0xFB3B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAttackDamageTypeStatisticsInfoBySingleMonster"; using Fn = Fn_UpdateAttackDamageTypeStatisticsInfoBySingleMonster; };
    static ::System::Void UpdateAttackDamageTypeStatisticsInfoBySingleMonster(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay = ::System::Void (*)(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay { static constexpr ::std::uintptr_t rva = 0xFB3BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay"; using Fn = Fn_UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay; };
    static ::System::Void UpdateAttackDamageTypeStatisticsInfoBySingleMonsterForDisplay(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTERFORDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_UPDATEATTACKDAMAGETYPESTATISTICSINFOBYSINGLEMONSTERFORDISPLAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayAttackDamageTypeStatisticsInfoByWave = ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* (*)(::RPG::GameCore::StageMonsterWave*, const ::MethodInfo*);
    struct Hook_GetDisplayAttackDamageTypeStatisticsInfoByWave { static constexpr ::std::uintptr_t rva = 0xFB3BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayAttackDamageTypeStatisticsInfoByWave"; using Fn = Fn_GetDisplayAttackDamageTypeStatisticsInfoByWave; };
    static ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* GetDisplayAttackDamageTypeStatisticsInfoByWave(::RPG::GameCore::StageMonsterWave* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETDISPLAYATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* (*)(::RPG::GameCore::StageMonsterWave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETDISPLAYATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttackDamageTypeStatisticsInfoByWave = ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>* (*)(::RPG::GameCore::StageMonsterWave*, const ::MethodInfo*);
    struct Hook_GetAttackDamageTypeStatisticsInfoByWave { static constexpr ::std::uintptr_t rva = 0xFB3C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttackDamageTypeStatisticsInfoByWave"; using Fn = Fn_GetAttackDamageTypeStatisticsInfoByWave; };
    static ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>* GetAttackDamageTypeStatisticsInfoByWave(::RPG::GameCore::StageMonsterWave* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>* (*)(::RPG::GameCore::StageMonsterWave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYWAVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttackDamageTypeStatisticsInfoByStageID = ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAttackDamageTypeStatisticsInfoByStageID { static constexpr ::std::uintptr_t rva = 0xFB3C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttackDamageTypeStatisticsInfoByStageID"; using Fn = Fn_GetAttackDamageTypeStatisticsInfoByStageID; };
    static ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* GetAttackDamageTypeStatisticsInfoByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity = ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity { static constexpr ::std::uintptr_t rva = 0xFB3C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity"; using Fn = Fn_GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity; };
    static ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* GetAttackDamageTypeStatisticsInfoByNpcMonsterEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStageRowByNpcMonsterRuntimeID = ::RPG::GameCore::StageRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageRowByNpcMonsterRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB3C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageRowByNpcMonsterRuntimeID"; using Fn = Fn_GetStageRowByNpcMonsterRuntimeID; };
    static ::RPG::GameCore::StageRow* GetStageRowByNpcMonsterRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETSTAGEROWBYNPCMONSTERRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETSTAGEROWBYNPCMONSTERRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID = ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB3C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID"; using Fn = Fn_GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID; };
    static ::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* GetAttackDamageTypeStatisticsInfoByNpcMonsterRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETATTACKDAMAGETYPESTATISTICSINFOBYNPCMONSTERRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMainAttackDamageTypeDictByNpcMonsterRuntimeID = ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainAttackDamageTypeDictByNpcMonsterRuntimeID { static constexpr ::std::uintptr_t rva = 0xFB3C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainAttackDamageTypeDictByNpcMonsterRuntimeID"; using Fn = Fn_GetMainAttackDamageTypeDictByNpcMonsterRuntimeID; };
    static ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* GetMainAttackDamageTypeDictByNpcMonsterRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETMAINATTACKDAMAGETYPEDICTBYNPCMONSTERRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::System::Single>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETMAINATTACKDAMAGETYPEDICTBYNPCMONSTERRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMonsterContainsMainAttackDamageType = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_IsMonsterContainsMainAttackDamageType { static constexpr ::std::uintptr_t rva = 0xFB3C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterContainsMainAttackDamageType"; using Fn = Fn_IsMonsterContainsMainAttackDamageType; };
    static ::System::Boolean IsMonsterContainsMainAttackDamageType(::System::UInt32 a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTERCONTAINSMAINATTACKDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTERCONTAINSMAINATTACKDAMAGETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterDropRewardData = ::Il2CppList<::RPG::GameCore::StageMonsterRewardItem*>* (*)(const ::MethodInfo*);
    struct Hook_GetMonsterDropRewardData { static constexpr ::std::uintptr_t rva = 0xFB3CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDropRewardData"; using Fn = Fn_GetMonsterDropRewardData; };
    static ::Il2CppList<::RPG::GameCore::StageMonsterRewardItem*>* GetMonsterDropRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETMONSTERDROPREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::StageMonsterRewardItem*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETMONSTERDROPREWARDDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTriggerEffectMutexGlobal = ::RPG::Client::EffectMutexResult (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTriggerEffectMutexGlobal { static constexpr ::std::uintptr_t rva = 0xFB3D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTriggerEffectMutexGlobal"; using Fn = Fn_IsTriggerEffectMutexGlobal; };
    static ::RPG::Client::EffectMutexResult IsTriggerEffectMutexGlobal(::RPG::Client::MonoEffectManager* a1, ::System::String* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXGLOBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EffectMutexResult (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXGLOBAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsTriggerEffectMutexEntity = ::RPG::Client::EffectMutexResult (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::System::Single, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsTriggerEffectMutexEntity { static constexpr ::std::uintptr_t rva = 0xFB3D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTriggerEffectMutexEntity"; using Fn = Fn_IsTriggerEffectMutexEntity; };
    static ::RPG::Client::EffectMutexResult IsTriggerEffectMutexEntity(::RPG::Client::MonoEffectManager* a1, ::System::String* a2, ::System::Single a3, ::System::Int32 a4, ::RPG::GameCore::GameEntity* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EffectMutexResult (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::System::Single, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISTRIGGEREFFECTMUTEXENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CheckEffectMutex = ::System::Boolean (*)(::RPG::Client::MonoEffectManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::RPG::Client::MonoEffect**, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckEffectMutex { static constexpr ::std::uintptr_t rva = 0xFB3D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEffectMutex"; using Fn = Fn_CheckEffectMutex; };
    static ::System::Boolean CheckEffectMutex(::RPG::Client::MonoEffectManager* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::RPG::GameCore::EffectMutexType a4, ::System::Single a5, ::System::Int32 a6, ::RPG::Client::MonoEffect** a7, ::System::Boolean a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CHECKEFFECTMUTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MonoEffectManager*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::RPG::Client::MonoEffect**, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CHECKEFFECTMUTEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_TryReplayMutexEffect = ::RPG::Client::MonoEffect* (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::RPG::Client::EffectMutexResult, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryReplayMutexEffect { static constexpr ::std::uintptr_t rva = 0xFB3D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReplayMutexEffect"; using Fn = Fn_TryReplayMutexEffect; };
    static ::RPG::Client::MonoEffect* TryReplayMutexEffect(::RPG::Client::MonoEffectManager* a1, ::System::String* a2, ::RPG::Client::EffectMutexResult a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_TRYREPLAYMUTEXEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(::RPG::Client::MonoEffectManager*, ::System::String*, ::RPG::Client::EffectMutexResult, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_TRYREPLAYMUTEXEFFECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ShouldCheckFadeOutMutexMaxCount = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_ShouldCheckFadeOutMutexMaxCount { static constexpr ::std::uintptr_t rva = 0xFB3D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldCheckFadeOutMutexMaxCount"; using Fn = Fn_m_ShouldCheckFadeOutMutexMaxCount; };
    static ::System::Boolean m_ShouldCheckFadeOutMutexMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SHOULDCHECKFADEOUTMUTEXMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SHOULDCHECKFADEOUTMUTEXMAXCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMaterialScaleHugeMonster = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsMaterialScaleHugeMonster { static constexpr ::std::uintptr_t rva = 0xFB3D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaterialScaleHugeMonster"; using Fn = Fn_IsMaterialScaleHugeMonster; };
    static ::System::Boolean IsMaterialScaleHugeMonster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISMATERIALSCALEHUGEMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISMATERIALSCALEHUGEMONSTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTesellationEnable = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTesellationEnable { static constexpr ::std::uintptr_t rva = 0xFB3DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTesellationEnable"; using Fn = Fn_IsTesellationEnable; };
    static ::System::Boolean IsTesellationEnable(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISTESELLATIONENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISTESELLATIONENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceEffectsManualFollow = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ForceEffectsManualFollow { static constexpr ::std::uintptr_t rva = 0xFB3DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceEffectsManualFollow"; using Fn = Fn_ForceEffectsManualFollow; };
    static ::System::Void ForceEffectsManualFollow(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_FORCEEFFECTSMANUALFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_FORCEEFFECTSMANUALFOLLOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEffectFlagMask = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*);
    struct Hook_GetEffectFlagMask { static constexpr ::std::uintptr_t rva = 0xFB3DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectFlagMask"; using Fn = Fn_GetEffectFlagMask; };
    static ::System::Int32 GetEffectFlagMask(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETEFFECTFLAGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETEFFECTFLAGMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableEffectLowLod = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EnableEffectLowLod { static constexpr ::std::uintptr_t rva = 0xFB3E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableEffectLowLod"; using Fn = Fn_EnableEffectLowLod; };
    static ::System::Boolean EnableEffectLowLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ENABLEEFFECTLOWLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ENABLEEFFECTLOWLOD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FilterSkillTargetListBySummonUnitMatched = ::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FilterSkillTargetListBySummonUnitMatched { static constexpr ::std::uintptr_t rva = 0xFB3E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterSkillTargetListBySummonUnitMatched"; using Fn = Fn_FilterSkillTargetListBySummonUnitMatched; };
    static ::System::Void FilterSkillTargetListBySummonUnitMatched(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::SkillTargetConfig* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_FILTERSKILLTARGETLISTBYSUMMONUNITMATCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_FILTERSKILLTARGETLISTBYSUMMONUNITMATCHED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMemberCountingOptionByServantSelectType = ::RPG::GameCore::TeamMemberCountingOption (*)(::RPG::GameCore::ServantSelectType, const ::MethodInfo*);
    struct Hook_GetMemberCountingOptionByServantSelectType { static constexpr ::std::uintptr_t rva = 0xFB3E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberCountingOptionByServantSelectType"; using Fn = Fn_GetMemberCountingOptionByServantSelectType; };
    static ::RPG::GameCore::TeamMemberCountingOption GetMemberCountingOptionByServantSelectType(::RPG::GameCore::ServantSelectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETMEMBERCOUNTINGOPTIONBYSERVANTSELECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamMemberCountingOption (*)(::RPG::GameCore::ServantSelectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETMEMBERCOUNTINGOPTIONBYSERVANTSELECTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableSPCheckAddOPCount = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableSPCheckAddOPCount { static constexpr ::std::uintptr_t rva = 0xFB38D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableSPCheckAddOPCount"; using Fn = Fn_IsEnableSPCheckAddOPCount; };
    static ::System::Boolean IsEnableSPCheckAddOPCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISENABLESPCHECKADDOPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISENABLESPCHECKADDOPCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTargetMatched = ::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetMatched { static constexpr ::std::uintptr_t rva = 0xFB31B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetMatched"; using Fn = Fn_IsTargetMatched; };
    static ::System::Boolean IsTargetMatched(::RPG::GameCore::SkillTargetConfig* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISTARGETMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISTARGETMATCHED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSummonUnitMatched = ::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsSummonUnitMatched { static constexpr ::std::uintptr_t rva = 0xFB3E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSummonUnitMatched"; using Fn = Fn_IsSummonUnitMatched; };
    static ::System::Boolean IsSummonUnitMatched(::RPG::GameCore::SkillTargetConfig* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISSUMMONUNITMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SkillTargetConfig*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISSUMMONUNITMATCHED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsAvatarOwnedEffect = ::System::Boolean (*)(::RPG::GameCore::CharacterPreloadConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAvatarOwnedEffect { static constexpr ::std::uintptr_t rva = 0xFB3E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarOwnedEffect"; using Fn = Fn_IsAvatarOwnedEffect; };
    static ::System::Boolean IsAvatarOwnedEffect(::RPG::GameCore::CharacterPreloadConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISAVATAROWNEDEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CharacterPreloadConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISAVATAROWNEDEFFECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMonsterOwnedEffect = ::System::Boolean (*)(::RPG::GameCore::MonsterPreloadConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsMonsterOwnedEffect { static constexpr ::std::uintptr_t rva = 0xFB3E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterOwnedEffect"; using Fn = Fn_IsMonsterOwnedEffect; };
    static ::System::Boolean IsMonsterOwnedEffect(::RPG::GameCore::MonsterPreloadConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTEROWNEDEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::MonsterPreloadConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_ISMONSTEROWNEDEFFECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_BattleID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BattleID { static constexpr ::std::uintptr_t rva = 0xFB3E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleID"; using Fn = Fn_get_BattleID; };
    static ::System::UInt32 get_BattleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GET_BATTLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GET_BATTLEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LegalServer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_LegalServer { static constexpr ::std::uintptr_t rva = 0xFB3E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LegalServer"; using Fn = Fn_get_LegalServer; };
    static ::System::Boolean get_LegalServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GET_LEGALSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GET_LEGALSERVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCombatPowerWarnPercentMonsterRate = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCombatPowerWarnPercentMonsterRate { static constexpr ::std::uintptr_t rva = 0xFB3EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombatPowerWarnPercentMonsterRate"; using Fn = Fn_GetCombatPowerWarnPercentMonsterRate; };
    static ::System::Single GetCombatPowerWarnPercentMonsterRate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETCOMBATPOWERWARNPERCENTMONSTERRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETCOMBATPOWERWARNPERCENTMONSTERRATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTotalMonsterRankScore = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_GetTotalMonsterRankScore { static constexpr ::std::uintptr_t rva = 0xFB3EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalMonsterRankScore"; using Fn = Fn_GetTotalMonsterRankScore; };
    static ::RPG::GameCore::FixPoint GetTotalMonsterRankScore(::RPG::GameCore::EntityManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETTOTALMONSTERRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETTOTALMONSTERRANKSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareCommonBattleEventCreate = ::RPG::GameCore::StageRow* (*)(::System::UInt32, ::RPG::GameCore::TaskContext*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PrepareCommonBattleEventCreate { static constexpr ::std::uintptr_t rva = 0xFB3F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareCommonBattleEventCreate"; using Fn = Fn_PrepareCommonBattleEventCreate; };
    static ::RPG::GameCore::StageRow* PrepareCommonBattleEventCreate(::System::UInt32 a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_PREPARECOMMONBATTLEEVENTCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageRow* (*)(::System::UInt32, ::RPG::GameCore::TaskContext*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_PREPARECOMMONBATTLEEVENTCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AvatarBattleInfoListFillPrimary = ::Il2CppList<::DPMFBDHCNNO*>* (*)(::Il2CppList<::DPMFBDHCNNO*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AvatarBattleInfoListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AvatarBattleInfoListFillPrimary"; using Fn = Fn_AvatarBattleInfoListFillPrimary; };
    static ::Il2CppList<::DPMFBDHCNNO*>* AvatarBattleInfoListFillPrimary(::Il2CppList<::DPMFBDHCNNO*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_AVATARBATTLEINFOLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DPMFBDHCNNO*>* (*)(::Il2CppList<::DPMFBDHCNNO*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_AVATARBATTLEINFOLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MonsterBattleInfoListFillPrimary = ::Il2CppList<::FCDDPJIEDGP*>* (*)(::Il2CppList<::FCDDPJIEDGP*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MonsterBattleInfoListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonsterBattleInfoListFillPrimary"; using Fn = Fn_MonsterBattleInfoListFillPrimary; };
    static ::Il2CppList<::FCDDPJIEDGP*>* MonsterBattleInfoListFillPrimary(::Il2CppList<::FCDDPJIEDGP*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_MONSTERBATTLEINFOLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FCDDPJIEDGP*>* (*)(::Il2CppList<::FCDDPJIEDGP*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_MONSTERBATTLEINFOLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BattleEventBattleInfoListFillPrimary = ::Il2CppList<::LOHBCIPAIPI*>* (*)(::Il2CppList<::LOHBCIPAIPI*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BattleEventBattleInfoListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleEventBattleInfoListFillPrimary"; using Fn = Fn_BattleEventBattleInfoListFillPrimary; };
    static ::Il2CppList<::LOHBCIPAIPI*>* BattleEventBattleInfoListFillPrimary(::Il2CppList<::LOHBCIPAIPI*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEEVENTBATTLEINFOLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LOHBCIPAIPI*>* (*)(::Il2CppList<::LOHBCIPAIPI*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEEVENTBATTLEINFOLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BattleAvatarServantInfoListFillPrimary = ::Il2CppList<::HFALLFOEHKN*>* (*)(::Il2CppList<::HFALLFOEHKN*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BattleAvatarServantInfoListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleAvatarServantInfoListFillPrimary"; using Fn = Fn_BattleAvatarServantInfoListFillPrimary; };
    static ::Il2CppList<::HFALLFOEHKN*>* BattleAvatarServantInfoListFillPrimary(::Il2CppList<::HFALLFOEHKN*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARSERVANTINFOLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HFALLFOEHKN*>* (*)(::Il2CppList<::HFALLFOEHKN*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARSERVANTINFOLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BattleAvatarGlobalBuffInfoListFillPrimary = ::Il2CppList<::KHJJGHDAPFD*>* (*)(::Il2CppList<::KHJJGHDAPFD*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BattleAvatarGlobalBuffInfoListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleAvatarGlobalBuffInfoListFillPrimary"; using Fn = Fn_BattleAvatarGlobalBuffInfoListFillPrimary; };
    static ::Il2CppList<::KHJJGHDAPFD*>* BattleAvatarGlobalBuffInfoListFillPrimary(::Il2CppList<::KHJJGHDAPFD*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARGLOBALBUFFINFOLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KHJJGHDAPFD*>* (*)(::Il2CppList<::KHJJGHDAPFD*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BATTLEAVATARGLOBALBUFFINFOLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StatisticEventListFillPrimary = ::Il2CppList<::ABIEGBANPEE*>* (*)(::Il2CppList<::ABIEGBANPEE*>*, const ::MethodInfo*);
    struct Hook_StatisticEventListFillPrimary { static constexpr ::std::uintptr_t rva = 0xFB3FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StatisticEventListFillPrimary"; using Fn = Fn_StatisticEventListFillPrimary; };
    static ::Il2CppList<::ABIEGBANPEE*>* StatisticEventListFillPrimary(::Il2CppList<::ABIEGBANPEE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_STATISTICEVENTLISTFILLPRIMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ABIEGBANPEE*>* (*)(::Il2CppList<::ABIEGBANPEE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_STATISTICEVENTLISTFILLPRIMARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBattleStatsProto = ::LCCJKNEADPL* (*)(::RPG::GameCore::PVEGameStatistics*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateBattleStatsProto { static constexpr ::std::uintptr_t rva = 0xFB40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleStatsProto"; using Fn = Fn_CreateBattleStatsProto; };
    static ::LCCJKNEADPL* CreateBattleStatsProto(::RPG::GameCore::PVEGameStatistics* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_CREATEBATTLESTATSPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCCJKNEADPL* (*)(::RPG::GameCore::PVEGameStatistics*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_CREATEBATTLESTATSPROTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentLevelDirector = ::RPG::Client::LevelDirector* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentLevelDirector { static constexpr ::std::uintptr_t rva = 0xFB40BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevelDirector"; using Fn = Fn_GetCurrentLevelDirector; };
    static ::RPG::Client::LevelDirector* GetCurrentLevelDirector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETCURRENTLEVELDIRECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LevelDirector* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETCURRENTLEVELDIRECTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BossMultiInstCheck = ::System::Void (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_BossMultiInstCheck { static constexpr ::std::uintptr_t rva = 0xFB40E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BossMultiInstCheck"; using Fn = Fn_BossMultiInstCheck; };
    static ::System::Void BossMultiInstCheck(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_BOSSMULTIINSTCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_BOSSMULTIINSTCHECK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConfig = ::System::String* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xFB2FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::System::String* GetConfig(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkillList = ::Il2CppArray<::System::UInt32>* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_GetSkillList { static constexpr ::std::uintptr_t rva = 0xFB40ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillList"; using Fn = Fn_GetSkillList; };
    static ::Il2CppArray<::System::UInt32>* GetSkillList(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETSKILLLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOverrideJsonPath = ::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOverrideJsonPath { static constexpr ::std::uintptr_t rva = 0xFB311B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideJsonPath"; using Fn = Fn_SetOverrideJsonPath; };
    static ::System::Void SetOverrideJsonPath(::RPG::GameCore::BattleEventRow* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEJSONPATH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideSkillList = ::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetOverrideSkillList { static constexpr ::std::uintptr_t rva = 0xFB41050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideSkillList"; using Fn = Fn_SetOverrideSkillList; };
    static ::System::Void SetOverrideSkillList(::RPG::GameCore::BattleEventRow* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDESKILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDESKILLLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideProperty = ::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>*, const ::MethodInfo*);
    struct Hook_SetOverrideProperty { static constexpr ::std::uintptr_t rva = 0xFB41220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideProperty"; using Fn = Fn_SetOverrideProperty; };
    static ::System::Void SetOverrideProperty(::RPG::GameCore::BattleEventRow* a1, ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BattleEventRow*, ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_SETOVERRIDEPROPERTY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOverrideProperty = ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_GetOverrideProperty { static constexpr ::std::uintptr_t rva = 0xFB413F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideProperty"; using Fn = Fn_GetOverrideProperty; };
    static ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* GetOverrideProperty(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETOVERRIDEPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* (*)(::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETOVERRIDEPROPERTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstAllowCharmSkill = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillCharacterComponent*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetFirstAllowCharmSkill { static constexpr ::std::uintptr_t rva = 0xFB41520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstAllowCharmSkill"; using Fn = Fn_GetFirstAllowCharmSkill; };
    static ::System::Boolean GetFirstAllowCharmSkill(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillCharacterComponent* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_GETFIRSTALLOWCHARMSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillCharacterComponent*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_GETFIRSTALLOWCHARMSKILL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic) == 0x10, "GamePlayStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
