#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelTemplate.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_ACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD750E70)
#define RPG_CLIENT_ACTIVITYPANELDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD737C00)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xD751320)
#define RPG_CLIENT_ACTIVITYPANELDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD738840)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD751360)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELID_OFFSET UNITYSDK_OFFSET(0xD7513A0)
#define RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELID_OFFSET UNITYSDK_OFFSET(0xD7513B0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xD73D9D0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISCANDISPLAY_OFFSET UNITYSDK_OFFSET(0xD7513C0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD751620)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISNOTSHIELDED_OFFSET UNITYSDK_OFFSET(0xD751720)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD7517D0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEPANEL_OFFSET UNITYSDK_OFFSET(0xD751510)
#define RPG_CLIENT_ACTIVITYPANELDATA_UPDATEFULLCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xD751820)
#define RPG_CLIENT_ACTIVITYPANELDATA_REQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD751860)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPGUIDEHINT_OFFSET UNITYSDK_OFFSET(0xD7518A0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xD7518E0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD751920)
#define RPG_CLIENT_ACTIVITYPANELDATA_SET_ISFULLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD751930)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISRESIDENTPANEL_OFFSET UNITYSDK_OFFSET(0xD751940)
#define RPG_CLIENT_ACTIVITYPANELDATA_SETRELATEDACTIVITY_OFFSET UNITYSDK_OFFSET(0xD737BB0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET UNITYSDK_OFFSET(0xD7519F0)
#define RPG_CLIENT_ACTIVITYPANELDATA_SET_RELATEDACTIVITY_OFFSET UNITYSDK_OFFSET(0xD751A00)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD751A10)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD751AD0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD751B90)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD751C70)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD751D70)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMEDATE_OFFSET UNITYSDK_OFFSET(0xD751E50)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD751F50)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET UNITYSDK_OFFSET(0xD752080)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET UNITYSDK_OFFSET(0xD752140)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPANELHAVERESIDENTPART_OFFSET UNITYSDK_OFFSET(0xD752210)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_STATEDATA_OFFSET UNITYSDK_OFFSET(0xD752260)
#define RPG_CLIENT_ACTIVITYPANELDATA_SET_STATEDATA_OFFSET UNITYSDK_OFFSET(0xD752270)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREMISSIONCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD752280)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREGUIDECOMPLETE_OFFSET UNITYSDK_OFFSET(0xD752310)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD7523A0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDELAYEDFOREXCHANGE_OFFSET UNITYSDK_OFFSET(0xD752430)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD752490)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xD752780)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xD752840)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xD752900)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xD7529C0)
#define RPG_CLIENT_ACTIVITYPANELDATA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xD752A80)
#define RPG_CLIENT_ACTIVITYPANELDATA_COLLECTREQUIREDMISSION_OFFSET UNITYSDK_OFFSET(0xD7416B0)
#define RPG_CLIENT_ACTIVITYPANELDATA_SYNCSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD752B50)
#define RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEBEGINHANDLER_OFFSET UNITYSDK_OFFSET(0xD752BA0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENED_OFFSET UNITYSDK_OFFSET(0xD753000)
#define RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEENDHANDLER_OFFSET UNITYSDK_OFFSET(0xD752DD0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDED_OFFSET UNITYSDK_OFFSET(0xD753120)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xD753240)
#define RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDEDCUSTOM_OFFSET UNITYSDK_OFFSET(0xD753280)
#define RPG_CLIENT_ACTIVITYPANELDATA_SETPANELTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD7532C0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD753330)
#define RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD753350)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD753360)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD753470)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD7534B0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xD7534F0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD753530)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET UNITYSDK_OFFSET(0xD753570)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET UNITYSDK_OFFSET(0xD753790)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD753840)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xD753B20)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD753BE0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISNEW_OFFSET UNITYSDK_OFFSET(0xD753D10)
#define RPG_CLIENT_ACTIVITYPANELDATA_MARKOLD_OFFSET UNITYSDK_OFFSET(0xD753E60)
#define RPG_CLIENT_ACTIVITYPANELDATA_TRYMARKOLDWITHOLDPREFSDATA_OFFSET UNITYSDK_OFFSET(0xD754030)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xD7535C0)
#define RPG_CLIENT_ACTIVITYPANELDATA_MANUALMARKOLD_OFFSET UNITYSDK_OFFSET(0xD738D80)
#define RPG_CLIENT_ACTIVITYPANELDATA_UPDATEREDDOTSTATUS_OFFSET UNITYSDK_OFFSET(0xD754450)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTEXTRADATA_OFFSET UNITYSDK_OFFSET(0xD754610)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTADAPTOR_OFFSET UNITYSDK_OFFSET(0xD754620)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xD74B0B0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELDESC_OFFSET UNITYSDK_OFFSET(0xD754680)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_INTRODESC_OFFSET UNITYSDK_OFFSET(0xD754840)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xD754A00)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMMANUALSORT_OFFSET UNITYSDK_OFFSET(0xD754B60)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_UIPREFAB_OFFSET UNITYSDK_OFFSET(0xD736C90)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_TABICON_OFFSET UNITYSDK_OFFSET(0xD754CC0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_UNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD7511D0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xD737130)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD751220)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_DAILYHINT_OFFSET UNITYSDK_OFFSET(0xD753AC0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xD754D10)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_TITLENAME_OFFSET UNITYSDK_OFFSET(0xD754D80)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELBRIEFDESC_OFFSET UNITYSDK_OFFSET(0xD754DF0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGDESC_OFFSET UNITYSDK_OFFSET(0xD754E60)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xD754ED0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ACTIVITYTHEMEID_OFFSET UNITYSDK_OFFSET(0xD754F10)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_THEME_OFFSET UNITYSDK_OFFSET(0xD754F60)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSKIPSWITCHSTORYLINE_OFFSET UNITYSDK_OFFSET(0xD754FD0)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSOCIALSHOW_OFFSET UNITYSDK_OFFSET(0xD755030)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_GUIDEVIDEOID_OFFSET UNITYSDK_OFFSET(0xD755080)
#define RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTEDDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xD7550D0)
#define RPG_CLIENT_ACTIVITYPANELDATA_ISCACHEDDISPLAYITEMLISTDIRTY_OFFSET UNITYSDK_OFFSET(0xD755130)
#define RPG_CLIENT_ACTIVITYPANELDATA_REFRESHDISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xD755270)
#define RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD755450)
#define RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET UNITYSDK_OFFSET(0xD755500)
#define RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET UNITYSDK_OFFSET(0xD755550)
#define RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET UNITYSDK_OFFSET(0xD7555B0)
#define RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET UNITYSDK_OFFSET(0xD755610)

