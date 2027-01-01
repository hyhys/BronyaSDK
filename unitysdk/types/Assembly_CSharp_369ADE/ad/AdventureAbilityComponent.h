#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9B47A0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9BF200)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9B4AC0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xF9B50B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF9B56F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0xF9B58F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_USEABILITY_OFFSET UNITYSDK_OFFSET(0xF9B6610)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET UNITYSDK_OFFSET(0xF9B67D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9B68B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET UNITYSDK_OFFSET(0xF9B6970)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xF990A60)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET UNITYSDK_OFFSET(0xF9B6A00)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xF9B6BA0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_3 UNITYSDK_OFFSET(0xF9B6A80)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFYPROPERTY_OFFSET UNITYSDK_OFFSET(0xF9B6C30)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_PUSHNEWADVANCEPERFORMMODIFIERINFORECORD_OFFSET UNITYSDK_OFFSET(0xF9B74D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_COMPAREFIRSTADVANCEPERFORMBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF9B7620)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CONFIRMFIRSTADVANCEPERFORMBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF9B7730)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CLEARADVANCEPERFORMRECORD_OFFSET UNITYSDK_OFFSET(0xF9B78B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REVERTALLADVANCEMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9B78F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINBUFF_OFFSET UNITYSDK_OFFSET(0xF9B7930)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDAPPLIEDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9B79D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERINSTANCESTACKING_OFFSET UNITYSDK_OFFSET(0xF9B7C20)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERCONFLICTPOOL_OFFSET UNITYSDK_OFFSET(0xF9B8060)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADDNEWMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9B8330)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMODIFIERINSTANCEDESTROY_OFFSET UNITYSDK_OFFSET(0xF9B88F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DOADDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9B8C10)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETNEEDDISPLAYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF9B8D60)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDADDITIONALIMMUNEBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xF9B8DA0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEADDITIONALIMMUNEBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xF9B8F20)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISIMMUNEBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xF9B90A0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CHECKCANADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9B91E0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDALERTVALUEWHENADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9B9280)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9B92D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINMODIFIERBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xF9B9A70)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERCASTERBYBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xF9B9B20)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEFOREBATTLE_OFFSET UNITYSDK_OFFSET(0xF9B9D00)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERBEFOREATTACK_OFFSET UNITYSDK_OFFSET(0xF9B9E60)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONATTACK_OFFSET UNITYSDK_OFFSET(0xF9B9EC0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEATTACK_OFFSET UNITYSDK_OFFSET(0xF9B9F20)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xF9B9F80)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONOWNERBEKILLED_OFFSET UNITYSDK_OFFSET(0xF9BA130)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xF9BA190)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONSKILLRESET_OFFSET UNITYSDK_OFFSET(0xF9BA1F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDABILITY_OFFSET UNITYSDK_OFFSET(0xF9BA250)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_STACKPROPERTY_OFFSET UNITYSDK_OFFSET(0xF9BA490)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_UNSTACKPROPERTY_OFFSET UNITYSDK_OFFSET(0xF9BA5A0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFNEXTTICKONCE_OFFSET UNITYSDK_OFFSET(0xF9BA6B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFALL_OFFSET UNITYSDK_OFFSET(0xF9BA700)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFSFROMSERVER_OFFSET UNITYSDK_OFFSET(0xF9B5120)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTER_OFFSET UNITYSDK_OFFSET(0xF9BB750)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_EXITTEMPTER_OFFSET UNITYSDK_OFFSET(0xF9BBC80)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDGLOBALWEAKNESS_OFFSET UNITYSDK_OFFSET(0xF9BBE10)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEGLOBALWEAKNESSBYMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9BC020)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETUPJSONCONFIGABILITY_OFFSET UNITYSDK_OFFSET(0xF9B5ED0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONNPCMONSTERCREATE_OFFSET UNITYSDK_OFFSET(0xF9BC1B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMPCHANGE_OFFSET UNITYSDK_OFFSET(0xF9BC250)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREMONEYACCEPT_OFFSET UNITYSDK_OFFSET(0xF9BC2B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGEBYSTORY_OFFSET UNITYSDK_OFFSET(0xF9BC380)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGE_OFFSET UNITYSDK_OFFSET(0xF9BC3E0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONUNSTAGE_OFFSET UNITYSDK_OFFSET(0xF9BC4A0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONTEAMLEADERCHANGE_OFFSET UNITYSDK_OFFSET(0xF9BC500)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET UNITYSDK_OFFSET(0xF9B9D60)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET_2 UNITYSDK_OFFSET(0xF9B87C0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_AFTERPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xF9B7090)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REFRESHMAXHP_OFFSET UNITYSDK_OFFSET(0xF9BC5B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFFROMSERVER_OFFSET UNITYSDK_OFFSET(0xF9BA760)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCMODIFIERBYBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF9BC900)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCDYNAMICVALUEFROMBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF9BCC50)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_OVERRIDEONHITEFFECT_OFFSET UNITYSDK_OFFSET(0xF9BDCA0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEONHITEFFECTOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF9BE270)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF97FBA0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDES_OFFSET UNITYSDK_OFFSET(0xF9BE3F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETSTACKINGEFFECTOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF9BE210)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKTEMPTER_OFFSET UNITYSDK_OFFSET(0xF9B53E0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKNEEDDISPLAYMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9B55C0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTERFACETOTARGET_OFFSET UNITYSDK_OFFSET(0xF9BB8D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISSNEAKING_OFFSET UNITYSDK_OFFSET(0xF9BE870)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETSNEAKEXPOSED_OFFSET UNITYSDK_OFFSET(0xF9BE8F0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF9BE940)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xF9BEA10)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOREALAVATAR_OFFSET UNITYSDK_OFFSET(0xF9BEA70)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONAFTERBUFFFULLUPDATE_OFFSET UNITYSDK_OFFSET(0xF9BDC40)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xF9BEAD0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONCHANGETOFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xF9BEB60)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xF9B9850)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xF9BEDC0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETFORBIDSELECT_OFFSET UNITYSDK_OFFSET(0xF9BEFE0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONFOREGROUND_OFFSET UNITYSDK_OFFSET(0xF9BF050)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONBACKGROUND_OFFSET UNITYSDK_OFFSET(0xF9BF0B0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ABILITYCOMPONENTREF_OFFSET UNITYSDK_OFFSET(0xF9BF110)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ABILITYCOMPONENTREF_OFFSET UNITYSDK_OFFSET(0xF9BF120)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_CUSTOMDATAREF_OFFSET UNITYSDK_OFFSET(0xF9BF130)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_CUSTOMDATAREF_OFFSET UNITYSDK_OFFSET(0xF9BF140)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET UNITYSDK_OFFSET(0xF9B82D0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_FORBIDSELECT_OFFSET UNITYSDK_OFFSET(0xF9BF150)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ISSERVERTEAMABILITY_OFFSET UNITYSDK_OFFSET(0xF9BF160)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ISSERVERTEAMABILITY_OFFSET UNITYSDK_OFFSET(0xF9BF170)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_BUFFSYNCED_OFFSET UNITYSDK_OFFSET(0xF9BF180)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_BUFFSYNCED_OFFSET UNITYSDK_OFFSET(0xF9BF190)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_GLOBALWEAKNESSLIST_OFFSET UNITYSDK_OFFSET(0xF9BF1A0)
#define RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_NEEDDISPLAYMODIFIERCOUNT_OFFSET UNITYSDK_OFFSET(0xF9BF1B0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59353u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdvanceBuffPerformQueue = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityProperties = 0x20u;
    static constexpr ::std::size_t kField_m_CustomDataRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AbilityToSkillMapping = 0x30u;
    static constexpr ::std::size_t kField_m_GlobalWeaknessList = 0x38u;
    static constexpr ::std::size_t kField_m_AdventureModifierBehaviorFlagDict = 0x40u;
    static constexpr ::std::size_t kField_m_ServerEntityInfoProvider = 0x48u;
    static constexpr ::std::size_t kField_m_CharacterConfig = 0x50u;
    static constexpr ::std::size_t kField_m_OnHitEffectOverride = 0x58u;
    static constexpr ::std::size_t kField_m_TempteTarget = 0x60u;
    static constexpr ::std::size_t kField_m_NavCmpt = 0x68u;
    static constexpr ::std::size_t kField_m_NeedDisplayModifier = 0x70u;
    static constexpr ::std::size_t kField_m_MazeBuffIdToModifier = 0x78u;
    static constexpr ::std::size_t kField_m_FeatureFlagCmpt = 0x80u;
    static constexpr ::std::size_t kField_m_VisibleCmpt = 0x88u;
    static constexpr ::std::size_t kField_m_AdditionalImmuneBehaviorFlagRefCount = 0x90u;
    static constexpr ::std::size_t kField_m_AbilityComponentRef_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_NpcCmpt = 0xA0u;
    static constexpr ::std::size_t kField_m_OnHitEffectMultipleOverride = 0xA8u;
    static constexpr ::std::size_t kField_m_SyncedBuffStamp = 0xB0u;
    static constexpr ::std::size_t kField_m_ForbidSelectCount = 0xB4u;
    static constexpr ::std::size_t kField_m_SyncedBuffStampEntity = 0xB8u;
    static constexpr ::std::size_t kField_m_AdvanceBuffPerformQueueLength = 0xBCu;
    static constexpr ::std::size_t kField_TriggerBattleOnAttacked = 0xC0u;
    static constexpr ::std::size_t kField_m_IsServerTeamAbility_k_u_BackingField = 0xC1u;
    static constexpr ::std::size_t kField_m_IsInTempter = 0xC2u;
    static constexpr ::std::size_t kField_m_ForceUpdateBuffOnce = 0xC3u;
    static constexpr ::std::size_t kField_m_HighestPriorityOnHitEffect = 0xC4u;
    static constexpr ::std::size_t kField_m_TempterMoving = 0xC8u;
    static constexpr ::std::size_t kField_m_IsSneakExposed = 0xC9u;
    static constexpr ::std::size_t kField_m_BuffSynced_k_u_BackingField = 0xCAu;
    static constexpr ::std::size_t kField_IsAttackingTriggerBattle = 0xCBu;
    static constexpr ::std::uint32_t kStatic_m_SyncedBuffId = 0x55CA0u;
    static constexpr ::std::uint32_t kStatic_m_BuffLUT = 0x55CA8u;
    static constexpr ::std::uint32_t kStatic_s_SearchResultList = 0x55CB0u;
    static constexpr ::std::uint32_t kStatic_m_DynamicFloatCache = 0x55CB8u;
    static constexpr ::std::uint32_t kStatic_m_TempterStopDistance = 0x12970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9B47A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9BF200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9B4AC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF9B50B0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xF9B56F0u;
    static constexpr ::std::uintptr_t kRva_InitComponent_2 = 0xF9B58F0u;
    static constexpr ::std::uintptr_t kRva_UseAbility = 0xF9B6610u;
    static constexpr ::std::uintptr_t kRva_GetModifierByIndex = 0xF9B67D0u;
    static constexpr ::std::uintptr_t kRva_FindModifierInstance = 0xF9B68B0u;
    static constexpr ::std::uintptr_t kRva_FindModifierInstances = 0xF9B6970u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xF990A60u;
    static constexpr ::std::uintptr_t kRva_DefineProperty = 0xF9B6A00u;
    static constexpr ::std::uintptr_t kRva_DefineProperty_2 = 0xF9B6BA0u;
    static constexpr ::std::uintptr_t kRva_DefineProperty_3 = 0xF9B6A80u;
    static constexpr ::std::uintptr_t kRva_ModifyProperty = 0xF9B6C30u;
    static constexpr ::std::uintptr_t kRva_PushNewAdvancePerformModifierInfoRecord = 0xF9B74D0u;
    static constexpr ::std::uintptr_t kRva_CompareFirstAdvancePerformBuffInfo = 0xF9B7620u;
    static constexpr ::std::uintptr_t kRva_ConfirmFirstAdvancePerformBuffInfo = 0xF9B7730u;
    static constexpr ::std::uintptr_t kRva_ClearAdvancePerformRecord = 0xF9B78B0u;
    static constexpr ::std::uintptr_t kRva_RevertAllAdvanceModifier = 0xF9B78F0u;
    static constexpr ::std::uintptr_t kRva_IsContainBuff = 0xF9B7930u;
    static constexpr ::std::uintptr_t kRva_m_FindAppliedModifierInstance = 0xF9B79D0u;
    static constexpr ::std::uintptr_t kRva_m_HandleModifierInstanceStacking = 0xF9B7C20u;
    static constexpr ::std::uintptr_t kRva_m_HandleModifierConflictPool = 0xF9B8060u;
    static constexpr ::std::uintptr_t kRva_m_OnAddNewModifierInstance = 0xF9B8330u;
    static constexpr ::std::uintptr_t kRva_OnModifierInstanceDestroy = 0xF9B88F0u;
    static constexpr ::std::uintptr_t kRva_m_DoAddModifierInstance = 0xF9B8C10u;
    static constexpr ::std::uintptr_t kRva_GetNeedDisplayModifiers = 0xF9B8D60u;
    static constexpr ::std::uintptr_t kRva_AddAdditionalImmuneBehaviorFlag = 0xF9B8DA0u;
    static constexpr ::std::uintptr_t kRva_RemoveAdditionalImmuneBehaviorFlag = 0xF9B8F20u;
    static constexpr ::std::uintptr_t kRva_m_IsImmuneBehaviorFlag = 0xF9B90A0u;
    static constexpr ::std::uintptr_t kRva_CheckCanAddModifier = 0xF9B91E0u;
    static constexpr ::std::uintptr_t kRva_TryAddAlertValueWhenAddModifier = 0xF9B9280u;
    static constexpr ::std::uintptr_t kRva_TryAddModifierInstance = 0xF9B92D0u;
    static constexpr ::std::uintptr_t kRva_IsContainModifierBehavior = 0xF9B9A70u;
    static constexpr ::std::uintptr_t kRva_GetModifierCasterByBehaviorFlag = 0xF9B9B20u;
    static constexpr ::std::uintptr_t kRva_TriggerOnBeforeBattle = 0xF9B9D00u;
    static constexpr ::std::uintptr_t kRva_TriggerBeforeAttack = 0xF9B9E60u;
    static constexpr ::std::uintptr_t kRva_TriggerOnAttack = 0xF9B9EC0u;
    static constexpr ::std::uintptr_t kRva_TriggerOnBeAttack = 0xF9B9F20u;
    static constexpr ::std::uintptr_t kRva_TriggerCustomEvent = 0xF9B9F80u;
    static constexpr ::std::uintptr_t kRva_TriggerOnOwnerBeKilled = 0xF9BA130u;
    static constexpr ::std::uintptr_t kRva_TriggerOnAfterBattle = 0xF9BA190u;
    static constexpr ::std::uintptr_t kRva_TriggerOnSkillReset = 0xF9BA1F0u;
    static constexpr ::std::uintptr_t kRva_AddAbility = 0xF9BA250u;
    static constexpr ::std::uintptr_t kRva_StackProperty = 0xF9BA490u;
    static constexpr ::std::uintptr_t kRva_UnStackProperty = 0xF9BA5A0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateBuffNextTickOnce = 0xF9BA6B0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateBuffAll = 0xF9BA700u;
    static constexpr ::std::uintptr_t kRva_SyncBuffsFromServer = 0xF9B5120u;
    static constexpr ::std::uintptr_t kRva_EnterTempter = 0xF9BB750u;
    static constexpr ::std::uintptr_t kRva_ExitTempter = 0xF9BBC80u;
    static constexpr ::std::uintptr_t kRva_AddGlobalWeakness = 0xF9BBE10u;
    static constexpr ::std::uintptr_t kRva_RemoveGlobalWeaknessByModifier = 0xF9BC020u;
    static constexpr ::std::uintptr_t kRva_m_SetupJsonConfigAbility = 0xF9B5ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcMonsterCreate = 0xF9BC1B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMPChange = 0xF9BC250u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventureMoneyAccept = 0xF9BC2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnStageByStory = 0xF9BC380u;
    static constexpr ::std::uintptr_t kRva_m_OnStage = 0xF9BC3E0u;
    static constexpr ::std::uintptr_t kRva_m_OnUnstage = 0xF9BC4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderChange = 0xF9BC500u;
    static constexpr ::std::uintptr_t kRva_m_ModifiersExecuteEvent = 0xF9B9D60u;
    static constexpr ::std::uintptr_t kRva_m_ModifiersExecuteEvent_2 = 0xF9B87C0u;
    static constexpr ::std::uintptr_t kRva_m_AfterPropertyChanged = 0xF9B7090u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMaxHP = 0xF9BC5B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBuffFromServer = 0xF9BA760u;
    static constexpr ::std::uintptr_t kRva_m_SyncModifierByBuffInfo = 0xF9BC900u;
    static constexpr ::std::uintptr_t kRva_m_SyncDynamicValueFromBuffInfo = 0xF9BCC50u;
    static constexpr ::std::uintptr_t kRva_OverrideOnHitEffect = 0xF9BDCA0u;
    static constexpr ::std::uintptr_t kRva_RemoveOnHitEffectOverride = 0xF9BE270u;
    static constexpr ::std::uintptr_t kRva_GetOnHitEffectOverride = 0xF97FBA0u;
    static constexpr ::std::uintptr_t kRva_GetOnHitEffectOverrides = 0xF9BE3F0u;
    static constexpr ::std::uintptr_t kRva_m_GetStackingEffectOverride = 0xF9BE210u;
    static constexpr ::std::uintptr_t kRva_TickTempter = 0xF9B53E0u;
    static constexpr ::std::uintptr_t kRva_m_TickNeedDisplayModifier = 0xF9B55C0u;
    static constexpr ::std::uintptr_t kRva_EnterTempterFaceToTarget = 0xF9BB8D0u;
    static constexpr ::std::uintptr_t kRva_IsSneaking = 0xF9BE870u;
    static constexpr ::std::uintptr_t kRva_SetSneakExposed = 0xF9BE8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF9BE940u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTransferToFakeAvatar = 0xF9BEA10u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTransferToRealAvatar = 0xF9BEA70u;
    static constexpr ::std::uintptr_t kRva_m_OnAfterBuffFullUpdate = 0xF9BDC40u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xF9BEAD0u;
    static constexpr ::std::uintptr_t kRva_m_OnChangeToFakeAvatar = 0xF9BEB60u;
    static constexpr ::std::uintptr_t kRva_PostProcessAfterModifierAdd = 0xF9B9850u;
    static constexpr ::std::uintptr_t kRva_PostProcessAfterModifierRemove = 0xF9BEDC0u;
    static constexpr ::std::uintptr_t kRva_SetForbidSelect = 0xF9BEFE0u;
    static constexpr ::std::uintptr_t kRva_OnForeGround = 0xF9BF050u;
    static constexpr ::std::uintptr_t kRva_OnBackGround = 0xF9BF0B0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityComponentRef = 0xF9BF110u;
    static constexpr ::std::uintptr_t kRva_set_AbilityComponentRef = 0xF9BF120u;
    static constexpr ::std::uintptr_t kRva_get_CustomDataRef = 0xF9BF130u;
    static constexpr ::std::uintptr_t kRva_set_CustomDataRef = 0xF9BF140u;
    static constexpr ::std::uintptr_t kRva_get_ModifierCount = 0xF9B82D0u;
    static constexpr ::std::uintptr_t kRva_get_ForbidSelect = 0xF9BF150u;
    static constexpr ::std::uintptr_t kRva_get_IsServerTeamAbility = 0xF9BF160u;
    static constexpr ::std::uintptr_t kRva_set_IsServerTeamAbility = 0xF9BF170u;
    static constexpr ::std::uintptr_t kRva_get_BuffSynced = 0xF9BF180u;
    static constexpr ::std::uintptr_t kRva_set_BuffSynced = 0xF9BF190u;
    static constexpr ::std::uintptr_t kRva_get_GlobalWeaknessList = 0xF9BF1A0u;
    static constexpr ::std::uintptr_t kRva_get_NeedDisplayModifierCount = 0xF9BF1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAbilityComponent_TypeDefinitionIndex = 59353u;
