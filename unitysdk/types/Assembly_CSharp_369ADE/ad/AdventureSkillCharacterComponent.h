#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityCursorInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureSkillCharacterComponent__CustomForb.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialStateType.h"

#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F4940)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9F4A20)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF9F4D00)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xF9F5500)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xF9F5980)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETCURSORINFO_OFFSET UNITYSDK_OFFSET(0xF9F59C0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xF9F5DE0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET UNITYSDK_OFFSET(0xF9D82C0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_INTERNALCONFIG_OFFSET UNITYSDK_OFFSET(0xF9F6340)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_TARGETVAILD_OFFSET UNITYSDK_OFFSET(0xF9F64C0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LIGHTTEAMMPCOST_OFFSET UNITYSDK_OFFSET(0xF9F6570)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_FORBIDPLOTCHARACTER_OFFSET UNITYSDK_OFFSET(0xF9F6860)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xF9F6990)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LOCKMODULE_OFFSET UNITYSDK_OFFSET(0xF9F6AA0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_CUSTOM_OFFSET UNITYSDK_OFFSET(0xF9F6B80)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET_2 UNITYSDK_OFFSET(0xF9F5E30)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWNOTALLOWUSESKILLTOAST_OFFSET UNITYSDK_OFFSET(0xF9F6CD0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLCDREMAINED_OFFSET UNITYSDK_OFFSET(0xF9F6C40)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONCHARACTERFOREGROUND_OFFSET UNITYSDK_OFFSET(0xF9F6DA0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_RESETSKILL_OFFSET UNITYSDK_OFFSET(0xF9F6E80)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTSKILL_OFFSET UNITYSDK_OFFSET(0xF9F7880)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTMANUALTRIGGERABILITY_OFFSET UNITYSDK_OFFSET(0xF9F6FB0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLNAMEBYABILITYNAME_OFFSET UNITYSDK_OFFSET(0xF9F7930)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_PRECOSTMPWHENHITVALIDTARGET_OFFSET UNITYSDK_OFFSET(0xF9F84D0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSYNCSERVERSKILLINDEXBYJSONSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF9F8D90)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SKILLABILITYFINISH_OFFSET UNITYSDK_OFFSET(0xF9F7210)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWUSINGMAZESKILLNAME_OFFSET UNITYSDK_OFFSET(0xF9F8DF0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_COSTMAZESKILLMP_OFFSET UNITYSDK_OFFSET(0xF9F8900)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKSKILLFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xF9F9430)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_NOTIFYMAZESKILLCASTEVENT_OFFSET UNITYSDK_OFFSET(0xF9F9750)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xF9F9800)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONTELEPORT_OFFSET UNITYSDK_OFFSET(0xF9F9AB0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SUMMITSKILLTOSERVER_OFFSET UNITYSDK_OFFSET(0xF9F9B60)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLABILITY_OFFSET UNITYSDK_OFFSET(0xF9F9D30)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSESKILL_OFFSET UNITYSDK_OFFSET(0xF9F9DD0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_USESKILL_OFFSET UNITYSDK_OFFSET(0xF9D83D0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_MANUALTRIGGERABILITY_OFFSET UNITYSDK_OFFSET(0xF9FA120)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWTRIGGERABILITY_OFFSET UNITYSDK_OFFSET(0xF9FA600)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKSKILLCD_OFFSET UNITYSDK_OFFSET(0xF9FA6C0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xF9FA790)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADDWAITABILITY_OFFSET UNITYSDK_OFFSET(0xF9F9660)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_USETYPEAHEADSKILLINPUT_OFFSET UNITYSDK_OFFSET(0xF9FA910)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET UNITYSDK_OFFSET(0xF9F6BF0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLINDEXBYSKILLNAME_OFFSET UNITYSDK_OFFSET(0xF9FAA40)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GENERATESKILLCURSORBYSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF9D8350)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF9FAD40)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLUSETIMEBYINDEX_OFFSET UNITYSDK_OFFSET(0xF9FAD90)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMHASH_OFFSET UNITYSDK_OFFSET(0xF9FAE20)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMS_OFFSET UNITYSDK_OFFSET(0xF9FB080)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLCOMBO_OFFSET UNITYSDK_OFFSET(0xF9FB230)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ENDSKILLCOMBO_OFFSET UNITYSDK_OFFSET(0xF9FB2F0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYGETCOMBOSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF9D80E0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xF9F5C00)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSKILLSLOTDATA_OFFSET UNITYSDK_OFFSET(0xF9FB380)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLSLOTDATA_OFFSET UNITYSDK_OFFSET(0xF9D81F0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xF9FB630)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TAKECURRENTSPECIALSTATESEQUENCEONFORCEEXIT_OFFSET UNITYSDK_OFFSET(0xF9FB720)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xF9FB770)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET UNITYSDK_OFFSET(0xF9FB8B0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSKILLTARGETLIST_OFFSET UNITYSDK_OFFSET(0xF9FB8C0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xF9FB8D0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xF9FB8E0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITSKILLDATAALL_OFFSET UNITYSDK_OFFSET(0xF9F4EE0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CLEARSKILLCOMBO_OFFSET UNITYSDK_OFFSET(0xF9FB930)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETNEXTSKILLUSEID_OFFSET UNITYSDK_OFFSET(0xF9F9E90)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONSKILLFINISH_OFFSET UNITYSDK_OFFSET(0xF9F7450)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET UNITYSDK_OFFSET(0xF9F5580)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKWAITABILITY_OFFSET UNITYSDK_OFFSET(0xF9FA800)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENUSESKILL_OFFSET UNITYSDK_OFFSET(0xF9FA070)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLFINISH_OFFSET UNITYSDK_OFFSET(0xF9FB9D0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLABORT_OFFSET UNITYSDK_OFFSET(0xF9FBB70)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET UNITYSDK_OFFSET(0xF9FBD10)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET UNITYSDK_OFFSET(0xF9FBD20)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET UNITYSDK_OFFSET(0xF9FBD30)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET UNITYSDK_OFFSET(0xF9FBD40)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET UNITYSDK_OFFSET(0xF9FBD50)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLMAINABILITY_OFFSET UNITYSDK_OFFSET(0xF9FBD60)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTUSESKILLUSEID_OFFSET UNITYSDK_OFFSET(0xF9FBD70)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_ISWAITINGSKILLINPUT_OFFSET UNITYSDK_OFFSET(0xF9FBD80)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_ISWAITINGSKILLINPUT_OFFSET UNITYSDK_OFFSET(0xF9FBD90)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_MUTESKILLINPUTPRIORITY_OFFSET UNITYSDK_OFFSET(0xF9FBDA0)
#define RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_MUTESKILLINPUTPRIORITY_OFFSET UNITYSDK_OFFSET(0xF9FBDB0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillCharacterComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59219u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainAbility = 0x18u;
    static constexpr ::std::size_t kField_m_WaitAbilityList = 0x20u;
    static constexpr ::std::size_t kField_m_CustomSkillAnims = 0x28u;
    static constexpr ::std::size_t kField_m_AdvUseSkillNotifyData = 0x30u;
    static constexpr ::std::size_t kField_m_SkillSlots = 0x38u;
    static constexpr ::std::size_t kField_m_AdvCharacterController = 0x40u;
    static constexpr ::std::size_t kField_m_SkillDataList = 0x48u;
    static constexpr ::std::size_t kField_m_AbilityComponentRef = 0x50u;
    static constexpr ::std::size_t kField_m_SkillActualAttacker_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TargetingComponentRef = 0x60u;
    static constexpr ::std::size_t kField_m_SkillPointEntity_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AdvAbilityComponentRef = 0x70u;
    static constexpr ::std::size_t kField_m_JsonConfigRef = 0x78u;
    static constexpr ::std::size_t kField_m_CharacterDataRef = 0x80u;
    static constexpr ::std::size_t kField_m_CustomSkillAnimToHash = 0x88u;
    static constexpr ::std::size_t kField_m_CurrentSkillTargetList_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SkillComboMap = 0x98u;
    static constexpr ::std::size_t kField_m_CurrentSpecialStateSequenceOnForceExit = 0xA0u;
    static constexpr ::std::size_t kField_m_CurrentUseSkillIndex = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentUseSkillUseId = 0xACu;
    static constexpr ::std::size_t kField_m_CurrentCacheCustomSkillAnimsSkillIndex = 0xB0u;
    static constexpr ::std::size_t kField_m_MuteSkillInputPriority_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_CurrentSpecialState_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_ForbidTag = 0xBCu;
    static constexpr ::std::size_t kField_m_AllWaitAbilityFinish = 0xC0u;
    static constexpr ::std::size_t kField_m_IsWaitingSkillInput_k_u_BackingField = 0xC1u;
    static constexpr ::std::size_t kField_m_IsUseSkillFirstFrame = 0xC2u;
    static constexpr ::std::size_t kField_m_IsAbortSkillFirstFrame = 0xC3u;
    static constexpr ::std::uint32_t kStatic_m_SkillUseID = 0x13580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F4940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9F4A20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xF9F4D00u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xF9F5500u;
    static constexpr int kSlot_OnModelRootLoaded = 16;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xF9F5980u;
    static constexpr int kSlot_OnModelRootUnloaded = 17;
    static constexpr ::std::uintptr_t kRva_GetSkillTargetCursorInfo = 0xF9F59C0u;
    static constexpr ::std::uintptr_t kRva_GetSkillTargetEntityList = 0xF9F5DE0u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill = 0xF9D82C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllowUseSkill_InternalConfig = 0xF9F6340u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllowUseSkill_TargetVaild = 0xF9F64C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllowUseSkill_LightTeamMPCost = 0xF9F6570u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill_ForbidPlotCharacter = 0xF9F6860u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill_MapRotation = 0xF9F6990u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill_LockModule = 0xF9F6AA0u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill_Custom = 0xF9F6B80u;
    static constexpr ::std::uintptr_t kRva_CheckAllowUseSkill_2 = 0xF9F5E30u;
    static constexpr ::std::uintptr_t kRva_ShowNotAllowUseSkillToast = 0xF9F6CD0u;
    static constexpr ::std::uintptr_t kRva_GetSkillCDRemained = 0xF9F6C40u;
    static constexpr ::std::uintptr_t kRva_OnCharacterForeGround = 0xF9F6DA0u;
    static constexpr ::std::uintptr_t kRva_ResetSkill = 0xF9F6E80u;
    static constexpr ::std::uintptr_t kRva_AbortSkill = 0xF9F7880u;
    static constexpr ::std::uintptr_t kRva_AbortManualTriggerAbility = 0xF9F6FB0u;
    static constexpr ::std::uintptr_t kRva_GetSkillNameByAbilityName = 0xF9F7930u;
    static constexpr ::std::uintptr_t kRva_PreCostMpWhenHitValidTarget = 0xF9F84D0u;
    static constexpr ::std::uintptr_t kRva_GetSyncServerSkillIndexByJsonSkillIndex = 0xF9F8D90u;
    static constexpr ::std::uintptr_t kRva_m_SkillAbilityFinish = 0xF9F7210u;
    static constexpr ::std::uintptr_t kRva_m_ShowUsingMazeSkillName = 0xF9F8DF0u;
    static constexpr ::std::uintptr_t kRva_m_CostMazeSkillMp = 0xF9F8900u;
    static constexpr ::std::uintptr_t kRva_m_CheckSkillFinishState = 0xF9F9430u;
    static constexpr ::std::uintptr_t kRva_m_NotifyMazeSkillCastEvent = 0xF9F9750u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeDestroy = 0xF9F9800u;
    static constexpr ::std::uintptr_t kRva_m_OnTeleport = 0xF9F9AB0u;
    static constexpr ::std::uintptr_t kRva_SummitSkillToServer = 0xF9F9B60u;
    static constexpr ::std::uintptr_t kRva_m_StartSkillAbility = 0xF9F9D30u;
    static constexpr ::std::uintptr_t kRva_TryUseSkill = 0xF9F9DD0u;
    static constexpr ::std::uintptr_t kRva_UseSkill = 0xF9D83D0u;
    static constexpr ::std::uintptr_t kRva_ManualTriggerAbility = 0xF9FA120u;
    static constexpr ::std::uintptr_t kRva_CheckAllowTriggerAbility = 0xF9FA600u;
    static constexpr ::std::uintptr_t kRva_m_TickSkillCD = 0xF9FA6C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF9FA790u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_AddWaitAbility = 0xF9F9660u;
    static constexpr ::std::uintptr_t kRva_get_UseTypeAheadSkillInput = 0xF9FA910u;
    static constexpr ::std::uintptr_t kRva_IsCurrentSkillFinish = 0xF9F6BF0u;
    static constexpr ::std::uintptr_t kRva_GetSkillIndexBySkillName = 0xF9FAA40u;
    static constexpr ::std::uintptr_t kRva_GenerateSkillCursorBySkillIndex = 0xF9D8350u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillindex = 0xF9FAD40u;
    static constexpr ::std::uintptr_t kRva_GetSkillUseTimeByIndex = 0xF9FAD90u;
    static constexpr ::std::uintptr_t kRva_GetCustomSkillAnimHash = 0xF9FAE20u;
    static constexpr ::std::uintptr_t kRva_GetCustomSkillAnims = 0xF9FB080u;
    static constexpr ::std::uintptr_t kRva_StartSkillCombo = 0xF9FB230u;
    static constexpr ::std::uintptr_t kRva_EndSkillCombo = 0xF9FB2F0u;
    static constexpr ::std::uintptr_t kRva_TryGetComboSkillIndex = 0xF9D80E0u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataByIndex = 0xF9F5C00u;
    static constexpr ::std::uintptr_t kRva_SetSkillSlotData = 0xF9FB380u;
    static constexpr ::std::uintptr_t kRva_GetSkillSlotData = 0xF9D81F0u;
    static constexpr ::std::uintptr_t kRva_SetSpecialState = 0xF9FB630u;
    static constexpr ::std::uintptr_t kRva_TakeCurrentSpecialStateSequenceOnForceExit = 0xF9FB720u;
    static constexpr ::std::uintptr_t kRva_get_SkillCount = 0xF9FB770u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillTargetList = 0xF9FB8B0u;
    static constexpr int kSlot_get_CurrentSkillTargetList = 14;
    static constexpr ::std::uintptr_t kRva_set_CurrentSkillTargetList = 0xF9FB8C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpecialState = 0xF9FB8D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSpecialState = 0xF9FB8E0u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillDataAll = 0xF9F4EE0u;
    static constexpr ::std::uintptr_t kRva_ClearSkillCombo = 0xF9FB930u;
    static constexpr ::std::uintptr_t kRva_m_GetNextSkillUseID = 0xF9F9E90u;
    static constexpr ::std::uintptr_t kRva_m_OnSkillFinish = 0xF9F7450u;
    static constexpr ::std::uintptr_t kRva_m_TryUsePassiveSkill = 0xF9F5580u;
    static constexpr ::std::uintptr_t kRva_m_TickWaitAbility = 0xF9FA800u;
    static constexpr ::std::uintptr_t kRva_m_SyncNpcStatusWhenUseSkill = 0xF9FA070u;
    static constexpr ::std::uintptr_t kRva_SyncNpcStatusWhenSkillFinish = 0xF9FB9D0u;
    static constexpr ::std::uintptr_t kRva_SyncNpcStatusWhenSkillAbort = 0xF9FBB70u;
    static constexpr ::std::uintptr_t kRva_get_SkillPointEntity = 0xF9FBD10u;
    static constexpr int kSlot_get_SkillPointEntity = 12;
    static constexpr ::std::uintptr_t kRva_set_SkillPointEntity = 0xF9FBD20u;
    static constexpr int kSlot_set_SkillPointEntity = 13;
    static constexpr ::std::uintptr_t kRva_get_SkillActualAttacker = 0xF9FBD30u;
    static constexpr int kSlot_get_SkillActualAttacker = 10;
    static constexpr ::std::uintptr_t kRva_set_SkillActualAttacker = 0xF9FBD40u;
    static constexpr int kSlot_set_SkillActualAttacker = 11;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillSubTargetList = 0xF9FBD50u;
    static constexpr int kSlot_get_CurrentSkillSubTargetList = 15;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillMainAbility = 0xF9FBD60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentUseSkillUseId = 0xF9FBD70u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingSkillInput = 0xF9FBD80u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitingSkillInput = 0xF9FBD90u;
    static constexpr ::std::uintptr_t kRva_get_MuteSkillInputPriority = 0xF9FBDA0u;
    static constexpr ::std::uintptr_t kRva_set_MuteSkillInputPriority = 0xF9FBDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillCharacterComponent_TypeDefinitionIndex = 59219u;