namespace RPG::Client {
namespace offsets {
struct ActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64278u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PanelTemplate_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockChecker = 0x30u;
    static constexpr ::std::size_t kField_m_SortedDisplayItemList = 0x38u;
    static constexpr ::std::size_t kField_m_Tags_ReadOnly = 0x40u;
    static constexpr ::std::size_t kField_m_WaitEndTask = 0x48u;
    static constexpr ::std::size_t kField_m_Row = 0x50u;
    static constexpr ::std::size_t kField_m_Tags = 0x58u;
    static constexpr ::std::size_t kField_m_FinishConditionChecker = 0x60u;
    static constexpr ::std::size_t kField_m_ResidentAdaptor_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_WaitOpenTask = 0x70u;
    static constexpr ::std::size_t kField_m_RelatedActivity_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ResidentExtraData_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_StateData_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_CacheIsInResident = 0x90u;
    static constexpr ::std::size_t kField_m_IsFullCompleted_k_u_BackingField = 0x91u;
    static constexpr ::std::size_t kField_m_CachePlayerLevel = 0x94u;
    static constexpr ::std::size_t kField_m_PanelID_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD750E70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD737C00u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD751320u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD738840u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD751360u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_get_PanelID = 0xD7513A0u;
    static constexpr ::std::uintptr_t kRva_set_PanelID = 0xD7513B0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xD73D9D0u;
    static constexpr int kSlot_get_IsDisplay = 20;
    static constexpr ::std::uintptr_t kRva_get_IsCanDisplay = 0xD7513C0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xD751620u;
    static constexpr int kSlot_IsAvailable = 21;
    static constexpr ::std::uintptr_t kRva_m_IsNotShielded = 0xD751720u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlocked = 0xD7517D0u;
    static constexpr ::std::uintptr_t kRva_m_IsHidePanel = 0xD751510u;
    static constexpr ::std::uintptr_t kRva_UpdateFullCompleteStatus = 0xD751820u;
    static constexpr int kSlot_UpdateFullCompleteStatus = 22;
    static constexpr ::std::uintptr_t kRva_RequestData = 0xD751860u;
    static constexpr int kSlot_RequestData = 23;
    static constexpr ::std::uintptr_t kRva_IsShowMapGuideHint = 0xD7518A0u;
    static constexpr int kSlot_IsShowMapGuideHint = 24;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xD7518E0u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
    static constexpr ::std::uintptr_t kRva_get_IsFullCompleted = 0xD751920u;
    static constexpr ::std::uintptr_t kRva_set_IsFullCompleted = 0xD751930u;
    static constexpr ::std::uintptr_t kRva_get_IsResidentPanel = 0xD751940u;
    static constexpr ::std::uintptr_t kRva_SetRelatedActivity = 0xD737BB0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedActivity = 0xD7519F0u;
    static constexpr int kSlot_get_RelatedActivity = 26;
    static constexpr ::std::uintptr_t kRva_set_RelatedActivity = 0xD751A00u;
    static constexpr ::std::uintptr_t kRva_get_RelatedActivityID = 0xD751A10u;
    static constexpr int kSlot_get_RelatedActivityID = 27;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD751AD0u;
    static constexpr int kSlot_get_ScheduleData = 28;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD751B90u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeDate = 0xD751C70u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD751D70u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeDate = 0xD751E50u;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xD751F50u;
    static constexpr int kSlot_IsInSchedule = 29;
    static constexpr ::std::uintptr_t kRva_get_IsInTimeLimit = 0xD752080u;
    static constexpr int kSlot_get_IsInTimeLimit = 30;
    static constexpr ::std::uintptr_t kRva_get_IsInResident = 0xD752140u;
    static constexpr int kSlot_get_IsInResident = 31;
    static constexpr ::std::uintptr_t kRva_get_IsPanelHaveResidentPart = 0xD752210u;
    static constexpr int kSlot_get_IsPanelHaveResidentPart = 32;
    static constexpr ::std::uintptr_t kRva_get_StateData = 0xD752260u;
    static constexpr ::std::uintptr_t kRva_set_StateData = 0xD752270u;
    static constexpr ::std::uintptr_t kRva_get_IsPreMissionComplete = 0xD752280u;
    static constexpr ::std::uintptr_t kRva_get_IsPreGuideComplete = 0xD752310u;
    static constexpr ::std::uintptr_t kRva_get_IsInProgress = 0xD7523A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDelayedForExchange = 0xD752430u;
    static constexpr ::std::uintptr_t kRva_IsFinishConditionsCompleted = 0xD752490u;
    static constexpr int kSlot_IsFinishConditionsCompleted = 33;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xD752780u;
    static constexpr int kSlot_get_ContentID = 34;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessCanUnlock = 0xD752840u;
    static constexpr int kSlot_get_IsEarlyAccessCanUnlock = 35;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xD752900u;
    static constexpr ::std::uintptr_t kRva_get_IsWorldEarlyAccessCanUnlock = 0xD7529C0u;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xD752A80u;
    static constexpr int kSlot_PrepareData = 36;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMission = 0xD7416B0u;
    static constexpr ::std::uintptr_t kRva_SyncSchedule = 0xD752B50u;
    static constexpr int kSlot_SyncSchedule = 37;
    static constexpr ::std::uintptr_t kRva_m_TrySetScheduleBeginHandler = 0xD752BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpened = 0xD753000u;
    static constexpr ::std::uintptr_t kRva_m_TrySetScheduleEndHandler = 0xD752DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEnded = 0xD753120u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpenedCustom = 0xD753240u;
    static constexpr int kSlot_m_OnActivityOpenedCustom = 38;
    static constexpr ::std::uintptr_t kRva_m_OnActivityEndedCustom = 0xD753280u;
    static constexpr int kSlot_m_OnActivityEndedCustom = 39;
    static constexpr ::std::uintptr_t kRva_SetPanelTemplate = 0xD7532C0u;
    static constexpr ::std::uintptr_t kRva_get_PanelTemplate = 0xD753330u;
    static constexpr ::std::uintptr_t kRva_set_PanelTemplate = 0xD753350u;
    static constexpr ::std::uintptr_t kRva_IsHideAllRedDot = 0xD753360u;
    static constexpr int kSlot_IsHideAllRedDot = 40;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xD753470u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNoPassNormalRedDot = 0xD7534B0u;
    static constexpr int kSlot_IsShowNoPassNormalRedDot = 42;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xD7534F0u;
    static constexpr int kSlot_IsShowMappingInfoNewContentRedDot = 43;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xD753530u;
    static constexpr int kSlot_IsShowMappingInfoRewardRedDot = 44;
    static constexpr ::std::uintptr_t kRva_IsShowEarlyAccessRedDot = 0xD753570u;
    static constexpr int kSlot_IsShowEarlyAccessRedDot = 45;
    static constexpr ::std::uintptr_t kRva_IsShowGotoBtnRedDot = 0xD753790u;
    static constexpr int kSlot_IsShowGotoBtnRedDot = 46;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xD753840u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_m_IsNeedShowDailyRedDot = 0xD753B20u;
    static constexpr int kSlot_m_IsNeedShowDailyRedDot = 48;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xD753BE0u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xD753D10u;
    static constexpr int kSlot_IsNew = 50;
    static constexpr ::std::uintptr_t kRva_MarkOld = 0xD753E60u;
    static constexpr int kSlot_MarkOld = 51;
    static constexpr ::std::uintptr_t kRva_m_TryMarkOldWithOldPrefsData = 0xD754030u;
    static constexpr ::std::uintptr_t kRva_m_IsShowEarlyAccessRedDot = 0xD7535C0u;
    static constexpr ::std::uintptr_t kRva_ManualMarkOld = 0xD738D80u;
    static constexpr ::std::uintptr_t kRva_UpdateRedDotStatus = 0xD754450u;
    static constexpr int kSlot_UpdateRedDotStatus = 52;
    static constexpr ::std::uintptr_t kRva_get_ResidentExtraData = 0xD754610u;
    static constexpr ::std::uintptr_t kRva_get_ResidentAdaptor = 0xD754620u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xD74B0B0u;
    static constexpr ::std::uintptr_t kRva_get_PanelDesc = 0xD754680u;
    static constexpr ::std::uintptr_t kRva_get_IntroDesc = 0xD754840u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemList = 0xD754A00u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemManualSort = 0xD754B60u;
    static constexpr ::std::uintptr_t kRva_get_UIPrefab = 0xD736C90u;
    static constexpr ::std::uintptr_t kRva_get_TabIcon = 0xD754CC0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditions = 0xD7511D0u;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xD737130u;
    static constexpr ::std::uintptr_t kRva_get_FinishConditions = 0xD751220u;
    static constexpr ::std::uintptr_t kRva_get_DailyHint = 0xD753AC0u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xD754D10u;
    static constexpr ::std::uintptr_t kRva_get_TitleName = 0xD754D80u;
    static constexpr ::std::uintptr_t kRva_get_PanelBriefDesc = 0xD754DF0u;
    static constexpr ::std::uintptr_t kRva_get_TagDesc = 0xD754E60u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xD754ED0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityThemeID = 0xD754F10u;
    static constexpr ::std::uintptr_t kRva_get_Theme = 0xD754F60u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipSwitchStoryLine = 0xD754FD0u;
    static constexpr ::std::uintptr_t kRva_get_IsSocialShow = 0xD755030u;
    static constexpr ::std::uintptr_t kRva_get_GuideVideoID = 0xD755080u;
    static constexpr ::std::uintptr_t kRva_get_SortedDisplayItemList = 0xD7550D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCachedDisplayItemListDirty = 0xD755130u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisplayItemList = 0xD755270u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = 0xD755450u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_PanelID = 0xD755500u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_PanelID = 14;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = 0xD755550u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = 15;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_GuideGoto = 0xD7555B0u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_GuideGoto = 16;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IActivityPanelReportable_get_ActivityGoto = 0xD755610u;
    static constexpr int kSlot_RPG_Client_IActivityPanelReportable_get_ActivityGoto = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelData_TypeDefinitionIndex = 64278u;
#pragma pack(push, 1)
class ActivityPanelData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityPanelData__u_u_O;
    ::RPG::Client::ActivityPanelTemplate m_PanelTemplate_k_u_BackingField; // 0x10
    ::RPG::Client::ExprConditionChecker* m_UnlockChecker; // 0x30
    ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* m_SortedDisplayItemList; // 0x38
    ::Il2CppObject* m_Tags_ReadOnly; // 0x40
    ::RPG::Client::ScheduleTask* m_WaitEndTask; // 0x48
    ::RPG::GameCore::ActivityPanelRow* m_Row; // 0x50
    ::Il2CppList<::RPG::Client::ActivityTagData*>* m_Tags; // 0x58
    ::RPG::Client::ConditionChecker* m_FinishConditionChecker; // 0x60
    ::RPG::Client::ActivityPanelDataResidentAdaptor* m_ResidentAdaptor_k_u_BackingField; // 0x68
    ::RPG::Client::ScheduleTask* m_WaitOpenTask; // 0x70
    ::RPG::Client::ActivityData* m_RelatedActivity_k_u_BackingField; // 0x78
    ::RPG::Client::ActivityPanelResidentExtraData* m_ResidentExtraData_k_u_BackingField; // 0x80
    ::RPG::Client::ActivityStateData* m_StateData_k_u_BackingField; // 0x88
    ::System::Boolean m_CacheIsInResident; // 0x90
    ::System::Boolean m_IsFullCompleted_k_u_BackingField; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::UInt32 m_CachePlayerLevel; // 0x94
    ::System::UInt32 m_PanelID_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD750E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD737C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD751320u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD738840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD751360u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_PanelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelID { static constexpr ::std::uintptr_t rva = 0xD7513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelID"; using Fn = Fn_get_PanelID; };
    ::System::UInt32 get_PanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PanelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PanelID { static constexpr ::std::uintptr_t rva = 0xD7513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PanelID"; using Fn = Fn_set_PanelID; };
    ::System::Void set_PanelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xD73D9D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsCanDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanDisplay { static constexpr ::std::uintptr_t rva = 0xD7513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanDisplay"; using Fn = Fn_get_IsCanDisplay; };
    ::System::Boolean get_IsCanDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISCANDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISCANDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD751620u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_IsNotShielded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNotShielded { static constexpr ::std::uintptr_t rva = 0xD751720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNotShielded"; using Fn = Fn_m_IsNotShielded; };
    ::System::Boolean m_IsNotShielded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISNOTSHIELDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISNOTSHIELDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD7517D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlocked"; using Fn = Fn_m_IsUnlocked; };
    ::System::Boolean m_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHidePanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsHidePanel { static constexpr ::std::uintptr_t rva = 0xD751510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHidePanel"; using Fn = Fn_m_IsHidePanel; };
    ::System::Boolean m_IsHidePanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFullCompleteStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFullCompleteStatus { static constexpr ::std::uintptr_t rva = 0xD751820u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateFullCompleteStatus"; using Fn = Fn_UpdateFullCompleteStatus; };
    ::System::Void UpdateFullCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_UPDATEFULLCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_UPDATEFULLCOMPLETESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFullCompleteStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RequestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestData { static constexpr ::std::uintptr_t rva = 0xD751860u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RequestData"; using Fn = Fn_RequestData; };
    ::System::Void RequestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_REQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_REQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IsShowMapGuideHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMapGuideHint { static constexpr ::std::uintptr_t rva = 0xD7518A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsShowMapGuideHint"; using Fn = Fn_IsShowMapGuideHint; };
    ::System::Boolean IsShowMapGuideHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPGUIDEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPGUIDEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMapGuideHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xD7518E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_IsFullCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullCompleted { static constexpr ::std::uintptr_t rva = 0xD751920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFullCompleted"; using Fn = Fn_get_IsFullCompleted; };
    ::System::Boolean get_IsFullCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISFULLCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISFULLCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFullCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFullCompleted { static constexpr ::std::uintptr_t rva = 0xD751930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFullCompleted"; using Fn = Fn_set_IsFullCompleted; };
    ::System::Void set_IsFullCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SET_ISFULLCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SET_ISFULLCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsResidentPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsResidentPanel { static constexpr ::std::uintptr_t rva = 0xD751940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsResidentPanel"; using Fn = Fn_get_IsResidentPanel; };
    ::System::Boolean get_IsResidentPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISRESIDENTPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISRESIDENTPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRelatedActivity = ::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*);
    struct Hook_SetRelatedActivity { static constexpr ::std::uintptr_t rva = 0xD737BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelatedActivity"; using Fn = Fn_SetRelatedActivity; };
    ::System::Void SetRelatedActivity(::RPG::Client::ActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SETRELATEDACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SETRELATEDACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedActivity = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedActivity { static constexpr ::std::uintptr_t rva = 0xD7519F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_RelatedActivity"; using Fn = Fn_get_RelatedActivity; };
    ::RPG::Client::ActivityData* get_RelatedActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityData* CallVirtual_get_RelatedActivity() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityData*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_RelatedActivity = ::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*);
    struct Hook_set_RelatedActivity { static constexpr ::std::uintptr_t rva = 0xD751A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedActivity"; using Fn = Fn_set_RelatedActivity; };
    ::System::Void set_RelatedActivity(::RPG::Client::ActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SET_RELATEDACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SET_RELATEDACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedActivityID { static constexpr ::std::uintptr_t rva = 0xD751A10u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_RelatedActivityID"; using Fn = Fn_get_RelatedActivityID; };
    ::System::UInt32 get_RelatedActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_RELATEDACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RelatedActivityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD751AD0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_ScheduleData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD751B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeDate { static constexpr ::std::uintptr_t rva = 0xD751C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeDate"; using Fn = Fn_get_BeginTimeDate; };
    ::RPG::Client::DateTimePro get_BeginTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_BEGINTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD751D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeDate = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeDate { static constexpr ::std::uintptr_t rva = 0xD751E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeDate"; using Fn = Fn_get_EndTimeDate; };
    ::RPG::Client::DateTimePro get_EndTimeDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ENDTIMEDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD751F50u; static constexpr int slot = 29; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    ::System::Boolean IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_IsInTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTimeLimit { static constexpr ::std::uintptr_t rva = 0xD752080u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_IsInTimeLimit"; using Fn = Fn_get_IsInTimeLimit; };
    ::System::Boolean get_IsInTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINTIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInTimeLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_IsInResident = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInResident { static constexpr ::std::uintptr_t rva = 0xD752140u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IsInResident"; using Fn = Fn_get_IsInResident; };
    ::System::Boolean get_IsInResident(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINRESIDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInResident() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_IsPanelHaveResidentPart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPanelHaveResidentPart { static constexpr ::std::uintptr_t rva = 0xD752210u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IsPanelHaveResidentPart"; using Fn = Fn_get_IsPanelHaveResidentPart; };
    ::System::Boolean get_IsPanelHaveResidentPart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPANELHAVERESIDENTPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPANELHAVERESIDENTPART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPanelHaveResidentPart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_StateData = ::RPG::Client::ActivityStateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateData { static constexpr ::std::uintptr_t rva = 0xD752260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateData"; using Fn = Fn_get_StateData; };
    ::RPG::Client::ActivityStateData* get_StateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_STATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_STATEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateData = ::System::Void (*)(void*, ::RPG::Client::ActivityStateData*, const ::MethodInfo*);
    struct Hook_set_StateData { static constexpr ::std::uintptr_t rva = 0xD752270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateData"; using Fn = Fn_set_StateData; };
    ::System::Void set_StateData(::RPG::Client::ActivityStateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SET_STATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SET_STATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPreMissionComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreMissionComplete { static constexpr ::std::uintptr_t rva = 0xD752280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreMissionComplete"; using Fn = Fn_get_IsPreMissionComplete; };
    ::System::Boolean get_IsPreMissionComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREMISSIONCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREMISSIONCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreGuideComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreGuideComplete { static constexpr ::std::uintptr_t rva = 0xD752310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreGuideComplete"; using Fn = Fn_get_IsPreGuideComplete; };
    ::System::Boolean get_IsPreGuideComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREGUIDECOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISPREGUIDECOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInProgress { static constexpr ::std::uintptr_t rva = 0xD7523A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProgress"; using Fn = Fn_get_IsInProgress; };
    ::System::Boolean get_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDelayedForExchange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelayedForExchange { static constexpr ::std::uintptr_t rva = 0xD752430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelayedForExchange"; using Fn = Fn_get_IsDelayedForExchange; };
    ::System::Boolean get_IsDelayedForExchange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDELAYEDFOREXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISDELAYEDFOREXCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinishConditionsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishConditionsCompleted { static constexpr ::std::uintptr_t rva = 0xD752490u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsFinishConditionsCompleted"; using Fn = Fn_IsFinishConditionsCompleted; };
    ::System::Boolean IsFinishConditionsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISFINISHCONDITIONSCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinishConditionsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xD752780u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsEarlyAccessCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xD752840u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsEarlyAccessCanUnlock"; using Fn = Fn_get_IsEarlyAccessCanUnlock; };
    ::System::Boolean get_IsEarlyAccessCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEarlyAccessCanUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xD752900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWorldEarlyAccessCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWorldEarlyAccessCanUnlock { static constexpr ::std::uintptr_t rva = 0xD7529C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWorldEarlyAccessCanUnlock"; using Fn = Fn_get_IsWorldEarlyAccessCanUnlock; };
    ::System::Boolean get_IsWorldEarlyAccessCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISWORLDEARLYACCESSCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xD752A80u; static constexpr int slot = 36; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PrepareData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_CollectRequiredMission = ::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CollectRequiredMission { static constexpr ::std::uintptr_t rva = 0xD7416B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMission"; using Fn = Fn_CollectRequiredMission; };
    ::System::Void CollectRequiredMission(::Il2CppObject** a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_COLLECTREQUIREDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_COLLECTREQUIREDMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSchedule { static constexpr ::std::uintptr_t rva = 0xD752B50u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SyncSchedule"; using Fn = Fn_SyncSchedule; };
    ::System::Void SyncSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SYNCSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SYNCSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncSchedule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_m_TrySetScheduleBeginHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySetScheduleBeginHandler { static constexpr ::std::uintptr_t rva = 0xD752BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetScheduleBeginHandler"; using Fn = Fn_m_TrySetScheduleBeginHandler; };
    ::System::Void m_TrySetScheduleBeginHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEBEGINHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEBEGINHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityOpened = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpened { static constexpr ::std::uintptr_t rva = 0xD753000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityOpened"; using Fn = Fn_m_OnActivityOpened; };
    ::System::Void m_OnActivityOpened(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySetScheduleEndHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySetScheduleEndHandler { static constexpr ::std::uintptr_t rva = 0xD752DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetScheduleEndHandler"; using Fn = Fn_m_TrySetScheduleEndHandler; };
    ::System::Void m_TrySetScheduleEndHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEENDHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_TRYSETSCHEDULEENDHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityEnded = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnActivityEnded { static constexpr ::std::uintptr_t rva = 0xD753120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityEnded"; using Fn = Fn_m_OnActivityEnded; };
    ::System::Void m_OnActivityEnded(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityOpenedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpenedCustom { static constexpr ::std::uintptr_t rva = 0xD753240u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnActivityOpenedCustom"; using Fn = Fn_m_OnActivityOpenedCustom; };
    ::System::Void m_OnActivityOpenedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYOPENEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityOpenedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnActivityEndedCustom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActivityEndedCustom { static constexpr ::std::uintptr_t rva = 0xD753280u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnActivityEndedCustom"; using Fn = Fn_m_OnActivityEndedCustom; };
    ::System::Void m_OnActivityEndedCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDEDCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ONACTIVITYENDEDCUSTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActivityEndedCustom() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_SetPanelTemplate = ::System::Void (*)(void*, ::RPG::Client::ActivityPanelTemplate, const ::MethodInfo*);
    struct Hook_SetPanelTemplate { static constexpr ::std::uintptr_t rva = 0xD7532C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanelTemplate"; using Fn = Fn_SetPanelTemplate; };
    ::System::Void SetPanelTemplate(::RPG::Client::ActivityPanelTemplate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SETPANELTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityPanelTemplate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SETPANELTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PanelTemplate = ::RPG::Client::ActivityPanelTemplate (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelTemplate { static constexpr ::std::uintptr_t rva = 0xD753330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelTemplate"; using Fn = Fn_get_PanelTemplate; };
    ::RPG::Client::ActivityPanelTemplate get_PanelTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelTemplate (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PanelTemplate = ::System::Void (*)(void*, ::RPG::Client::ActivityPanelTemplate, const ::MethodInfo*);
    struct Hook_set_PanelTemplate { static constexpr ::std::uintptr_t rva = 0xD753350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PanelTemplate"; using Fn = Fn_set_PanelTemplate; };
    ::System::Void set_PanelTemplate(::RPG::Client::ActivityPanelTemplate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityPanelTemplate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_SET_PANELTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHideAllRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideAllRedDot { static constexpr ::std::uintptr_t rva = 0xD753360u; static constexpr int slot = 40; static constexpr ::std::string_view name = "IsHideAllRedDot"; using Fn = Fn_IsHideAllRedDot; };
    ::System::Boolean IsHideAllRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISHIDEALLREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHideAllRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD753470u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNoPassNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNoPassNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD7534B0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "IsShowNoPassNormalRedDot"; using Fn = Fn_IsShowNoPassNormalRedDot; };
    ::System::Boolean IsShowNoPassNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNOPASSNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNoPassNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xD7534F0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoNewContentRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD753530u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowMappingInfoRewardRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_IsShowEarlyAccessRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowEarlyAccessRedDot { static constexpr ::std::uintptr_t rva = 0xD753570u; static constexpr int slot = 45; static constexpr ::std::string_view name = "IsShowEarlyAccessRedDot"; using Fn = Fn_IsShowEarlyAccessRedDot; };
    ::System::Boolean IsShowEarlyAccessRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowEarlyAccessRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_IsShowGotoBtnRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGotoBtnRedDot { static constexpr ::std::uintptr_t rva = 0xD753790u; static constexpr int slot = 46; static constexpr ::std::string_view name = "IsShowGotoBtnRedDot"; using Fn = Fn_IsShowGotoBtnRedDot; };
    ::System::Boolean IsShowGotoBtnRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWGOTOBTNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowGotoBtnRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD753840u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_m_IsNeedShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNeedShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xD753B20u; static constexpr int slot = 48; static constexpr ::std::string_view name = "_IsNeedShowDailyRedDot"; using Fn = Fn_m_IsNeedShowDailyRedDot; };
    ::System::Boolean m_IsNeedShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISNEEDSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_IsNeedShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xD753BE0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xD753D10u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNew() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_MarkOld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkOld { static constexpr ::std::uintptr_t rva = 0xD753E60u; static constexpr int slot = 51; static constexpr ::std::string_view name = "MarkOld"; using Fn = Fn_MarkOld; };
    ::System::Void MarkOld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_MARKOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_MARKOLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkOld() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_m_TryMarkOldWithOldPrefsData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMarkOldWithOldPrefsData { static constexpr ::std::uintptr_t rva = 0xD754030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMarkOldWithOldPrefsData"; using Fn = Fn_m_TryMarkOldWithOldPrefsData; };
    ::System::Void m_TryMarkOldWithOldPrefsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_TRYMARKOLDWITHOLDPREFSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_TRYMARKOLDWITHOLDPREFSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowEarlyAccessRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowEarlyAccessRedDot { static constexpr ::std::uintptr_t rva = 0xD7535C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowEarlyAccessRedDot"; using Fn = Fn_m_IsShowEarlyAccessRedDot; };
    ::System::Boolean m_IsShowEarlyAccessRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISSHOWEARLYACCESSREDDOT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualMarkOld = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualMarkOld { static constexpr ::std::uintptr_t rva = 0xD738D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualMarkOld"; using Fn = Fn_ManualMarkOld; };
    ::System::Void ManualMarkOld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_MANUALMARKOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_MANUALMARKOLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRedDotStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDotStatus { static constexpr ::std::uintptr_t rva = 0xD754450u; static constexpr int slot = 52; static constexpr ::std::string_view name = "UpdateRedDotStatus"; using Fn = Fn_UpdateRedDotStatus; };
    ::System::Void UpdateRedDotStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_UPDATEREDDOTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_UPDATEREDDOTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRedDotStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_get_ResidentExtraData = ::RPG::Client::ActivityPanelResidentExtraData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentExtraData { static constexpr ::std::uintptr_t rva = 0xD754610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentExtraData"; using Fn = Fn_get_ResidentExtraData; };
    ::RPG::Client::ActivityPanelResidentExtraData* get_ResidentExtraData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTEXTRADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelResidentExtraData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTEXTRADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResidentAdaptor = ::RPG::Client::ActivityPanelDataResidentAdaptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentAdaptor { static constexpr ::std::uintptr_t rva = 0xD754620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentAdaptor"; using Fn = Fn_get_ResidentAdaptor; };
    ::RPG::Client::ActivityPanelDataResidentAdaptor* get_ResidentAdaptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTADAPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelDataResidentAdaptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_RESIDENTADAPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xD74B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelDesc { static constexpr ::std::uintptr_t rva = 0xD754680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelDesc"; using Fn = Fn_get_PanelDesc; };
    ::RPG::Client::TextID get_PanelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroDesc { static constexpr ::std::uintptr_t rva = 0xD754840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroDesc"; using Fn = Fn_get_IntroDesc; };
    ::RPG::Client::TextID get_IntroDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_INTRODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_INTRODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemList { static constexpr ::std::uintptr_t rva = 0xD754A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemList"; using Fn = Fn_get_DisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_DisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemManualSort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemManualSort { static constexpr ::std::uintptr_t rva = 0xD754B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemManualSort"; using Fn = Fn_get_DisplayItemManualSort; };
    ::System::Boolean get_DisplayItemManualSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMMANUALSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_DISPLAYITEMMANUALSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPrefab { static constexpr ::std::uintptr_t rva = 0xD736C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPrefab"; using Fn = Fn_get_UIPrefab; };
    ::System::String* get_UIPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_UIPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_UIPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIcon { static constexpr ::std::uintptr_t rva = 0xD754CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabIcon"; using Fn = Fn_get_TabIcon; };
    ::System::String* get_TabIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_TABICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_TABICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditions = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditions { static constexpr ::std::uintptr_t rva = 0xD7511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditions"; using Fn = Fn_get_UnlockConditions; };
    ::System::String* get_UnlockConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_UNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_UNLOCKCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishType = ::RPG::GameCore::ActivityPanelFinishType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xD737130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::RPG::GameCore::ActivityPanelFinishType get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityPanelFinishType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishConditions = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditions { static constexpr ::std::uintptr_t rva = 0xD751220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditions"; using Fn = Fn_get_FinishConditions; };
    ::System::String* get_FinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_FINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DailyHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyHint { static constexpr ::std::uintptr_t rva = 0xD753AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyHint"; using Fn = Fn_get_DailyHint; };
    ::System::Boolean get_DailyHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_DAILYHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_DAILYHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xD754D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleName { static constexpr ::std::uintptr_t rva = 0xD754D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleName"; using Fn = Fn_get_TitleName; };
    ::RPG::Client::TextID get_TitleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_TITLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_TITLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PanelBriefDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelBriefDesc { static constexpr ::std::uintptr_t rva = 0xD754DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PanelBriefDesc"; using Fn = Fn_get_PanelBriefDesc; };
    ::RPG::Client::TextID get_PanelBriefDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELBRIEFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_PANELBRIEFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagDesc { static constexpr ::std::uintptr_t rva = 0xD754E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagDesc"; using Fn = Fn_get_TagDesc; };
    ::RPG::Client::TextID get_TagDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xD754ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppObject* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityThemeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityThemeID { static constexpr ::std::uintptr_t rva = 0xD754F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityThemeID"; using Fn = Fn_get_ActivityThemeID; };
    ::System::UInt32 get_ActivityThemeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ACTIVITYTHEMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ACTIVITYTHEMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Theme = ::RPG::GameCore::ActivityThemeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Theme { static constexpr ::std::uintptr_t rva = 0xD754F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Theme"; using Fn = Fn_get_Theme; };
    ::RPG::GameCore::ActivityThemeRow* get_Theme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_THEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityThemeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_THEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkipSwitchStoryLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipSwitchStoryLine { static constexpr ::std::uintptr_t rva = 0xD754FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipSwitchStoryLine"; using Fn = Fn_get_IsSkipSwitchStoryLine; };
    ::System::Boolean get_IsSkipSwitchStoryLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSKIPSWITCHSTORYLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSKIPSWITCHSTORYLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSocialShow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSocialShow { static constexpr ::std::uintptr_t rva = 0xD755030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSocialShow"; using Fn = Fn_get_IsSocialShow; };
    ::System::UInt32 get_IsSocialShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSOCIALSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_ISSOCIALSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideVideoID { static constexpr ::std::uintptr_t rva = 0xD755080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideVideoID"; using Fn = Fn_get_GuideVideoID; };
    ::System::UInt32 get_GuideVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_GUIDEVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_GUIDEVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortedDisplayItemList = ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedDisplayItemList { static constexpr ::std::uintptr_t rva = 0xD7550D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortedDisplayItemList"; using Fn = Fn_get_SortedDisplayItemList; };
    ::Il2CppArray<::RPG::Client::ActivityRewardItem*>* get_SortedDisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTEDDISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityRewardItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_GET_SORTEDDISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCachedDisplayItemListDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCachedDisplayItemListDirty { static constexpr ::std::uintptr_t rva = 0xD755130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCachedDisplayItemListDirty"; using Fn = Fn_m_IsCachedDisplayItemListDirty; };
    ::System::Boolean m_IsCachedDisplayItemListDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_ISCACHEDDISPLAYITEMLISTDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_ISCACHEDDISPLAYITEMLISTDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDisplayItemList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDisplayItemList { static constexpr ::std::uintptr_t rva = 0xD755270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisplayItemList"; using Fn = Fn_m_RefreshDisplayItemList; };
    ::System::Void m_RefreshDisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_REFRESHDISPLAYITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_REFRESHDISPLAYITEMLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_RelatedActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_RelatedActivityID { static constexpr ::std::uintptr_t rva = 0xD755450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_RelatedActivityID"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_RelatedActivityID; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_RelatedActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_RELATEDACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_RelatedActivityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_PanelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_PanelID { static constexpr ::std::uintptr_t rva = 0xD755500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_PanelID"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_PanelID; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_PanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_PANELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_PanelID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_GuideTakeMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_GuideTakeMission { static constexpr ::std::uintptr_t rva = 0xD755550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_GuideTakeMission"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_GuideTakeMission; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_GuideTakeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDETAKEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_GuideTakeMission() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_GuideGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_GuideGoto { static constexpr ::std::uintptr_t rva = 0xD7555B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_GuideGoto"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_GuideGoto; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_GuideGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_GUIDEGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_GuideGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RPG_Client_IActivityPanelReportable_get_ActivityGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IActivityPanelReportable_get_ActivityGoto { static constexpr ::std::uintptr_t rva = 0xD755610u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RPG.Client.IActivityPanelReportable.get_ActivityGoto"; using Fn = Fn_RPG_Client_IActivityPanelReportable_get_ActivityGoto; };
    ::System::UInt32 RPG_Client_IActivityPanelReportable_get_ActivityGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELDATA_RPG_CLIENT_IACTIVITYPANELREPORTABLE_GET_ACTIVITYGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_Client_IActivityPanelReportable_get_ActivityGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelData) == 0xA0, "ActivityPanelData size mismatch");
static_assert(offsetof(ActivityPanelData, m_PanelTemplate_k_u_BackingField) == 0x10, "ActivityPanelData.m_PanelTemplate_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_UnlockChecker) == 0x30, "ActivityPanelData.m_UnlockChecker offset mismatch");
static_assert(offsetof(ActivityPanelData, m_SortedDisplayItemList) == 0x38, "ActivityPanelData.m_SortedDisplayItemList offset mismatch");
static_assert(offsetof(ActivityPanelData, m_Tags_ReadOnly) == 0x40, "ActivityPanelData.m_Tags_ReadOnly offset mismatch");
static_assert(offsetof(ActivityPanelData, m_WaitEndTask) == 0x48, "ActivityPanelData.m_WaitEndTask offset mismatch");
static_assert(offsetof(ActivityPanelData, m_Row) == 0x50, "ActivityPanelData.m_Row offset mismatch");
static_assert(offsetof(ActivityPanelData, m_Tags) == 0x58, "ActivityPanelData.m_Tags offset mismatch");
static_assert(offsetof(ActivityPanelData, m_FinishConditionChecker) == 0x60, "ActivityPanelData.m_FinishConditionChecker offset mismatch");
static_assert(offsetof(ActivityPanelData, m_ResidentAdaptor_k_u_BackingField) == 0x68, "ActivityPanelData.m_ResidentAdaptor_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_WaitOpenTask) == 0x70, "ActivityPanelData.m_WaitOpenTask offset mismatch");
static_assert(offsetof(ActivityPanelData, m_RelatedActivity_k_u_BackingField) == 0x78, "ActivityPanelData.m_RelatedActivity_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_ResidentExtraData_k_u_BackingField) == 0x80, "ActivityPanelData.m_ResidentExtraData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_StateData_k_u_BackingField) == 0x88, "ActivityPanelData.m_StateData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_CacheIsInResident) == 0x90, "ActivityPanelData.m_CacheIsInResident offset mismatch");
static_assert(offsetof(ActivityPanelData, m_IsFullCompleted_k_u_BackingField) == 0x91, "ActivityPanelData.m_IsFullCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPanelData, m_CachePlayerLevel) == 0x94, "ActivityPanelData.m_CachePlayerLevel offset mismatch");
static_assert(offsetof(ActivityPanelData, m_PanelID_k_u_BackingField) == 0x98, "ActivityPanelData.m_PanelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