#pragma pack(push, 1)
class AdventureAbilityComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::NBGKOOOJADJ>* m_AdvanceBuffPerformQueue; // 0x18
    ::Il2CppArray<::GKMKOMHLGDC*>* m_AbilityProperties; // 0x20
    ::FODPNNIJCJI* m_CustomDataRef_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_AbilityToSkillMapping; // 0x30
    ::Il2CppList<::LOENGBEIDGC>* m_GlobalWeaknessList; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::System::Int32>* m_AdventureModifierBehaviorFlagDict; // 0x40
    ::RPG::GameCore::GameComponentBase* m_ServerEntityInfoProvider; // 0x48
    ::RPG::GameCore::AdventureCharacterConfig* m_CharacterConfig; // 0x50
    ::Il2CppList<::KCNLLMOFJNM>* m_OnHitEffectOverride; // 0x58
    ::RPG::GameCore::GameEntity* m_TempteTarget; // 0x60
    ::FOOIINCDBFA* m_NavCmpt; // 0x68
    ::Il2CppList<::RPG::GameCore::AdventureModifierInstance*>* m_NeedDisplayModifier; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AdventureModifierInstance*>* m_MazeBuffIdToModifier; // 0x78
    ::NOEBJBDLNGN* m_FeatureFlagCmpt; // 0x80
    ::RPG::GameCore::CharacterVisibleComponent* m_VisibleCmpt; // 0x88
    ::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::System::Int32>* m_AdditionalImmuneBehaviorFlagRefCount; // 0x90
    ::RPG::GameCore::AbilityComponent* m_AbilityComponentRef_k_u_BackingField; // 0x98
    ::RPG::GameCore::NPCComponent* m_NpcCmpt; // 0xA0
    ::Il2CppList<::KCNLLMOFJNM>* m_OnHitEffectMultipleOverride; // 0xA8
    ::System::Int32 m_SyncedBuffStamp; // 0xB0
    ::System::UInt32 m_ForbidSelectCount; // 0xB4
    ::System::Int32 m_SyncedBuffStampEntity; // 0xB8
    ::System::Int32 m_AdvanceBuffPerformQueueLength; // 0xBC
    ::System::Boolean TriggerBattleOnAttacked; // 0xC0
    ::System::Boolean m_IsServerTeamAbility_k_u_BackingField; // 0xC1
    ::System::Boolean m_IsInTempter; // 0xC2
    ::System::Boolean m_ForceUpdateBuffOnce; // 0xC3
    ::System::Int32 m_HighestPriorityOnHitEffect; // 0xC4
    ::System::Boolean m_TempterMoving; // 0xC8
    ::System::Boolean m_IsSneakExposed; // 0xC9
    ::System::Boolean m_BuffSynced_k_u_BackingField; // 0xCA
    ::System::Boolean IsAttackingTriggerBattle; // 0xCB
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_SyncedBuffId() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAbilityComponent_TypeDefinitionIndex, 0x55CA0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::BJLOENPDAHE*>** StaticGet_m_BuffLUT() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::BJLOENPDAHE*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAbilityComponent_TypeDefinitionIndex, 0x55CA8u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AdventureModifierInstance*>** StaticGet_s_SearchResultList() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AdventureModifierInstance*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAbilityComponent_TypeDefinitionIndex, 0x55CB0u));
    }
    [[nodiscard]] static ::Il2CppList<::CFJJFFMMEAF>** StaticGet_m_DynamicFloatCache() noexcept {
        return reinterpret_cast<::Il2CppList<::CFJJFFMMEAF>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAbilityComponent_TypeDefinitionIndex, 0x55CB8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_TempterStopDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureAbilityComponent_TypeDefinitionIndex, 0x12970u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9B47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9BF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9B4AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF9B50B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::AbilityComponent*, ::FODPNNIJCJI*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xF9B56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::AdventureCharacterDataComponent* a1, ::RPG::GameCore::AbilityComponent* a2, ::FODPNNIJCJI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::AbilityComponent*, ::FODPNNIJCJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitComponent_2 = ::System::Void (*)(void*, ::CEMCMKJJFPE*, ::RPG::GameCore::AbilityComponent*, const ::MethodInfo*);
    struct Hook_InitComponent_2 { static constexpr ::std::uintptr_t rva = 0xF9B58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent_2; };
    ::System::Void InitComponent_2(::CEMCMKJJFPE* a1, ::RPG::GameCore::AbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEMCMKJJFPE*, ::RPG::GameCore::AbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_INITCOMPONENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseAbility = ::AEEKMHCMBPL* (*)(void*, ::System::String*, ::CFNCLABDJMB*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_UseAbility { static constexpr ::std::uintptr_t rva = 0xF9B6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseAbility"; using Fn = Fn_UseAbility; };
    ::AEEKMHCMBPL* UseAbility(::System::String* a1, ::CFNCLABDJMB* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_USEABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEEKMHCMBPL* (*)(void*, ::System::String*, ::CFNCLABDJMB*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_USEABILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetModifierByIndex = ::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetModifierByIndex { static constexpr ::std::uintptr_t rva = 0xF9B67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierByIndex"; using Fn = Fn_GetModifierByIndex; };
    ::RPG::GameCore::AdventureModifierInstance* GetModifierByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindModifierInstance = ::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9B68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierInstance"; using Fn = Fn_FindModifierInstance; };
    ::RPG::GameCore::AdventureModifierInstance* FindModifierInstance(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindModifierInstances = ::System::Int32 (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::AdventureModifierInstance*>*, const ::MethodInfo*);
    struct Hook_FindModifierInstances { static constexpr ::std::uintptr_t rva = 0xF9B6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierInstances"; using Fn = Fn_FindModifierInstances; };
    ::System::Int32 FindModifierInstances(::System::String* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::GameCore::AdventureModifierInstance*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::AdventureModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xF990A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::GameCore::FixPoint GetProperty(::RPG::GameCore::AdventureAbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DefineProperty = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DefineProperty { static constexpr ::std::uintptr_t rva = 0xF9B6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineProperty"; using Fn = Fn_DefineProperty; };
    ::System::Void DefineProperty(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::PropertyStacking a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DefineProperty_2 = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DefineProperty_2 { static constexpr ::std::uintptr_t rva = 0xF9B6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineProperty"; using Fn = Fn_DefineProperty_2; };
    ::System::Void DefineProperty_2(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::PropertyStacking a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DefineProperty_3 = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DefineProperty_3 { static constexpr ::std::uintptr_t rva = 0xF9B6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineProperty"; using Fn = Fn_DefineProperty_3; };
    ::System::Void DefineProperty_3(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::PropertyStacking a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyStacking, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DEFINEPROPERTY_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ModifyProperty = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifyProperty { static constexpr ::std::uintptr_t rva = 0xF9B6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyProperty"; using Fn = Fn_ModifyProperty; };
    ::System::Void ModifyProperty(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::PropertyModifyFunction a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFYPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFYPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PushNewAdvancePerformModifierInfoRecord = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PushNewAdvancePerformModifierInfoRecord { static constexpr ::std::uintptr_t rva = 0xF9B74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNewAdvancePerformModifierInfoRecord"; using Fn = Fn_PushNewAdvancePerformModifierInfoRecord; };
    ::System::Void PushNewAdvancePerformModifierInfoRecord(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_PUSHNEWADVANCEPERFORMMODIFIERINFORECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_PUSHNEWADVANCEPERFORMMODIFIERINFORECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareFirstAdvancePerformBuffInfo = ::System::Boolean (*)(void*, ::BJLOENPDAHE*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CompareFirstAdvancePerformBuffInfo { static constexpr ::std::uintptr_t rva = 0xF9B7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareFirstAdvancePerformBuffInfo"; using Fn = Fn_CompareFirstAdvancePerformBuffInfo; };
    ::System::Boolean CompareFirstAdvancePerformBuffInfo(::BJLOENPDAHE* a1, ::System::Boolean a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_COMPAREFIRSTADVANCEPERFORMBUFFINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJLOENPDAHE*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_COMPAREFIRSTADVANCEPERFORMBUFFINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConfirmFirstAdvancePerformBuffInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmFirstAdvancePerformBuffInfo { static constexpr ::std::uintptr_t rva = 0xF9B7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmFirstAdvancePerformBuffInfo"; using Fn = Fn_ConfirmFirstAdvancePerformBuffInfo; };
    ::System::Void ConfirmFirstAdvancePerformBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CONFIRMFIRSTADVANCEPERFORMBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CONFIRMFIRSTADVANCEPERFORMBUFFINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAdvancePerformRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAdvancePerformRecord { static constexpr ::std::uintptr_t rva = 0xF9B78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAdvancePerformRecord"; using Fn = Fn_ClearAdvancePerformRecord; };
    ::System::Void ClearAdvancePerformRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CLEARADVANCEPERFORMRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CLEARADVANCEPERFORMRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RevertAllAdvanceModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertAllAdvanceModifier { static constexpr ::std::uintptr_t rva = 0xF9B78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertAllAdvanceModifier"; using Fn = Fn_RevertAllAdvanceModifier; };
    ::System::Void RevertAllAdvanceModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REVERTALLADVANCEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REVERTALLADVANCEMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainBuff = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContainBuff { static constexpr ::std::uintptr_t rva = 0xF9B7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainBuff"; using Fn = Fn_IsContainBuff; };
    ::System::Boolean IsContainBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindAppliedModifierInstance = ::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, const ::MethodInfo*);
    struct Hook_m_FindAppliedModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9B79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindAppliedModifierInstance"; using Fn = Fn_m_FindAppliedModifierInstance; };
    ::RPG::GameCore::AdventureModifierInstance* m_FindAppliedModifierInstance(::System::String* a1, ::RPG::GameCore::AdventureModifierConfig* a2, ::AEEKMHCMBPL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDAPPLIEDMODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FINDAPPLIEDMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HandleModifierInstanceStacking = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, const ::MethodInfo*);
    struct Hook_m_HandleModifierInstanceStacking { static constexpr ::std::uintptr_t rva = 0xF9B7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleModifierInstanceStacking"; using Fn = Fn_m_HandleModifierInstanceStacking; };
    ::System::Boolean m_HandleModifierInstanceStacking(::RPG::GameCore::AdventureModifierInstance* a1, ::RPG::GameCore::AdventureModifierInitParams* a2, ::RPG::GameCore::AdventureModifierConfig* a3, ::AEEKMHCMBPL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERINSTANCESTACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERINSTANCESTACKING_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_HandleModifierConflictPool = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_m_HandleModifierConflictPool { static constexpr ::std::uintptr_t rva = 0xF9B8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleModifierConflictPool"; using Fn = Fn_m_HandleModifierConflictPool; };
    ::System::Void m_HandleModifierConflictPool(::System::UInt32 a1, ::RPG::GameCore::AdventureModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERCONFLICTPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_HANDLEMODIFIERCONFLICTPOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAddNewModifierInstance = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_m_OnAddNewModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9B8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAddNewModifierInstance"; using Fn = Fn_m_OnAddNewModifierInstance; };
    ::System::Void m_OnAddNewModifierInstance(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADDNEWMODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADDNEWMODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierInstanceDestroy = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_OnModifierInstanceDestroy { static constexpr ::std::uintptr_t rva = 0xF9B88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierInstanceDestroy"; using Fn = Fn_OnModifierInstanceDestroy; };
    ::System::Void OnModifierInstanceDestroy(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMODIFIERINSTANCEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMODIFIERINSTANCEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoAddModifierInstance = ::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_DoAddModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9B8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoAddModifierInstance"; using Fn = Fn_m_DoAddModifierInstance; };
    ::RPG::GameCore::AdventureModifierInstance* m_DoAddModifierInstance(::System::String* a1, ::RPG::GameCore::AdventureModifierConfig* a2, ::AEEKMHCMBPL* a3, ::System::UInt32 a4, ::RPG::GameCore::AdventureModifierInitParams* a5, ::RPG::GameCore::GameEntity* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DOADDMODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::AEEKMHCMBPL*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_DOADDMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetNeedDisplayModifiers = ::Il2CppList<::RPG::GameCore::AdventureModifierInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNeedDisplayModifiers { static constexpr ::std::uintptr_t rva = 0xF9B8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeedDisplayModifiers"; using Fn = Fn_GetNeedDisplayModifiers; };
    ::Il2CppList<::RPG::GameCore::AdventureModifierInstance*>* GetNeedDisplayModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETNEEDDISPLAYMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AdventureModifierInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETNEEDDISPLAYMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAdditionalImmuneBehaviorFlag = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_AddAdditionalImmuneBehaviorFlag { static constexpr ::std::uintptr_t rva = 0xF9B8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAdditionalImmuneBehaviorFlag"; using Fn = Fn_AddAdditionalImmuneBehaviorFlag; };
    ::System::Void AddAdditionalImmuneBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDADDITIONALIMMUNEBEHAVIORFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDADDITIONALIMMUNEBEHAVIORFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAdditionalImmuneBehaviorFlag = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_RemoveAdditionalImmuneBehaviorFlag { static constexpr ::std::uintptr_t rva = 0xF9B8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAdditionalImmuneBehaviorFlag"; using Fn = Fn_RemoveAdditionalImmuneBehaviorFlag; };
    ::System::Void RemoveAdditionalImmuneBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEADDITIONALIMMUNEBEHAVIORFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEADDITIONALIMMUNEBEHAVIORFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsImmuneBehaviorFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_m_IsImmuneBehaviorFlag { static constexpr ::std::uintptr_t rva = 0xF9B90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsImmuneBehaviorFlag"; using Fn = Fn_m_IsImmuneBehaviorFlag; };
    ::System::Boolean m_IsImmuneBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISIMMUNEBEHAVIORFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISIMMUNEBEHAVIORFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCanAddModifier = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*);
    struct Hook_CheckCanAddModifier { static constexpr ::std::uintptr_t rva = 0xF9B91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanAddModifier"; using Fn = Fn_CheckCanAddModifier; };
    ::System::Boolean CheckCanAddModifier(::RPG::GameCore::AdventureModifierConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CHECKCANADDMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_CHECKCANADDMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddAlertValueWhenAddModifier = ::System::Void (*)(void*, ::AEEKMHCMBPL*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*);
    struct Hook_TryAddAlertValueWhenAddModifier { static constexpr ::std::uintptr_t rva = 0xF9B9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddAlertValueWhenAddModifier"; using Fn = Fn_TryAddAlertValueWhenAddModifier; };
    ::System::Void TryAddAlertValueWhenAddModifier(::AEEKMHCMBPL* a1, ::RPG::GameCore::AdventureModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDALERTVALUEWHENADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEEKMHCMBPL*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDALERTVALUEWHENADDMODIFIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddModifierInstance = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::System::UInt32, ::AEEKMHCMBPL*, ::RPG::GameCore::AdventureModifierInitParams*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryAddModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9B92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddModifierInstance"; using Fn = Fn_TryAddModifierInstance; };
    ::System::Boolean TryAddModifierInstance(::System::String* a1, ::RPG::GameCore::AdventureModifierConfig* a2, ::System::UInt32 a3, ::AEEKMHCMBPL* a4, ::RPG::GameCore::AdventureModifierInitParams* a5, ::Il2CppList<::RPG::GameCore::GameEntity*>* a6, ::RPG::GameCore::GameEntity* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDMODIFIERINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::System::UInt32, ::AEEKMHCMBPL*, ::RPG::GameCore::AdventureModifierInitParams*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRYADDMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IsContainModifierBehavior = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_IsContainModifierBehavior { static constexpr ::std::uintptr_t rva = 0xF9B9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainModifierBehavior"; using Fn = Fn_IsContainModifierBehavior; };
    ::System::Boolean IsContainModifierBehavior(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINMODIFIERBEHAVIOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISCONTAINMODIFIERBEHAVIOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifierCasterByBehaviorFlag = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_GetModifierCasterByBehaviorFlag { static constexpr ::std::uintptr_t rva = 0xF9B9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierCasterByBehaviorFlag"; using Fn = Fn_GetModifierCasterByBehaviorFlag; };
    ::RPG::GameCore::GameEntity* GetModifierCasterByBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERCASTERBYBEHAVIORFLAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETMODIFIERCASTERBYBEHAVIORFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerOnBeforeBattle = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_TriggerOnBeforeBattle { static constexpr ::std::uintptr_t rva = 0xF9B9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnBeforeBattle"; using Fn = Fn_TriggerOnBeforeBattle; };
    ::System::Void TriggerOnBeforeBattle(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEFOREBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEFOREBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerBeforeAttack = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_TriggerBeforeAttack { static constexpr ::std::uintptr_t rva = 0xF9B9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBeforeAttack"; using Fn = Fn_TriggerBeforeAttack; };
    ::System::Void TriggerBeforeAttack(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERBEFOREATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERBEFOREATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerOnAttack = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_TriggerOnAttack { static constexpr ::std::uintptr_t rva = 0xF9B9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnAttack"; using Fn = Fn_TriggerOnAttack; };
    ::System::Void TriggerOnAttack(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerOnBeAttack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerOnBeAttack { static constexpr ::std::uintptr_t rva = 0xF9B9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnBeAttack"; using Fn = Fn_TriggerOnBeAttack; };
    ::System::Void TriggerOnBeAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONBEATTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerCustomEvent = ::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_TriggerCustomEvent { static constexpr ::std::uintptr_t rva = 0xF9B9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCustomEvent"; using Fn = Fn_TriggerCustomEvent; };
    ::System::Void TriggerCustomEvent(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERCUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERCUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerOnOwnerBeKilled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerOnOwnerBeKilled { static constexpr ::std::uintptr_t rva = 0xF9BA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnOwnerBeKilled"; using Fn = Fn_TriggerOnOwnerBeKilled; };
    ::System::Void TriggerOnOwnerBeKilled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONOWNERBEKILLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONOWNERBEKILLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerOnAfterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerOnAfterBattle { static constexpr ::std::uintptr_t rva = 0xF9BA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnAfterBattle"; using Fn = Fn_TriggerOnAfterBattle; };
    ::System::Void TriggerOnAfterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONAFTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONAFTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerOnSkillReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerOnSkillReset { static constexpr ::std::uintptr_t rva = 0xF9BA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerOnSkillReset"; using Fn = Fn_TriggerOnSkillReset; };
    ::System::Void TriggerOnSkillReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONSKILLRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TRIGGERONSKILLRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAbility = ::AEEKMHCMBPL* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddAbility { static constexpr ::std::uintptr_t rva = 0xF9BA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAbility"; using Fn = Fn_AddAbility; };
    ::AEEKMHCMBPL* AddAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEEKMHCMBPL* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDABILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackProperty = ::System::Int32 (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_StackProperty { static constexpr ::std::uintptr_t rva = 0xF9BA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackProperty"; using Fn = Fn_StackProperty; };
    ::System::Int32 StackProperty(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_STACKPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_STACKPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnStackProperty = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnStackProperty { static constexpr ::std::uintptr_t rva = 0xF9BA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnStackProperty"; using Fn = Fn_UnStackProperty; };
    ::System::Void UnStackProperty(::RPG::GameCore::AdventureAbilityProperty a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_UNSTACKPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_UNSTACKPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ForceUpdateBuffNextTickOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateBuffNextTickOnce { static constexpr ::std::uintptr_t rva = 0xF9BA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateBuffNextTickOnce"; using Fn = Fn_ForceUpdateBuffNextTickOnce; };
    ::System::Void ForceUpdateBuffNextTickOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFNEXTTICKONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFNEXTTICKONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdateBuffAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateBuffAll { static constexpr ::std::uintptr_t rva = 0xF9BA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateBuffAll"; using Fn = Fn_ForceUpdateBuffAll; };
    ::System::Void ForceUpdateBuffAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_FORCEUPDATEBUFFALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncBuffsFromServer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncBuffsFromServer { static constexpr ::std::uintptr_t rva = 0xF9B5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffsFromServer"; using Fn = Fn_SyncBuffsFromServer; };
    ::System::Void SyncBuffsFromServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFSFROMSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFSFROMSERVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterTempter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EnterTempter { static constexpr ::std::uintptr_t rva = 0xF9BB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterTempter"; using Fn = Fn_EnterTempter; };
    ::System::Void EnterTempter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitTempter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitTempter { static constexpr ::std::uintptr_t rva = 0xF9BBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitTempter"; using Fn = Fn_ExitTempter; };
    ::System::Void ExitTempter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_EXITTEMPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_EXITTEMPTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGlobalWeakness = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_AddGlobalWeakness { static constexpr ::std::uintptr_t rva = 0xF9BBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlobalWeakness"; using Fn = Fn_AddGlobalWeakness; };
    ::System::Void AddGlobalWeakness(::RPG::GameCore::AdventureModifierInstance* a1, ::RPG::GameCore::AttackDamageType a2, ::RPG::GameCore::MonsterRank a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDGLOBALWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ADDGLOBALWEAKNESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveGlobalWeaknessByModifier = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_RemoveGlobalWeaknessByModifier { static constexpr ::std::uintptr_t rva = 0xF9BC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGlobalWeaknessByModifier"; using Fn = Fn_RemoveGlobalWeaknessByModifier; };
    ::System::Void RemoveGlobalWeaknessByModifier(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEGLOBALWEAKNESSBYMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEGLOBALWEAKNESSBYMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupJsonConfigAbility = ::System::Void (*)(void*, ::CEMCMKJJFPE*, const ::MethodInfo*);
    struct Hook_m_SetupJsonConfigAbility { static constexpr ::std::uintptr_t rva = 0xF9B5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupJsonConfigAbility"; using Fn = Fn_m_SetupJsonConfigAbility; };
    ::System::Void m_SetupJsonConfigAbility(::CEMCMKJJFPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETUPJSONCONFIGABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEMCMKJJFPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETUPJSONCONFIGABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcMonsterCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcMonsterCreate { static constexpr ::std::uintptr_t rva = 0xF9BC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcMonsterCreate"; using Fn = Fn_m_OnNpcMonsterCreate; };
    ::System::Void m_OnNpcMonsterCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONNPCMONSTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONNPCMONSTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMPChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMPChange { static constexpr ::std::uintptr_t rva = 0xF9BC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMPChange"; using Fn = Fn_m_OnMPChange; };
    ::System::Void m_OnMPChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONMPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventureMoneyAccept = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventureMoneyAccept { static constexpr ::std::uintptr_t rva = 0xF9BC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventureMoneyAccept"; using Fn = Fn_m_OnAdventureMoneyAccept; };
    ::System::Void m_OnAdventureMoneyAccept(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREMONEYACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREMONEYACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStageByStory = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnStageByStory { static constexpr ::std::uintptr_t rva = 0xF9BC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStageByStory"; using Fn = Fn_m_OnStageByStory; };
    ::System::Void m_OnStageByStory(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGEBYSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGEBYSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStage = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnStage { static constexpr ::std::uintptr_t rva = 0xF9BC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStage"; using Fn = Fn_m_OnStage; };
    ::System::Void m_OnStage(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUnstage = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnUnstage { static constexpr ::std::uintptr_t rva = 0xF9BC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnstage"; using Fn = Fn_m_OnUnstage; };
    ::System::Void m_OnUnstage(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONUNSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONUNSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderChange { static constexpr ::std::uintptr_t rva = 0xF9BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderChange"; using Fn = Fn_m_OnTeamLeaderChange; };
    ::System::Void m_OnTeamLeaderChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONTEAMLEADERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONTEAMLEADERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ModifiersExecuteEvent = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ModifiersExecuteEvent { static constexpr ::std::uintptr_t rva = 0xF9B9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifiersExecuteEvent"; using Fn = Fn_m_ModifiersExecuteEvent; };
    ::System::Void m_ModifiersExecuteEvent(::RPG::GameCore::AdventureModifierEvent a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ModifiersExecuteEvent_2 = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::LPNPMKNMMOK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ModifiersExecuteEvent_2 { static constexpr ::std::uintptr_t rva = 0xF9B87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ModifiersExecuteEvent"; using Fn = Fn_m_ModifiersExecuteEvent_2; };
    ::System::Void m_ModifiersExecuteEvent_2(::RPG::GameCore::AdventureModifierEvent a1, ::LPNPMKNMMOK* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::LPNPMKNMMOK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_MODIFIERSEXECUTEEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AfterPropertyChanged = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_AfterPropertyChanged { static constexpr ::std::uintptr_t rva = 0xF9B7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterPropertyChanged"; using Fn = Fn_m_AfterPropertyChanged; };
    ::System::Void m_AfterPropertyChanged(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_AFTERPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_AFTERPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_RefreshMaxHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMaxHP { static constexpr ::std::uintptr_t rva = 0xF9BC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMaxHP"; using Fn = Fn_m_RefreshMaxHP; };
    ::System::Void m_RefreshMaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REFRESHMAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REFRESHMAXHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncBuffFromServer = ::System::Void (*)(void*, ::AFMFOKIJCFE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncBuffFromServer { static constexpr ::std::uintptr_t rva = 0xF9BA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBuffFromServer"; using Fn = Fn_m_SyncBuffFromServer; };
    ::System::Void m_SyncBuffFromServer(::AFMFOKIJCFE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFFROMSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFMFOKIJCFE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCBUFFFROMSERVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncModifierByBuffInfo = ::System::Void (*)(::RPG::GameCore::AdventureModifierInstance*, ::BJLOENPDAHE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncModifierByBuffInfo { static constexpr ::std::uintptr_t rva = 0xF9BC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncModifierByBuffInfo"; using Fn = Fn_m_SyncModifierByBuffInfo; };
    static ::System::Void m_SyncModifierByBuffInfo(::RPG::GameCore::AdventureModifierInstance* a1, ::BJLOENPDAHE* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCMODIFIERBYBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AdventureModifierInstance*, ::BJLOENPDAHE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCMODIFIERBYBUFFINFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncDynamicValueFromBuffInfo = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::BJLOENPDAHE*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*);
    struct Hook_m_SyncDynamicValueFromBuffInfo { static constexpr ::std::uintptr_t rva = 0xF9BCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDynamicValueFromBuffInfo"; using Fn = Fn_m_SyncDynamicValueFromBuffInfo; };
    static ::System::Void m_SyncDynamicValueFromBuffInfo(::System::Boolean a1, ::System::Boolean a2, ::BJLOENPDAHE* a3, ::Il2CppList<::CFJJFFMMEAF>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCDYNAMICVALUEFROMBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::BJLOENPDAHE*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SYNCDYNAMICVALUEFROMBUFFINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OverrideOnHitEffect = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::MVector3, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*);
    struct Hook_OverrideOnHitEffect { static constexpr ::std::uintptr_t rva = 0xF9BDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideOnHitEffect"; using Fn = Fn_OverrideOnHitEffect; };
    ::System::Int32 OverrideOnHitEffect(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::RPG::MVector3 a4, ::RPG::GameCore::ModifierHitEffectStacking a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_OVERRIDEONHITEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::MVector3, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_OVERRIDEONHITEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RemoveOnHitEffectOverride = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*);
    struct Hook_RemoveOnHitEffectOverride { static constexpr ::std::uintptr_t rva = 0xF9BE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOnHitEffectOverride"; using Fn = Fn_RemoveOnHitEffectOverride; };
    ::System::Void RemoveOnHitEffectOverride(::System::Int32 a1, ::RPG::GameCore::ModifierHitEffectStacking a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEONHITEFFECTOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_REMOVEONHITEFFECTOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOnHitEffectOverride = ::System::Boolean (*)(void*, ::System::String**, ::System::Boolean*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_GetOnHitEffectOverride { static constexpr ::std::uintptr_t rva = 0xF97FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnHitEffectOverride"; using Fn = Fn_GetOnHitEffectOverride; };
    ::System::Boolean GetOnHitEffectOverride(::System::String** a1, ::System::Boolean* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::System::Boolean*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOnHitEffectOverrides = ::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::System::Boolean*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_GetOnHitEffectOverrides { static constexpr ::std::uintptr_t rva = 0xF9BE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnHitEffectOverrides"; using Fn = Fn_GetOnHitEffectOverrides; };
    ::System::Void GetOnHitEffectOverrides(::Il2CppList<::System::String*>** a1, ::System::Boolean* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>**, ::System::Boolean*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETONHITEFFECTOVERRIDES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetStackingEffectOverride = ::Il2CppList<::KCNLLMOFJNM>* (*)(void*, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*);
    struct Hook_m_GetStackingEffectOverride { static constexpr ::std::uintptr_t rva = 0xF9BE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStackingEffectOverride"; using Fn = Fn_m_GetStackingEffectOverride; };
    ::Il2CppList<::KCNLLMOFJNM>* m_GetStackingEffectOverride(::RPG::GameCore::ModifierHitEffectStacking a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETSTACKINGEFFECTOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KCNLLMOFJNM>* (*)(void*, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GETSTACKINGEFFECTOVERRIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickTempter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickTempter { static constexpr ::std::uintptr_t rva = 0xF9B53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickTempter"; using Fn = Fn_TickTempter; };
    ::System::Void TickTempter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKTEMPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKTEMPTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickNeedDisplayModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickNeedDisplayModifier { static constexpr ::std::uintptr_t rva = 0xF9B55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickNeedDisplayModifier"; using Fn = Fn_m_TickNeedDisplayModifier; };
    ::System::Void m_TickNeedDisplayModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKNEEDDISPLAYMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_TICKNEEDDISPLAYMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterTempterFaceToTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EnterTempterFaceToTarget { static constexpr ::std::uintptr_t rva = 0xF9BB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterTempterFaceToTarget"; using Fn = Fn_EnterTempterFaceToTarget; };
    ::System::Void EnterTempterFaceToTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTERFACETOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ENTERTEMPTERFACETOTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSneaking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSneaking { static constexpr ::std::uintptr_t rva = 0xF9BE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSneaking"; using Fn = Fn_IsSneaking; };
    ::System::Boolean IsSneaking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISSNEAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ISSNEAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSneakExposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSneakExposed { static constexpr ::std::uintptr_t rva = 0xF9BE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSneakExposed"; using Fn = Fn_SetSneakExposed; };
    ::System::Void SetSneakExposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETSNEAKEXPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETSNEAKEXPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF9BE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTransferToFakeAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTransferToFakeAvatar { static constexpr ::std::uintptr_t rva = 0xF9BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTransferToFakeAvatar"; using Fn = Fn_m_OnPlayerTransferToFakeAvatar; };
    ::System::Void m_OnPlayerTransferToFakeAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTransferToRealAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTransferToRealAvatar { static constexpr ::std::uintptr_t rva = 0xF9BEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTransferToRealAvatar"; using Fn = Fn_m_OnPlayerTransferToRealAvatar; };
    ::System::Void m_OnPlayerTransferToRealAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOREALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONPLAYERTRANSFERTOREALAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAfterBuffFullUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAfterBuffFullUpdate { static constexpr ::std::uintptr_t rva = 0xF9BDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAfterBuffFullUpdate"; using Fn = Fn_m_OnAfterBuffFullUpdate; };
    ::System::Void m_OnAfterBuffFullUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONAFTERBUFFFULLUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONAFTERBUFFFULLUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xF9BEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChangeToFakeAvatar = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnChangeToFakeAvatar { static constexpr ::std::uintptr_t rva = 0xF9BEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChangeToFakeAvatar"; using Fn = Fn_m_OnChangeToFakeAvatar; };
    ::System::Void m_OnChangeToFakeAvatar(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONCHANGETOFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONCHANGETOFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostProcessAfterModifierAdd = ::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_PostProcessAfterModifierAdd { static constexpr ::std::uintptr_t rva = 0xF9B9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostProcessAfterModifierAdd"; using Fn = Fn_PostProcessAfterModifierAdd; };
    ::RPG::GameCore::AdventureModifierInstance* PostProcessAfterModifierAdd(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierInstance* (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostProcessAfterModifierRemove = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_PostProcessAfterModifierRemove { static constexpr ::std::uintptr_t rva = 0xF9BEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostProcessAfterModifierRemove"; using Fn = Fn_PostProcessAfterModifierRemove; };
    ::System::Void PostProcessAfterModifierRemove(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_POSTPROCESSAFTERMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForbidSelect = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidSelectReason, const ::MethodInfo*);
    struct Hook_SetForbidSelect { static constexpr ::std::uintptr_t rva = 0xF9BEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidSelect"; using Fn = Fn_SetForbidSelect; };
    ::System::Void SetForbidSelect(::System::Boolean a1, ::RPG::GameCore::ForbidSelectReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETFORBIDSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::ForbidSelectReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SETFORBIDSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnForeGround = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnForeGround { static constexpr ::std::uintptr_t rva = 0xF9BF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnForeGround"; using Fn = Fn_OnForeGround; };
    ::System::Void OnForeGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONFOREGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONFOREGROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBackGround = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackGround { static constexpr ::std::uintptr_t rva = 0xF9BF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackGround"; using Fn = Fn_OnBackGround; };
    ::System::Void OnBackGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_ONBACKGROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityComponentRef = ::RPG::GameCore::AbilityComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityComponentRef { static constexpr ::std::uintptr_t rva = 0xF9BF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityComponentRef"; using Fn = Fn_get_AbilityComponentRef; };
    ::RPG::GameCore::AbilityComponent* get_AbilityComponentRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ABILITYCOMPONENTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ABILITYCOMPONENTREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityComponentRef = ::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, const ::MethodInfo*);
    struct Hook_set_AbilityComponentRef { static constexpr ::std::uintptr_t rva = 0xF9BF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityComponentRef"; using Fn = Fn_set_AbilityComponentRef; };
    ::System::Void set_AbilityComponentRef(::RPG::GameCore::AbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ABILITYCOMPONENTREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ABILITYCOMPONENTREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomDataRef = ::FODPNNIJCJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomDataRef { static constexpr ::std::uintptr_t rva = 0xF9BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomDataRef"; using Fn = Fn_get_CustomDataRef; };
    ::FODPNNIJCJI* get_CustomDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_CUSTOMDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FODPNNIJCJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_CUSTOMDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomDataRef = ::System::Void (*)(void*, ::FODPNNIJCJI*, const ::MethodInfo*);
    struct Hook_set_CustomDataRef { static constexpr ::std::uintptr_t rva = 0xF9BF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomDataRef"; using Fn = Fn_set_CustomDataRef; };
    ::System::Void set_CustomDataRef(::FODPNNIJCJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_CUSTOMDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODPNNIJCJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_CUSTOMDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierCount { static constexpr ::std::uintptr_t rva = 0xF9B82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierCount"; using Fn = Fn_get_ModifierCount; };
    ::System::Int32 get_ModifierCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbidSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidSelect { static constexpr ::std::uintptr_t rva = 0xF9BF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbidSelect"; using Fn = Fn_get_ForbidSelect; };
    ::System::Boolean get_ForbidSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_FORBIDSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_FORBIDSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsServerTeamAbility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsServerTeamAbility { static constexpr ::std::uintptr_t rva = 0xF9BF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsServerTeamAbility"; using Fn = Fn_get_IsServerTeamAbility; };
    ::System::Boolean get_IsServerTeamAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ISSERVERTEAMABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_ISSERVERTEAMABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsServerTeamAbility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsServerTeamAbility { static constexpr ::std::uintptr_t rva = 0xF9BF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsServerTeamAbility"; using Fn = Fn_set_IsServerTeamAbility; };
    ::System::Void set_IsServerTeamAbility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ISSERVERTEAMABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_ISSERVERTEAMABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffSynced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSynced { static constexpr ::std::uintptr_t rva = 0xF9BF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSynced"; using Fn = Fn_get_BuffSynced; };
    ::System::Boolean get_BuffSynced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_BUFFSYNCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_BUFFSYNCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffSynced = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BuffSynced { static constexpr ::std::uintptr_t rva = 0xF9BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffSynced"; using Fn = Fn_set_BuffSynced; };
    ::System::Void set_BuffSynced(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_BUFFSYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_SET_BUFFSYNCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalWeaknessList = ::Il2CppList<::LOENGBEIDGC>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalWeaknessList { static constexpr ::std::uintptr_t rva = 0xF9BF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalWeaknessList"; using Fn = Fn_get_GlobalWeaknessList; };
    ::Il2CppList<::LOENGBEIDGC>* get_GlobalWeaknessList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_GLOBALWEAKNESSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LOENGBEIDGC>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_GLOBALWEAKNESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedDisplayModifierCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedDisplayModifierCount { static constexpr ::std::uintptr_t rva = 0xF9BF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedDisplayModifierCount"; using Fn = Fn_get_NeedDisplayModifierCount; };
    ::System::Int32 get_NeedDisplayModifierCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_NEEDDISPLAYMODIFIERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYCOMPONENT_GET_NEEDDISPLAYMODIFIERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAbilityComponent) == 0xD0, "AdventureAbilityComponent size mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AdvanceBuffPerformQueue) == 0x18, "AdventureAbilityComponent.m_AdvanceBuffPerformQueue offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AbilityProperties) == 0x20, "AdventureAbilityComponent.m_AbilityProperties offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_CustomDataRef_k_u_BackingField) == 0x28, "AdventureAbilityComponent.m_CustomDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AbilityToSkillMapping) == 0x30, "AdventureAbilityComponent.m_AbilityToSkillMapping offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_GlobalWeaknessList) == 0x38, "AdventureAbilityComponent.m_GlobalWeaknessList offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AdventureModifierBehaviorFlagDict) == 0x40, "AdventureAbilityComponent.m_AdventureModifierBehaviorFlagDict offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_ServerEntityInfoProvider) == 0x48, "AdventureAbilityComponent.m_ServerEntityInfoProvider offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_CharacterConfig) == 0x50, "AdventureAbilityComponent.m_CharacterConfig offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_OnHitEffectOverride) == 0x58, "AdventureAbilityComponent.m_OnHitEffectOverride offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_TempteTarget) == 0x60, "AdventureAbilityComponent.m_TempteTarget offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_NavCmpt) == 0x68, "AdventureAbilityComponent.m_NavCmpt offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_NeedDisplayModifier) == 0x70, "AdventureAbilityComponent.m_NeedDisplayModifier offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_MazeBuffIdToModifier) == 0x78, "AdventureAbilityComponent.m_MazeBuffIdToModifier offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_FeatureFlagCmpt) == 0x80, "AdventureAbilityComponent.m_FeatureFlagCmpt offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_VisibleCmpt) == 0x88, "AdventureAbilityComponent.m_VisibleCmpt offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AdditionalImmuneBehaviorFlagRefCount) == 0x90, "AdventureAbilityComponent.m_AdditionalImmuneBehaviorFlagRefCount offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AbilityComponentRef_k_u_BackingField) == 0x98, "AdventureAbilityComponent.m_AbilityComponentRef_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_NpcCmpt) == 0xA0, "AdventureAbilityComponent.m_NpcCmpt offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_OnHitEffectMultipleOverride) == 0xA8, "AdventureAbilityComponent.m_OnHitEffectMultipleOverride offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_SyncedBuffStamp) == 0xB0, "AdventureAbilityComponent.m_SyncedBuffStamp offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_ForbidSelectCount) == 0xB4, "AdventureAbilityComponent.m_ForbidSelectCount offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_SyncedBuffStampEntity) == 0xB8, "AdventureAbilityComponent.m_SyncedBuffStampEntity offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_AdvanceBuffPerformQueueLength) == 0xBC, "AdventureAbilityComponent.m_AdvanceBuffPerformQueueLength offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, TriggerBattleOnAttacked) == 0xC0, "AdventureAbilityComponent.TriggerBattleOnAttacked offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_IsServerTeamAbility_k_u_BackingField) == 0xC1, "AdventureAbilityComponent.m_IsServerTeamAbility_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_IsInTempter) == 0xC2, "AdventureAbilityComponent.m_IsInTempter offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_ForceUpdateBuffOnce) == 0xC3, "AdventureAbilityComponent.m_ForceUpdateBuffOnce offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_HighestPriorityOnHitEffect) == 0xC4, "AdventureAbilityComponent.m_HighestPriorityOnHitEffect offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_TempterMoving) == 0xC8, "AdventureAbilityComponent.m_TempterMoving offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_IsSneakExposed) == 0xC9, "AdventureAbilityComponent.m_IsSneakExposed offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, m_BuffSynced_k_u_BackingField) == 0xCA, "AdventureAbilityComponent.m_BuffSynced_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureAbilityComponent, IsAttackingTriggerBattle) == 0xCB, "AdventureAbilityComponent.IsAttackingTriggerBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