#pragma pack(push, 1)
class AdventureSkillCharacterComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using SkillAllowUseCheckResult = ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult;
    using CustomForbidTag = ::RPG::GameCore::AdventureSkillCharacterComponent__CustomForbidTag;
    using AdventureCharacterUseSkillNotifyData = ::RPG::GameCore::AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData;
    ::HPICNGFLLCA* m_MainAbility; // 0x18
    ::Il2CppList<::HPICNGFLLCA*>* m_WaitAbilityList; // 0x20
    ::Il2CppList<::System::Int32>* m_CustomSkillAnims; // 0x28
    ::RPG::GameCore::AdventureSkillCharacterComponent__AdventureCharacterUseSkillNotifyData* m_AdvUseSkillNotifyData; // 0x30
    ::Il2CppArray<::RPG::GameCore::AdventureSkillSlotData*>* m_SkillSlots; // 0x38
    ::RPG::GameCore::AdventureCharacterController* m_AdvCharacterController; // 0x40
    ::Il2CppList<::RPG::GameCore::AdventureSkillData*>* m_SkillDataList; // 0x48
    ::RPG::GameCore::AbilityComponent* m_AbilityComponentRef; // 0x50
    ::RPG::GameCore::GameEntity* m_SkillActualAttacker_k_u_BackingField; // 0x58
    ::EFHJJIGLPDL* m_TargetingComponentRef; // 0x60
    ::RPG::GameCore::GameEntity* m_SkillPointEntity_k_u_BackingField; // 0x68
    ::RPG::GameCore::AdventureAbilityComponent* m_AdvAbilityComponentRef; // 0x70
    ::CEMCMKJJFPE* m_JsonConfigRef; // 0x78
    ::RPG::GameCore::AdventureCharacterDataComponent* m_CharacterDataRef; // 0x80
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_CustomSkillAnimToHash; // 0x88
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_CurrentSkillTargetList_k_u_BackingField; // 0x90
    ::Il2CppDictionary<::RPG::GameCore::AdventureSkillType, ::System::Int32>* m_SkillComboMap; // 0x98
    ::KFELGAIGHAP* m_CurrentSpecialStateSequenceOnForceExit; // 0xA0
    ::System::Int32 m_CurrentUseSkillIndex; // 0xA8
    ::System::UInt32 m_CurrentUseSkillUseId; // 0xAC
    ::System::Int32 m_CurrentCacheCustomSkillAnimsSkillIndex; // 0xB0
    ::System::Int32 m_MuteSkillInputPriority_k_u_BackingField; // 0xB4
    ::RPG::GameCore::SpecialStateType m_CurrentSpecialState_k_u_BackingField; // 0xB8
    ::RPG::GameCore::AdventureSkillCharacterComponent__CustomForbidTag ForbidTag; // 0xBC
    ::System::Boolean m_AllWaitAbilityFinish; // 0xC0
    ::System::Boolean m_IsWaitingSkillInput_k_u_BackingField; // 0xC1
    ::System::Boolean m_IsUseSkillFirstFrame; // 0xC2
    ::System::Boolean m_IsAbortSkillFirstFrame; // 0xC3
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_SkillUseID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureSkillCharacterComponent_TypeDefinitionIndex, 0x13580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9F4A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::CEMCMKJJFPE*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xF9F4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::CEMCMKJJFPE* a1, ::RPG::GameCore::AdventureCharacterDataComponent* a2, ::RPG::GameCore::AdventureAbilityComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEMCMKJJFPE*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xF9F5500u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xF9F5980u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GetSkillTargetCursorInfo = ::RPG::GameCore::AbilityCursorInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillTargetCursorInfo { static constexpr ::std::uintptr_t rva = 0xF9F59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTargetCursorInfo"; using Fn = Fn_GetSkillTargetCursorInfo; };
    ::RPG::GameCore::AbilityCursorInfo GetSkillTargetCursorInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETCURSORINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCursorInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETCURSORINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillTargetEntityList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillTargetEntityList { static constexpr ::std::uintptr_t rva = 0xF9F5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTargetEntityList"; using Fn = Fn_GetSkillTargetEntityList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetSkillTargetEntityList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill = ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill { static constexpr ::std::uintptr_t rva = 0xF9D82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill"; using Fn = Fn_CheckAllowUseSkill; };
    ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult CheckAllowUseSkill(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CheckAllowUseSkill_InternalConfig = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckAllowUseSkill_InternalConfig { static constexpr ::std::uintptr_t rva = 0xF9F6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllowUseSkill_InternalConfig"; using Fn = Fn_m_CheckAllowUseSkill_InternalConfig; };
    ::System::Boolean m_CheckAllowUseSkill_InternalConfig(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_INTERNALCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_INTERNALCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAllowUseSkill_TargetVaild = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureSkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckAllowUseSkill_TargetVaild { static constexpr ::std::uintptr_t rva = 0xF9F64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllowUseSkill_TargetVaild"; using Fn = Fn_m_CheckAllowUseSkill_TargetVaild; };
    ::System::Boolean m_CheckAllowUseSkill_TargetVaild(::RPG::GameCore::AdventureSkillData* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_TARGETVAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureSkillData*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_TARGETVAILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckAllowUseSkill_LightTeamMPCost = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckAllowUseSkill_LightTeamMPCost { static constexpr ::std::uintptr_t rva = 0xF9F6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllowUseSkill_LightTeamMPCost"; using Fn = Fn_m_CheckAllowUseSkill_LightTeamMPCost; };
    ::System::Boolean m_CheckAllowUseSkill_LightTeamMPCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LIGHTTEAMMPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LIGHTTEAMMPCOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill_ForbidPlotCharacter = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill_ForbidPlotCharacter { static constexpr ::std::uintptr_t rva = 0xF9F6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill_ForbidPlotCharacter"; using Fn = Fn_CheckAllowUseSkill_ForbidPlotCharacter; };
    ::System::Boolean CheckAllowUseSkill_ForbidPlotCharacter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_FORBIDPLOTCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_FORBIDPLOTCHARACTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill_MapRotation = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill_MapRotation { static constexpr ::std::uintptr_t rva = 0xF9F6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill_MapRotation"; using Fn = Fn_CheckAllowUseSkill_MapRotation; };
    ::System::Boolean CheckAllowUseSkill_MapRotation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_MAPROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill_LockModule = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill_LockModule { static constexpr ::std::uintptr_t rva = 0xF9F6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill_LockModule"; using Fn = Fn_CheckAllowUseSkill_LockModule; };
    ::System::Boolean CheckAllowUseSkill_LockModule(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LOCKMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_LOCKMODULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill_Custom = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill_Custom { static constexpr ::std::uintptr_t rva = 0xF9F6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill_Custom"; using Fn = Fn_CheckAllowUseSkill_Custom; };
    ::System::Boolean CheckAllowUseSkill_Custom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_CUSTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_CUSTOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllowUseSkill_2 = ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckAllowUseSkill_2 { static constexpr ::std::uintptr_t rva = 0xF9F5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowUseSkill"; using Fn = Fn_CheckAllowUseSkill_2; };
    ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult CheckAllowUseSkill_2(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWUSESKILL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowNotAllowUseSkillToast = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowNotAllowUseSkillToast { static constexpr ::std::uintptr_t rva = 0xF9F6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotAllowUseSkillToast"; using Fn = Fn_ShowNotAllowUseSkillToast; };
    ::System::Void ShowNotAllowUseSkillToast(::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWNOTALLOWUSESKILLTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillCharacterComponent__SkillAllowUseCheckResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWNOTALLOWUSESKILLTOAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillCDRemained = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillCDRemained { static constexpr ::std::uintptr_t rva = 0xF9F6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillCDRemained"; using Fn = Fn_GetSkillCDRemained; };
    ::System::Single GetSkillCDRemained(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLCDREMAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLCDREMAINED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCharacterForeGround = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnCharacterForeGround { static constexpr ::std::uintptr_t rva = 0xF9F6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterForeGround"; using Fn = Fn_OnCharacterForeGround; };
    ::System::Void OnCharacterForeGround(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONCHARACTERFOREGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONCHARACTERFOREGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSkill { static constexpr ::std::uintptr_t rva = 0xF9F6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSkill"; using Fn = Fn_ResetSkill; };
    ::System::Void ResetSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_RESETSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_RESETSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AbortSkill = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillAbortReason, const ::MethodInfo*);
    struct Hook_AbortSkill { static constexpr ::std::uintptr_t rva = 0xF9F7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortSkill"; using Fn = Fn_AbortSkill; };
    ::System::Void AbortSkill(::RPG::GameCore::AdventureSkillAbortReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillAbortReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbortManualTriggerAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbortManualTriggerAbility { static constexpr ::std::uintptr_t rva = 0xF9F6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortManualTriggerAbility"; using Fn = Fn_AbortManualTriggerAbility; };
    ::System::Void AbortManualTriggerAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTMANUALTRIGGERABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ABORTMANUALTRIGGERABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillNameByAbilityName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillNameByAbilityName { static constexpr ::std::uintptr_t rva = 0xF9F7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillNameByAbilityName"; using Fn = Fn_GetSkillNameByAbilityName; };
    ::System::String* GetSkillNameByAbilityName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLNAMEBYABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLNAMEBYABILITYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreCostMpWhenHitValidTarget = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::RPG::GameCore::CostMpPhase, const ::MethodInfo*);
    struct Hook_PreCostMpWhenHitValidTarget { static constexpr ::std::uintptr_t rva = 0xF9F84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreCostMpWhenHitValidTarget"; using Fn = Fn_PreCostMpWhenHitValidTarget; };
    ::System::Void PreCostMpWhenHitValidTarget(::RPG::GameCore::TaskContext* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::UInt32 a4, ::RPG::GameCore::CostMpPhase a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_PRECOSTMPWHENHITVALIDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::RPG::GameCore::CostMpPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_PRECOSTMPWHENHITVALIDTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSyncServerSkillIndexByJsonSkillIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSyncServerSkillIndexByJsonSkillIndex { static constexpr ::std::uintptr_t rva = 0xF9F8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSyncServerSkillIndexByJsonSkillIndex"; using Fn = Fn_GetSyncServerSkillIndexByJsonSkillIndex; };
    ::System::Int32 GetSyncServerSkillIndexByJsonSkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSYNCSERVERSKILLINDEXBYJSONSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSYNCSERVERSKILLINDEXBYJSONSKILLINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SkillAbilityFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SkillAbilityFinish { static constexpr ::std::uintptr_t rva = 0xF9F7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SkillAbilityFinish"; using Fn = Fn_m_SkillAbilityFinish; };
    ::System::Void m_SkillAbilityFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SKILLABILITYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SKILLABILITYFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowUsingMazeSkillName = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillData*, const ::MethodInfo*);
    struct Hook_m_ShowUsingMazeSkillName { static constexpr ::std::uintptr_t rva = 0xF9F8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUsingMazeSkillName"; using Fn = Fn_m_ShowUsingMazeSkillName; };
    ::System::Void m_ShowUsingMazeSkillName(::RPG::GameCore::AdventureSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWUSINGMAZESKILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SHOWUSINGMAZESKILLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CostMazeSkillMp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CostMazeSkillMp { static constexpr ::std::uintptr_t rva = 0xF9F8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CostMazeSkillMp"; using Fn = Fn_m_CostMazeSkillMp; };
    ::System::Void m_CostMazeSkillMp(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_COSTMAZESKILLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_COSTMAZESKILLMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CheckSkillFinishState = ::System::Void (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*);
    struct Hook_m_CheckSkillFinishState { static constexpr ::std::uintptr_t rva = 0xF9F9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSkillFinishState"; using Fn = Fn_m_CheckSkillFinishState; };
    ::System::Void m_CheckSkillFinishState(::AEEKMHCMBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKSKILLFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKSKILLFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyMazeSkillCastEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_NotifyMazeSkillCastEvent { static constexpr ::std::uintptr_t rva = 0xF9F9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyMazeSkillCastEvent"; using Fn = Fn_m_NotifyMazeSkillCastEvent; };
    ::System::Void m_NotifyMazeSkillCastEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_NOTIFYMAZESKILLCASTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_NOTIFYMAZESKILLCASTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBeforeDestroy = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnBeforeDestroy { static constexpr ::std::uintptr_t rva = 0xF9F9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeDestroy"; using Fn = Fn_m_OnBeforeDestroy; };
    ::System::Void m_OnBeforeDestroy(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONBEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONBEFOREDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeleport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeleport { static constexpr ::std::uintptr_t rva = 0xF9F9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeleport"; using Fn = Fn_m_OnTeleport; };
    ::System::Void m_OnTeleport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SummitSkillToServer = ::System::Void (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*);
    struct Hook_SummitSkillToServer { static constexpr ::std::uintptr_t rva = 0xF9F9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SummitSkillToServer"; using Fn = Fn_SummitSkillToServer; };
    ::System::Void SummitSkillToServer(::AEEKMHCMBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SUMMITSKILLTOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SUMMITSKILLTOSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartSkillAbility = ::AEEKMHCMBPL* (*)(void*, ::RPG::GameCore::AdventureSkillConfig*, ::CFNCLABDJMB*, const ::MethodInfo*);
    struct Hook_m_StartSkillAbility { static constexpr ::std::uintptr_t rva = 0xF9F9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartSkillAbility"; using Fn = Fn_m_StartSkillAbility; };
    ::AEEKMHCMBPL* m_StartSkillAbility(::RPG::GameCore::AdventureSkillConfig* a1, ::CFNCLABDJMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEEKMHCMBPL* (*)(void*, ::RPG::GameCore::AdventureSkillConfig*, ::CFNCLABDJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLABILITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryUseSkill = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, const ::MethodInfo*);
    struct Hook_TryUseSkill { static constexpr ::std::uintptr_t rva = 0xF9F9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUseSkill"; using Fn = Fn_TryUseSkill; };
    ::System::Boolean TryUseSkill(::System::Int32 a1, ::RPG::GameCore::AbilityCursorInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSESKILL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseSkill = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, const ::MethodInfo*);
    struct Hook_UseSkill { static constexpr ::std::uintptr_t rva = 0xF9D83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseSkill"; using Fn = Fn_UseSkill; };
    ::System::Void UseSkill(::System::Int32 a1, ::RPG::GameCore::AbilityCursorInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_USESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_USESKILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ManualTriggerAbility = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureSkillType, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_ManualTriggerAbility { static constexpr ::std::uintptr_t rva = 0xF9FA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualTriggerAbility"; using Fn = Fn_ManualTriggerAbility; };
    ::System::Boolean ManualTriggerAbility(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureSkillType a2, ::System::String* a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_MANUALTRIGGERABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureSkillType, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_MANUALTRIGGERABILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckAllowTriggerAbility = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckAllowTriggerAbility { static constexpr ::std::uintptr_t rva = 0xF9FA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllowTriggerAbility"; using Fn = Fn_CheckAllowTriggerAbility; };
    ::System::Boolean CheckAllowTriggerAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWTRIGGERABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CHECKALLOWTRIGGERABILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickSkillCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickSkillCD { static constexpr ::std::uintptr_t rva = 0xF9FA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSkillCD"; using Fn = Fn_m_TickSkillCD; };
    ::System::Void m_TickSkillCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKSKILLCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKSKILLCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF9FA790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddWaitAbility = ::System::Void (*)(void*, ::HPICNGFLLCA*, const ::MethodInfo*);
    struct Hook_AddWaitAbility { static constexpr ::std::uintptr_t rva = 0xF9F9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWaitAbility"; using Fn = Fn_AddWaitAbility; };
    ::System::Void AddWaitAbility(::HPICNGFLLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADDWAITABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPICNGFLLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ADDWAITABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseTypeAheadSkillInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTypeAheadSkillInput { static constexpr ::std::uintptr_t rva = 0xF9FA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTypeAheadSkillInput"; using Fn = Fn_get_UseTypeAheadSkillInput; };
    ::System::Boolean get_UseTypeAheadSkillInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_USETYPEAHEADSKILLINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_USETYPEAHEADSKILLINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentSkillFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentSkillFinish { static constexpr ::std::uintptr_t rva = 0xF9F6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentSkillFinish"; using Fn = Fn_IsCurrentSkillFinish; };
    ::System::Boolean IsCurrentSkillFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillIndexBySkillName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillIndexBySkillName { static constexpr ::std::uintptr_t rva = 0xF9FAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIndexBySkillName"; using Fn = Fn_GetSkillIndexBySkillName; };
    ::System::Int32 GetSkillIndexBySkillName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLINDEXBYSKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLINDEXBYSKILLNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateSkillCursorBySkillIndex = ::RPG::GameCore::AbilityCursorInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateSkillCursorBySkillIndex { static constexpr ::std::uintptr_t rva = 0xF9D8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSkillCursorBySkillIndex"; using Fn = Fn_GenerateSkillCursorBySkillIndex; };
    ::RPG::GameCore::AbilityCursorInfo GenerateSkillCursorBySkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GENERATESKILLCURSORBYSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCursorInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GENERATESKILLCURSORBYSKILLINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSkillindex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillindex { static constexpr ::std::uintptr_t rva = 0xF9FAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillindex"; using Fn = Fn_GetCurrentSkillindex; };
    ::System::Int32 GetCurrentSkillindex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillUseTimeByIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillUseTimeByIndex { static constexpr ::std::uintptr_t rva = 0xF9FAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillUseTimeByIndex"; using Fn = Fn_GetSkillUseTimeByIndex; };
    ::System::Int32 GetSkillUseTimeByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLUSETIMEBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLUSETIMEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomSkillAnimHash = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCustomSkillAnimHash { static constexpr ::std::uintptr_t rva = 0xF9FAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomSkillAnimHash"; using Fn = Fn_GetCustomSkillAnimHash; };
    ::System::Int32 GetCustomSkillAnimHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomSkillAnims = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCustomSkillAnims { static constexpr ::std::uintptr_t rva = 0xF9FB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomSkillAnims"; using Fn = Fn_GetCustomSkillAnims; };
    ::Il2CppList<::System::Int32>* GetCustomSkillAnims(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETCUSTOMSKILLANIMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartSkillCombo = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartSkillCombo { static constexpr ::std::uintptr_t rva = 0xF9FB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSkillCombo"; using Fn = Fn_StartSkillCombo; };
    ::System::Void StartSkillCombo(::RPG::GameCore::AdventureSkillType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_STARTSKILLCOMBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndSkillCombo = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*);
    struct Hook_EndSkillCombo { static constexpr ::std::uintptr_t rva = 0xF9FB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSkillCombo"; using Fn = Fn_EndSkillCombo; };
    ::System::Void EndSkillCombo(::RPG::GameCore::AdventureSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ENDSKILLCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ENDSKILLCOMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetComboSkillIndex = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetComboSkillIndex { static constexpr ::std::uintptr_t rva = 0xF9D80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetComboSkillIndex"; using Fn = Fn_TryGetComboSkillIndex; };
    ::System::Boolean TryGetComboSkillIndex(::RPG::GameCore::AdventureSkillType a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYGETCOMBOSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureSkillType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYGETCOMBOSKILLINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillDataByIndex = ::RPG::GameCore::AdventureSkillData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDataByIndex { static constexpr ::std::uintptr_t rva = 0xF9F5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataByIndex"; using Fn = Fn_GetSkillDataByIndex; };
    ::RPG::GameCore::AdventureSkillData* GetSkillDataByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkillSlotData = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::RPG::GameCore::AdventureSkillSlotState, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSkillSlotData { static constexpr ::std::uintptr_t rva = 0xF9FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillSlotData"; using Fn = Fn_SetSkillSlotData; };
    ::System::Void SetSkillSlotData(::RPG::GameCore::AdventureSkillType a1, ::RPG::GameCore::AdventureSkillSlotState a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSKILLSLOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillType, ::RPG::GameCore::AdventureSkillSlotState, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSKILLSLOTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetSkillSlotData = ::RPG::GameCore::AdventureSkillSlotData* (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*);
    struct Hook_GetSkillSlotData { static constexpr ::std::uintptr_t rva = 0xF9D81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillSlotData"; using Fn = Fn_GetSkillSlotData; };
    ::RPG::GameCore::AdventureSkillSlotData* GetSkillSlotData(::RPG::GameCore::AdventureSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLSLOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillSlotData* (*)(void*, ::RPG::GameCore::AdventureSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETSKILLSLOTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpecialState = ::System::Void (*)(void*, ::RPG::GameCore::SpecialStateType, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_SetSpecialState { static constexpr ::std::uintptr_t rva = 0xF9FB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialState"; using Fn = Fn_SetSpecialState; };
    ::System::Void SetSpecialState(::RPG::GameCore::SpecialStateType a1, ::KFELGAIGHAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSPECIALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialStateType, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SETSPECIALSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TakeCurrentSpecialStateSequenceOnForceExit = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_TakeCurrentSpecialStateSequenceOnForceExit { static constexpr ::std::uintptr_t rva = 0xF9FB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeCurrentSpecialStateSequenceOnForceExit"; using Fn = Fn_TakeCurrentSpecialStateSequenceOnForceExit; };
    ::KFELGAIGHAP* TakeCurrentSpecialStateSequenceOnForceExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TAKECURRENTSPECIALSTATESEQUENCEONFORCEEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TAKECURRENTSPECIALSTATESEQUENCEONFORCEEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCount { static constexpr ::std::uintptr_t rva = 0xF9FB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCount"; using Fn = Fn_get_SkillCount; };
    ::System::Int32 get_SkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSkillTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillTargetList { static constexpr ::std::uintptr_t rva = 0xF9FB8B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CurrentSkillTargetList"; using Fn = Fn_get_CurrentSkillTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_CurrentSkillTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CallVirtual_get_CurrentSkillTargetList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::GameEntity*>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_CurrentSkillTargetList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_set_CurrentSkillTargetList { static constexpr ::std::uintptr_t rva = 0xF9FB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSkillTargetList"; using Fn = Fn_set_CurrentSkillTargetList; };
    ::System::Void set_CurrentSkillTargetList(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSKILLTARGETLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSKILLTARGETLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSpecialState = ::RPG::GameCore::SpecialStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpecialState { static constexpr ::std::uintptr_t rva = 0xF9FB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpecialState"; using Fn = Fn_get_CurrentSpecialState; };
    ::RPG::GameCore::SpecialStateType get_CurrentSpecialState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSPECIALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSPECIALSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSpecialState = ::System::Void (*)(void*, ::RPG::GameCore::SpecialStateType, const ::MethodInfo*);
    struct Hook_set_CurrentSpecialState { static constexpr ::std::uintptr_t rva = 0xF9FB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSpecialState"; using Fn = Fn_set_CurrentSpecialState; };
    ::System::Void set_CurrentSpecialState(::RPG::GameCore::SpecialStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSPECIALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_CURRENTSPECIALSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSkillDataAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillDataAll { static constexpr ::std::uintptr_t rva = 0xF9F4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillDataAll"; using Fn = Fn_m_InitSkillDataAll; };
    ::System::Void m_InitSkillDataAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITSKILLDATAALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_INITSKILLDATAALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSkillCombo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSkillCombo { static constexpr ::std::uintptr_t rva = 0xF9FB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSkillCombo"; using Fn = Fn_ClearSkillCombo; };
    ::System::Void ClearSkillCombo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CLEARSKILLCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_CLEARSKILLCOMBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextSkillUseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNextSkillUseID { static constexpr ::std::uintptr_t rva = 0xF9F9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextSkillUseID"; using Fn = Fn_m_GetNextSkillUseID; };
    ::System::UInt32 m_GetNextSkillUseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETNEXTSKILLUSEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GETNEXTSKILLUSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSkillFinish = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdventureSkillAbortReason, const ::MethodInfo*);
    struct Hook_m_OnSkillFinish { static constexpr ::std::uintptr_t rva = 0xF9F7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSkillFinish"; using Fn = Fn_m_OnSkillFinish; };
    ::System::Void m_OnSkillFinish(::System::Boolean a1, ::RPG::GameCore::AdventureSkillAbortReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONSKILLFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::AdventureSkillAbortReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_ONSKILLFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryUsePassiveSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUsePassiveSkill { static constexpr ::std::uintptr_t rva = 0xF9F5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUsePassiveSkill"; using Fn = Fn_m_TryUsePassiveSkill; };
    ::System::Void m_TryUsePassiveSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickWaitAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickWaitAbility { static constexpr ::std::uintptr_t rva = 0xF9FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickWaitAbility"; using Fn = Fn_m_TickWaitAbility; };
    ::System::Void m_TickWaitAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKWAITABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_TICKWAITABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncNpcStatusWhenUseSkill = ::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillData*, const ::MethodInfo*);
    struct Hook_m_SyncNpcStatusWhenUseSkill { static constexpr ::std::uintptr_t rva = 0xF9FA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncNpcStatusWhenUseSkill"; using Fn = Fn_m_SyncNpcStatusWhenUseSkill; };
    ::System::Void m_SyncNpcStatusWhenUseSkill(::RPG::GameCore::AdventureSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENUSESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncNpcStatusWhenSkillFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncNpcStatusWhenSkillFinish { static constexpr ::std::uintptr_t rva = 0xF9FB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNpcStatusWhenSkillFinish"; using Fn = Fn_SyncNpcStatusWhenSkillFinish; };
    ::System::Void SyncNpcStatusWhenSkillFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncNpcStatusWhenSkillAbort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncNpcStatusWhenSkillAbort { static constexpr ::std::uintptr_t rva = 0xF9FBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNpcStatusWhenSkillAbort"; using Fn = Fn_SyncNpcStatusWhenSkillAbort; };
    ::System::Void SyncNpcStatusWhenSkillAbort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SYNCNPCSTATUSWHENSKILLABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPointEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPointEntity { static constexpr ::std::uintptr_t rva = 0xF9FBD10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SkillPointEntity"; using Fn = Fn_get_SkillPointEntity; };
    ::RPG::GameCore::GameEntity* get_SkillPointEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_SkillPointEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_SkillPointEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_SkillPointEntity { static constexpr ::std::uintptr_t rva = 0xF9FBD20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_SkillPointEntity"; using Fn = Fn_set_SkillPointEntity; };
    ::System::Void set_SkillPointEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SkillPointEntity(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_SkillActualAttacker = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillActualAttacker { static constexpr ::std::uintptr_t rva = 0xF9FBD30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SkillActualAttacker"; using Fn = Fn_get_SkillActualAttacker; };
    ::RPG::GameCore::GameEntity* get_SkillActualAttacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_SkillActualAttacker() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_SkillActualAttacker = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_SkillActualAttacker { static constexpr ::std::uintptr_t rva = 0xF9FBD40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_SkillActualAttacker"; using Fn = Fn_set_SkillActualAttacker; };
    ::System::Void set_SkillActualAttacker(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SkillActualAttacker(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_CurrentSkillSubTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillSubTargetList { static constexpr ::std::uintptr_t rva = 0xF9FBD50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_CurrentSkillSubTargetList"; using Fn = Fn_get_CurrentSkillSubTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_CurrentSkillSubTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CallVirtual_get_CurrentSkillSubTargetList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::GameEntity*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CurrentSkillMainAbility = ::HPICNGFLLCA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillMainAbility { static constexpr ::std::uintptr_t rva = 0xF9FBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSkillMainAbility"; using Fn = Fn_get_CurrentSkillMainAbility; };
    ::HPICNGFLLCA* get_CurrentSkillMainAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLMAINABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPICNGFLLCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTSKILLMAINABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentUseSkillUseId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentUseSkillUseId { static constexpr ::std::uintptr_t rva = 0xF9FBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentUseSkillUseId"; using Fn = Fn_get_CurrentUseSkillUseId; };
    ::System::UInt32 get_CurrentUseSkillUseId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTUSESKILLUSEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_CURRENTUSESKILLUSEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingSkillInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingSkillInput { static constexpr ::std::uintptr_t rva = 0xF9FBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingSkillInput"; using Fn = Fn_get_IsWaitingSkillInput; };
    ::System::Boolean get_IsWaitingSkillInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_ISWAITINGSKILLINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_ISWAITINGSKILLINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitingSkillInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitingSkillInput { static constexpr ::std::uintptr_t rva = 0xF9FBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitingSkillInput"; using Fn = Fn_set_IsWaitingSkillInput; };
    ::System::Void set_IsWaitingSkillInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_ISWAITINGSKILLINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_ISWAITINGSKILLINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuteSkillInputPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteSkillInputPriority { static constexpr ::std::uintptr_t rva = 0xF9FBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteSkillInputPriority"; using Fn = Fn_get_MuteSkillInputPriority; };
    ::System::Int32 get_MuteSkillInputPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_MUTESKILLINPUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_GET_MUTESKILLINPUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuteSkillInputPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MuteSkillInputPriority { static constexpr ::std::uintptr_t rva = 0xF9FBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuteSkillInputPriority"; using Fn = Fn_set_MuteSkillInputPriority; };
    ::System::Void set_MuteSkillInputPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_MUTESKILLINPUTPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCHARACTERCOMPONENT_SET_MUTESKILLINPUTPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillCharacterComponent) == 0xC8, "AdventureSkillCharacterComponent size mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_MainAbility) == 0x18, "AdventureSkillCharacterComponent.m_MainAbility offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_WaitAbilityList) == 0x20, "AdventureSkillCharacterComponent.m_WaitAbilityList offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CustomSkillAnims) == 0x28, "AdventureSkillCharacterComponent.m_CustomSkillAnims offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_AdvUseSkillNotifyData) == 0x30, "AdventureSkillCharacterComponent.m_AdvUseSkillNotifyData offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_SkillSlots) == 0x38, "AdventureSkillCharacterComponent.m_SkillSlots offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_AdvCharacterController) == 0x40, "AdventureSkillCharacterComponent.m_AdvCharacterController offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_SkillDataList) == 0x48, "AdventureSkillCharacterComponent.m_SkillDataList offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_AbilityComponentRef) == 0x50, "AdventureSkillCharacterComponent.m_AbilityComponentRef offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_SkillActualAttacker_k_u_BackingField) == 0x58, "AdventureSkillCharacterComponent.m_SkillActualAttacker_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_TargetingComponentRef) == 0x60, "AdventureSkillCharacterComponent.m_TargetingComponentRef offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_SkillPointEntity_k_u_BackingField) == 0x68, "AdventureSkillCharacterComponent.m_SkillPointEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_AdvAbilityComponentRef) == 0x70, "AdventureSkillCharacterComponent.m_AdvAbilityComponentRef offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_JsonConfigRef) == 0x78, "AdventureSkillCharacterComponent.m_JsonConfigRef offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CharacterDataRef) == 0x80, "AdventureSkillCharacterComponent.m_CharacterDataRef offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CustomSkillAnimToHash) == 0x88, "AdventureSkillCharacterComponent.m_CustomSkillAnimToHash offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentSkillTargetList_k_u_BackingField) == 0x90, "AdventureSkillCharacterComponent.m_CurrentSkillTargetList_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_SkillComboMap) == 0x98, "AdventureSkillCharacterComponent.m_SkillComboMap offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentSpecialStateSequenceOnForceExit) == 0xA0, "AdventureSkillCharacterComponent.m_CurrentSpecialStateSequenceOnForceExit offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentUseSkillIndex) == 0xA8, "AdventureSkillCharacterComponent.m_CurrentUseSkillIndex offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentUseSkillUseId) == 0xAC, "AdventureSkillCharacterComponent.m_CurrentUseSkillUseId offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentCacheCustomSkillAnimsSkillIndex) == 0xB0, "AdventureSkillCharacterComponent.m_CurrentCacheCustomSkillAnimsSkillIndex offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_MuteSkillInputPriority_k_u_BackingField) == 0xB4, "AdventureSkillCharacterComponent.m_MuteSkillInputPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_CurrentSpecialState_k_u_BackingField) == 0xB8, "AdventureSkillCharacterComponent.m_CurrentSpecialState_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, ForbidTag) == 0xBC, "AdventureSkillCharacterComponent.ForbidTag offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_AllWaitAbilityFinish) == 0xC0, "AdventureSkillCharacterComponent.m_AllWaitAbilityFinish offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_IsWaitingSkillInput_k_u_BackingField) == 0xC1, "AdventureSkillCharacterComponent.m_IsWaitingSkillInput_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_IsUseSkillFirstFrame) == 0xC2, "AdventureSkillCharacterComponent.m_IsUseSkillFirstFrame offset mismatch");
static_assert(offsetof(AdventureSkillCharacterComponent, m_IsAbortSkillFirstFrame) == 0xC3, "AdventureSkillCharacterComponent.m_IsAbortSkillFirstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
