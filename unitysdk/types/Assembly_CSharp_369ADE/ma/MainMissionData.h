#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionWaypointInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_MAINMISSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE915850)
#define RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMIN_OFFSET UNITYSDK_OFFSET(0xE90C360)
#define RPG_CLIENT_MAINMISSIONDATA_ONOUTOFRANGEMIN_OFFSET UNITYSDK_OFFSET(0xE90C5D0)
#define RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE90C6A0)
#define RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHEND_OFFSET UNITYSDK_OFFSET(0xE90C8F0)
#define RPG_CLIENT_MAINMISSIONDATA_ONMAPCREATED_OFFSET UNITYSDK_OFFSET(0xE90CC00)
#define RPG_CLIENT_MAINMISSIONDATA_ONENTERADVENTUREPHASE_OFFSET UNITYSDK_OFFSET(0xE90CEA0)
#define RPG_CLIENT_MAINMISSIONDATA_ONCHANGETRACKMISSION_OFFSET UNITYSDK_OFFSET(0xE90D8D0)
#define RPG_CLIENT_MAINMISSIONDATA_ONCURRENTREGIONUPDATED_OFFSET UNITYSDK_OFFSET(0xE90D960)
#define RPG_CLIENT_MAINMISSIONDATA_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE90D9F0)
#define RPG_CLIENT_MAINMISSIONDATA_ONTAKENMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE90DA80)
#define RPG_CLIENT_MAINMISSIONDATA_ONFCVCHANGE_OFFSET UNITYSDK_OFFSET(0xE90DB40)
#define RPG_CLIENT_MAINMISSIONDATA_ONREGIONERASTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE90DC10)
#define RPG_CLIENT_MAINMISSIONDATA_ONERAFLIPEXITCONTROL_OFFSET UNITYSDK_OFFSET(0xE90DCE0)
#define RPG_CLIENT_MAINMISSIONDATA_ONPROPTIMELINESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE90DDB0)
#define RPG_CLIENT_MAINMISSIONDATA_ONHOYOGROUPACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xE90DE80)
#define RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMTELEPORTTOGAME_OFFSET UNITYSDK_OFFSET(0xE90E4F0)
#define RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMLEAVEGAME_OFFSET UNITYSDK_OFFSET(0xE90E590)
#define RPG_CLIENT_MAINMISSIONDATA_HASFASTCOMPLETECONFIG_OFFSET UNITYSDK_OFFSET(0xE90E630)
#define RPG_CLIENT_MAINMISSIONDATA_CHECKISACTIVEFASTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE90E7B0)
#define RPG_CLIENT_MAINMISSIONDATA_TRYGETFASTCOMPLETEANCHOR_OFFSET UNITYSDK_OFFSET(0xE90EA70)
#define RPG_CLIENT_MAINMISSIONDATA_SETCURFASTCOMPLETEFINISH_OFFSET UNITYSDK_OFFSET(0xE90EB30)
#define RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETETRIGGERTIME_OFFSET UNITYSDK_OFFSET(0xE90F110)
#define RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETECONFIG_OFFSET UNITYSDK_OFFSET(0xE90E680)
#define RPG_CLIENT_MAINMISSIONDATA_ISACTIVEFASTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE90E820)
#define RPG_CLIENT_MAINMISSIONDATA_ONFASTCOMPLETEACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xE90E990)
#define RPG_CLIENT_MAINMISSIONDATA_GETCURFIVEDIMSERVICES_OFFSET UNITYSDK_OFFSET(0xE90EC30)
#define RPG_CLIENT_MAINMISSIONDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE90D020)
#define RPG_CLIENT_MAINMISSIONDATA_ONGROUPPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xE90FDD0)
#define RPG_CLIENT_MAINMISSIONDATA_INITLISTENGROUPPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE90FE30)
#define RPG_CLIENT_MAINMISSIONDATA_UNINITLISTENGROUPPROPERTIES_OFFSET UNITYSDK_OFFSET(0xE910220)
#define RPG_CLIENT_MAINMISSIONDATA_REGISTERGROUPPROPERTYCALLBACK_OFFSET UNITYSDK_OFFSET(0xE90E070)
#define RPG_CLIENT_MAINMISSIONDATA_UNREGISTERALLGROUPPROPERTYCALLBACK_OFFSET UNITYSDK_OFFSET(0xE90E2B0)
#define RPG_CLIENT_MAINMISSIONDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xE90D6C0)
#define RPG_CLIENT_MAINMISSIONDATA_STEP_OFFSET UNITYSDK_OFFSET(0xE910930)
#define RPG_CLIENT_MAINMISSIONDATA_BACKTRACE_OFFSET UNITYSDK_OFFSET(0xE910D40)
#define RPG_CLIENT_MAINMISSIONDATA_CHECKFORWARDCONDITION_OFFSET UNITYSDK_OFFSET(0xE9116C0)
#define RPG_CLIENT_MAINMISSIONDATA_FORWARD_OFFSET UNITYSDK_OFFSET(0xE910C90)
#define RPG_CLIENT_MAINMISSIONDATA_PROLOGUE_OFFSET UNITYSDK_OFFSET(0xE910AD0)
#define RPG_CLIENT_MAINMISSIONDATA_EPILOGUE_OFFSET UNITYSDK_OFFSET(0xE910F40)
#define RPG_CLIENT_MAINMISSIONDATA_PROCESSFASTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE90FC60)
#define RPG_CLIENT_MAINMISSIONDATA_DISPLAY_OFFSET UNITYSDK_OFFSET(0xE910FA0)
#define RPG_CLIENT_MAINMISSIONDATA_NEEDSHOWASSISTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE911D20)
#define RPG_CLIENT_MAINMISSIONDATA_CLEARFASTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE9122E0)
#define RPG_CLIENT_MAINMISSIONDATA_ONDISPLAYASSISTWAYPOINTCHANGE_OFFSET UNITYSDK_OFFSET(0xE910530)
#define RPG_CLIENT_MAINMISSIONDATA_ISFASTCOMPLETEDATACHANGE_OFFSET UNITYSDK_OFFSET(0xE912360)
#define RPG_CLIENT_MAINMISSIONDATA_SETFASTCOMPLETEDATA_OFFSET UNITYSDK_OFFSET(0xE9123E0)
#define RPG_CLIENT_MAINMISSIONDATA_UPDATESERVERFASTCOMPLETEPREFS_OFFSET UNITYSDK_OFFSET(0xE90EDA0)
#define RPG_CLIENT_MAINMISSIONDATA_DOESBACKTRACECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE911660)
#define RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE911B20)
#define RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_2 UNITYSDK_OFFSET(0xE912530)
#define RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_3 UNITYSDK_OFFSET(0xE912730)
#define RPG_CLIENT_MAINMISSIONDATA_DOESDISTANCECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE9117D0)
#define RPG_CLIENT_MAINMISSIONDATA_DOESPROPSTATECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE912F50)
#define RPG_CLIENT_MAINMISSIONDATA_DOESFCVCONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE913250)
#define RPG_CLIENT_MAINMISSIONDATA_DOSEERAREGIONERAFLIPSTATECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE9136B0)
#define RPG_CLIENT_MAINMISSIONDATA_DOSEPROPERAFLIPSHOWCONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE9138C0)
#define RPG_CLIENT_MAINMISSIONDATA_DOSEPROPTIMELINESTATECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE913C20)
#define RPG_CLIENT_MAINMISSIONDATA_DOSEGROUPPROPERTYCONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE913FF0)
#define RPG_CLIENT_MAINMISSIONDATA_DOESPOSECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xE911880)
#define RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE914430)
#define RPG_CLIENT_MAINMISSIONDATA_ISASSISTDATAPREPARED_OFFSET UNITYSDK_OFFSET(0xE90D660)
#define RPG_CLIENT_MAINMISSIONDATA_REFRESHINUSEASSITWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE910690)
#define RPG_CLIENT_MAINMISSIONDATA_IFUSEASSISTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE90F230)
#define RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xE9108F0)
#define RPG_CLIENT_MAINMISSIONDATA_HIDECURDISPLAYASSISTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE9104C0)
#define RPG_CLIENT_MAINMISSIONDATA_RESETASSISTWAYPOINTLOGIC_OFFSET UNITYSDK_OFFSET(0xE90CC50)
#define RPG_CLIENT_MAINMISSIONDATA_UPDATEHASSISTWAYPOINTSERVERPREFS_OFFSET UNITYSDK_OFFSET(0xE911F30)
#define RPG_CLIENT_MAINMISSIONDATA_PROCESSCONDITIONINVERSE_OFFSET UNITYSDK_OFFSET(0xE914220)
#define RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_OFFSET UNITYSDK_OFFSET(0xE90C520)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ASSISTACTIVE_OFFSET UNITYSDK_OFFSET(0xE914800)
#define RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMINLEGACY_OFFSET UNITYSDK_OFFSET(0xE90C450)
#define RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGELEGACY_OFFSET UNITYSDK_OFFSET(0xE90C7B0)
#define RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHENDLEGACY_OFFSET UNITYSDK_OFFSET(0xE90C9C0)
#define RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONFAILLEGACY_OFFSET UNITYSDK_OFFSET(0xE914AE0)
#define RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATEBACKTRACELEGACY_OFFSET UNITYSDK_OFFSET(0xE915110)
#define RPG_CLIENT_MAINMISSIONDATA_REFRESHASSISTWAYPOINTLEGACY_OFFSET UNITYSDK_OFFSET(0xE9103A0)
#define RPG_CLIENT_MAINMISSIONDATA_NOTIFYASSISTWAYPOINTLEGACY_OFFSET UNITYSDK_OFFSET(0xE914E20)
#define RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONMEETFORNOTIFYLEGACY_OFFSET UNITYSDK_OFFSET(0xE915550)
#define RPG_CLIENT_MAINMISSIONDATA_IFMAPROTATIONPOSECONDITIONFAILLEGACY_OFFSET UNITYSDK_OFFSET(0xE914840)
#define RPG_CLIENT_MAINMISSIONDATA_ISALREADYINRANGEMINLEGACY_OFFSET UNITYSDK_OFFSET(0xE9154C0)
#define RPG_CLIENT_MAINMISSIONDATA_ADDSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE916370)
#define RPG_CLIENT_MAINMISSIONDATA_INITMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE915C10)
#define RPG_CLIENT_MAINMISSIONDATA_GETSUBMISSIONGROUPS_OFFSET UNITYSDK_OFFSET(0xE916B70)
#define RPG_CLIENT_MAINMISSIONDATA_DELETESUBMISSION_OFFSET UNITYSDK_OFFSET(0xE916E10)
#define RPG_CLIENT_MAINMISSIONDATA_ISROGUEMISSION_OFFSET UNITYSDK_OFFSET(0xE917860)
#define RPG_CLIENT_MAINMISSIONDATA_GETACTIVITYENDDATETIME_OFFSET UNITYSDK_OFFSET(0xE917B80)
#define RPG_CLIENT_MAINMISSIONDATA_GETSCHEDULEENDDATETIME_OFFSET UNITYSDK_OFFSET(0xE917F10)
#define RPG_CLIENT_MAINMISSIONDATA_ISINEXPECTEDENTRANCE_OFFSET UNITYSDK_OFFSET(0xE918280)
#define RPG_CLIENT_MAINMISSIONDATA_ISINTARGETFLOOR_OFFSET UNITYSDK_OFFSET(0xE918310)
#define RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINFO_OFFSET UNITYSDK_OFFSET(0xE9184B0)
#define RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE918FC0)
#define RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWINMAPSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE9191B0)
#define RPG_CLIENT_MAINMISSIONDATA_CHECKDATAINIT_OFFSET UNITYSDK_OFFSET(0xE919750)
#define RPG_CLIENT_MAINMISSIONDATA_BUILDMONITORSUBMISSIONRELATIONLOOKUP_OFFSET UNITYSDK_OFFSET(0xE919520)
#define RPG_CLIENT_MAINMISSIONDATA_GET_NAMESTR_OFFSET UNITYSDK_OFFSET(0xE9197F0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPENAME_OFFSET UNITYSDK_OFFSET(0xE919880)
#define RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEPRIORITY_OFFSET UNITYSDK_OFFSET(0xE9198F0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xE919940)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xE919990)
#define RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEICONMINI_OFFSET UNITYSDK_OFFSET(0xE9199E0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERDISPLAYPRIORITY_OFFSET UNITYSDK_OFFSET(0xE919A30)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xE919A80)
#define RPG_CLIENT_MAINMISSIONDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xE919AD0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE919B20)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERROW_OFFSET UNITYSDK_OFFSET(0xE919D50)
#define RPG_CLIENT_MAINMISSIONDATA_GET_SUBMISSIONS_OFFSET UNITYSDK_OFFSET(0xE917B30)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE919D90)
#define RPG_CLIENT_MAINMISSIONDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE919DA0)
#define RPG_CLIENT_MAINMISSIONDATA_ISFINISHINVERSE_OFFSET UNITYSDK_OFFSET(0xE919DB0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE919EB0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWINMAP_OFFSET UNITYSDK_OFFSET(0xE91A040)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE91A1B0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISMUTENAV_OFFSET UNITYSDK_OFFSET(0xE91A220)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET UNITYSDK_OFFSET(0xE91A3B0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISSTART_OFFSET UNITYSDK_OFFSET(0xE91A550)
#define RPG_CLIENT_MAINMISSIONDATA_ISSTARTINVERSE_OFFSET UNITYSDK_OFFSET(0xE91A660)
#define RPG_CLIENT_MAINMISSIONDATA_GET_TARGETLOCATION_OFFSET UNITYSDK_OFFSET(0xE91A8F0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_TRACKICONPATH_OFFSET UNITYSDK_OFFSET(0xE91AAE0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISFLOORCONNECTED_OFFSET UNITYSDK_OFFSET(0xE91AE60)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISHAVEFINISHEDSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE91B010)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISSUBTITLEVALID_OFFSET UNITYSDK_OFFSET(0xE91B110)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERSEQUENCE_OFFSET UNITYSDK_OFFSET(0xE91B1A0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_TYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xE91B210)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CURASSISTWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE91B2A0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xE91B2E0)
#define RPG_CLIENT_MAINMISSIONDATA_GET_MAINMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xE91B330)
#define RPG_CLIENT_MAINMISSIONDATA_SET_MAINMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xE91B340)
#define RPG_CLIENT_MAINMISSIONDATA_GET_DISPLAYPRIORITY_OFFSET UNITYSDK_OFFSET(0xE91B350)
#define RPG_CLIENT_MAINMISSIONDATA_SET_DISPLAYPRIORITY_OFFSET UNITYSDK_OFFSET(0xE91B360)
#define RPG_CLIENT_MAINMISSIONDATA_GET_ISCONFIGSHOW_OFFSET UNITYSDK_OFFSET(0xE91B370)
#define RPG_CLIENT_MAINMISSIONDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE91B3C0)
#define RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_B_59_0_OFFSET UNITYSDK_OFFSET(0xE91B490)
#define RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_B_68_0_OFFSET UNITYSDK_OFFSET(0xE91B4A0)

namespace RPG::Client {
namespace offsets {
struct MainMissionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69255u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChapterCfg = 0x10u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_m_PiplelineData = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayAssistWaypoint = 0x28u;
    static constexpr ::std::size_t kField_m_StepCoroutine = 0x30u;
    static constexpr ::std::size_t kField_m_TypeCfg = 0x38u;
    static constexpr ::std::size_t kField_m_SubMissions = 0x40u;
    static constexpr ::std::size_t kField_m_SubMissionGroupDict = 0x48u;
    static constexpr ::std::size_t kField_m_TempListenGroupProperty = 0x50u;
    static constexpr ::std::size_t kField_m_TempIDs = 0x58u;
    static constexpr ::std::size_t kField_m_AssistWayPointListenProperties = 0x60u;
    static constexpr ::std::size_t kField_m_AssistWaypointSubMissionIDList = 0x68u;
    static constexpr ::std::size_t kField_m_SubMissionGroupList = 0x70u;
    static constexpr ::std::size_t kField_m_FirstEnterAdventrueInited = 0x78u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x79u;
    static constexpr ::std::size_t kField_m_IsMissionDataInited = 0x7Au;
    static constexpr ::std::size_t kField_m_AssistActive = 0x7Bu;
    static constexpr ::std::size_t kField_m_DisplayIndex = 0x7Cu;
    static constexpr ::std::size_t kField_m_DisplayPriority_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MainMissionType_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_HasFastCompleteTimeStamp = 0x88u;
    static constexpr ::std::size_t kField_m_LastFastCompleteActive = 0x89u;
    static constexpr ::std::size_t kField_m_IsConfigShow = 0x8Au;
    static constexpr ::std::size_t kField_m_LastUsePackIndex = 0x8Cu;
    static constexpr ::std::size_t kField_m_InUsePackIndex = 0x90u;
    static constexpr ::std::size_t kField_m_FinishedFastCompleteEndIndex = 0x94u;
    static constexpr ::std::size_t kField_m_Index = 0x98u;
    static constexpr ::std::size_t kField_m_AssistDataInited = 0x9Cu;
    static constexpr ::std::size_t kField_m_ArealdyReachRangeMinLegacy = 0x9Du;
    static constexpr ::std::size_t kField_m_FinishedFastCompleteIndex = 0xA0u;
    static constexpr ::std::size_t kField_m_InUseFastCompleteIndex = 0xA4u;
    static constexpr ::std::size_t kField_m_FastCompleteTimeStamp = 0xA8u;
    static constexpr ::std::size_t kField_ID = 0xACu;
    static constexpr ::std::size_t kField_m_InUseIndexLimit = 0xB0u;
    static constexpr ::std::size_t kField_m_FastCompleteDisplayIndex = 0xB4u;
    static constexpr ::std::size_t kField_m_FastCompletePackIndex = 0xB8u;
    static constexpr ::std::size_t kField_m_InUseFastCompleteEndIndex = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE915850u;
    static constexpr ::std::uintptr_t kRva_OnHideWhenInRangeMin = 0xE90C360u;
    static constexpr ::std::uintptr_t kRva_OnOutOfRangeMin = 0xE90C5D0u;
    static constexpr ::std::uintptr_t kRva_OnPropStateChange = 0xE90C6A0u;
    static constexpr ::std::uintptr_t kRva_OnMapPoseSwitchEnd = 0xE90C8F0u;
    static constexpr ::std::uintptr_t kRva_OnMapCreated = 0xE90CC00u;
    static constexpr ::std::uintptr_t kRva_OnEnterAdventurePhase = 0xE90CEA0u;
    static constexpr ::std::uintptr_t kRva_OnChangeTrackMission = 0xE90D8D0u;
    static constexpr ::std::uintptr_t kRva_OnCurrentRegionUpdated = 0xE90D960u;
    static constexpr ::std::uintptr_t kRva_OnFinishSubMission = 0xE90D9F0u;
    static constexpr ::std::uintptr_t kRva_OnTakenMainMission = 0xE90DA80u;
    static constexpr ::std::uintptr_t kRva_OnFcvChange = 0xE90DB40u;
    static constexpr ::std::uintptr_t kRva_OnRegionEraStateChange = 0xE90DC10u;
    static constexpr ::std::uintptr_t kRva_OnEraFlipExitControl = 0xE90DCE0u;
    static constexpr ::std::uintptr_t kRva_OnPropTimelineStateChange = 0xE90DDB0u;
    static constexpr ::std::uintptr_t kRva_OnHoYoGroupActiveChange = 0xE90DE80u;
    static constexpr ::std::uintptr_t kRva_OnFiveDimTeleportToGame = 0xE90E4F0u;
    static constexpr ::std::uintptr_t kRva_OnFiveDimLeaveGame = 0xE90E590u;
    static constexpr ::std::uintptr_t kRva_HasFastCompleteConfig = 0xE90E630u;
    static constexpr ::std::uintptr_t kRva_CheckIsActiveFastComplete = 0xE90E7B0u;
    static constexpr ::std::uintptr_t kRva_TryGetFastCompleteAnchor = 0xE90EA70u;
    static constexpr ::std::uintptr_t kRva_SetCurFastCompleteFinish = 0xE90EB30u;
    static constexpr ::std::uintptr_t kRva_m_GetFastCompleteTriggerTime = 0xE90F110u;
    static constexpr ::std::uintptr_t kRva_m_GetFastCompleteConfig = 0xE90E680u;
    static constexpr ::std::uintptr_t kRva_m_IsActiveFastComplete = 0xE90E820u;
    static constexpr ::std::uintptr_t kRva_m_OnFastCompleteActiveChange = 0xE90E990u;
    static constexpr ::std::uintptr_t kRva_m_GetCurFiveDimServices = 0xE90EC30u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE90D020u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupPropertyChanged = 0xE90FDD0u;
    static constexpr ::std::uintptr_t kRva_m_InitListenGroupProperties = 0xE90FE30u;
    static constexpr ::std::uintptr_t kRva_m_UnInitListenGroupProperties = 0xE910220u;
    static constexpr ::std::uintptr_t kRva_m_RegisterGroupPropertyCallback = 0xE90E070u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterAllGroupPropertyCallback = 0xE90E2B0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xE90D6C0u;
    static constexpr ::std::uintptr_t kRva_m_Step = 0xE910930u;
    static constexpr ::std::uintptr_t kRva_m_Backtrace = 0xE910D40u;
    static constexpr ::std::uintptr_t kRva_m_CheckForwardCondition = 0xE9116C0u;
    static constexpr ::std::uintptr_t kRva_m_Forward = 0xE910C90u;
    static constexpr ::std::uintptr_t kRva_m_Prologue = 0xE910AD0u;
    static constexpr ::std::uintptr_t kRva_m_Epilogue = 0xE910F40u;
    static constexpr ::std::uintptr_t kRva_m_ProcessFastComplete = 0xE90FC60u;
    static constexpr ::std::uintptr_t kRva_m_Display = 0xE910FA0u;
    static constexpr ::std::uintptr_t kRva_m_NeedShowAssistWaypoint = 0xE911D20u;
    static constexpr ::std::uintptr_t kRva_m_ClearFastComplete = 0xE9122E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisplayAssistWayPointChange = 0xE910530u;
    static constexpr ::std::uintptr_t kRva_m_IsFastCompleteDataChange = 0xE912360u;
    static constexpr ::std::uintptr_t kRva_m_SetFastCompleteData = 0xE9123E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateServerFastCompletePrefs = 0xE90EDA0u;
    static constexpr ::std::uintptr_t kRva_m_DoesBacktraceConditionMeet = 0xE911660u;
    static constexpr ::std::uintptr_t kRva_m_DoesConditionMeet = 0xE911B20u;
    static constexpr ::std::uintptr_t kRva_m_DoesConditionMeet_2 = 0xE912530u;
    static constexpr ::std::uintptr_t kRva_m_DoesConditionMeet_3 = 0xE912730u;
    static constexpr ::std::uintptr_t kRva_m_DoesDistanceConditionMeet = 0xE9117D0u;
    static constexpr ::std::uintptr_t kRva_m_DoesPropStateConditionMeet = 0xE912F50u;
    static constexpr ::std::uintptr_t kRva_m_DoesFcvConditionMeet = 0xE913250u;
    static constexpr ::std::uintptr_t kRva_m_DoseEraRegionEraFlipStateConditionMeet = 0xE9136B0u;
    static constexpr ::std::uintptr_t kRva_m_DosePropEraFlipShowConditionMeet = 0xE9138C0u;
    static constexpr ::std::uintptr_t kRva_m_DosePropTimelineStateConditionMeet = 0xE913C20u;
    static constexpr ::std::uintptr_t kRva_m_DoseGroupPropertyConditionMeet = 0xE913FF0u;
    static constexpr ::std::uintptr_t kRva_m_DoesPoseConditionMeet = 0xE911880u;
    static constexpr ::std::uintptr_t kRva_m_InitAssistWaypoint = 0xE914430u;
    static constexpr ::std::uintptr_t kRva_m_IsAssistDataPrepared = 0xE90D660u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInUseAssitWaypoint = 0xE910690u;
    static constexpr ::std::uintptr_t kRva_m_IfUseAssistWaypoint = 0xE90F230u;
    static constexpr ::std::uintptr_t kRva_m_GetAssistWaypointIndex = 0xE9108F0u;
    static constexpr ::std::uintptr_t kRva_m_HideCurDisplayAssistWaypoint = 0xE9104C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetAssistWaypointLogic = 0xE90CC50u;
    static constexpr ::std::uintptr_t kRva_m_UpdatehAssistWaypointServerPrefs = 0xE911F30u;
    static constexpr ::std::uintptr_t kRva_m_ProcessConditionInverse = 0xE914220u;
    static constexpr ::std::uintptr_t kRva_m_CallStepInEndOfFrame = 0xE90C520u;
    static constexpr ::std::uintptr_t kRva_get_AssistActive = 0xE914800u;
    static constexpr ::std::uintptr_t kRva_OnHideWhenInRangeMinLegacy = 0xE90C450u;
    static constexpr ::std::uintptr_t kRva_OnPropStateChangeLegacy = 0xE90C7B0u;
    static constexpr ::std::uintptr_t kRva_OnMapPoseSwitchEndLegacy = 0xE90C9C0u;
    static constexpr ::std::uintptr_t kRva_m_IfPropStateConditionFailLegacy = 0xE914AE0u;
    static constexpr ::std::uintptr_t kRva_m_IfPropStateBacktraceLegacy = 0xE915110u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAssistWaypointLegacy = 0xE9103A0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyAssistWaypointLegacy = 0xE914E20u;
    static constexpr ::std::uintptr_t kRva_m_IfPropStateConditionMeetForNotifyLegacy = 0xE915550u;
    static constexpr ::std::uintptr_t kRva_m_IfMapRotationPoseConditionFailLegacy = 0xE914840u;
    static constexpr ::std::uintptr_t kRva_m_IsAlreadyInRangeMinLegacy = 0xE9154C0u;
    static constexpr ::std::uintptr_t kRva_AddSubMission = 0xE916370u;
    static constexpr ::std::uintptr_t kRva_InitMissionData = 0xE915C10u;
    static constexpr ::std::uintptr_t kRva_GetSubMissionGroups = 0xE916B70u;
    static constexpr ::std::uintptr_t kRva_DeleteSubMission = 0xE916E10u;
    static constexpr ::std::uintptr_t kRva_IsRogueMission = 0xE917860u;
    static constexpr ::std::uintptr_t kRva_GetActivityEndDateTime = 0xE917B80u;
    static constexpr ::std::uintptr_t kRva_GetScheduleEndDateTime = 0xE917F10u;
    static constexpr ::std::uintptr_t kRva_IsInExpectedEntrance = 0xE918280u;
    static constexpr ::std::uintptr_t kRva_IsInTargetFloor = 0xE918310u;
    static constexpr ::std::uintptr_t kRva_GetAssistWaypointInfo = 0xE9184B0u;
    static constexpr ::std::uintptr_t kRva_GetFirstStartAndShowSubMission = 0xE918FC0u;
    static constexpr ::std::uintptr_t kRva_GetFirstStartAndShowInMapSubMission = 0xE9191B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckDataInit = 0xE919750u;
    static constexpr ::std::uintptr_t kRva_m_BuildMonitorSubMissionRelationLookup = 0xE919520u;
    static constexpr ::std::uintptr_t kRva_get_NameStr = 0xE9197F0u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeName = 0xE919880u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypePriority = 0xE9198F0u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeColor = 0xE919940u;
    static constexpr ::std::uintptr_t kRva_get_ChapterTypeColor = 0xE919990u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeIconMini = 0xE9199E0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterDisplayPriority = 0xE919A30u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xE919A80u;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xE919AD0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE919B20u;
    static constexpr ::std::uintptr_t kRva_get_ChapterRow = 0xE919D50u;
    static constexpr ::std::uintptr_t kRva_get_SubMissions = 0xE917B30u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xE919D90u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xE919DA0u;
    static constexpr ::std::uintptr_t kRva_IsFinishInVerse = 0xE919DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE919EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInMap = 0xE91A040u;
    static constexpr ::std::uintptr_t kRva_get_IsShowRedDot = 0xE91A1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsMuteNav = 0xE91A220u;
    static constexpr ::std::uintptr_t kRva_get_IsTakenAndNotstarted = 0xE91A3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsStart = 0xE91A550u;
    static constexpr ::std::uintptr_t kRva_IsStartInVerse = 0xE91A660u;
    static constexpr ::std::uintptr_t kRva_get_TargetLocation = 0xE91A8F0u;
    static constexpr ::std::uintptr_t kRva_get_TrackIconPath = 0xE91AAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFloorConnected = 0xE91AE60u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveFinishedSubMission = 0xE91B010u;
    static constexpr ::std::uintptr_t kRva_get_IsSubtitleValid = 0xE91B110u;
    static constexpr ::std::uintptr_t kRva_get_ChapterSequence = 0xE91B1A0u;
    static constexpr ::std::uintptr_t kRva_get_TypeIconPath = 0xE91B210u;
    static constexpr ::std::uintptr_t kRva_get_CurAssistWaypoint = 0xE91B2A0u;
    static constexpr ::std::uintptr_t kRva_get_SubType = 0xE91B2E0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionType = 0xE91B330u;
    static constexpr ::std::uintptr_t kRva_set_MainMissionType = 0xE91B340u;
    static constexpr ::std::uintptr_t kRva_get_DisplayPriority = 0xE91B350u;
    static constexpr ::std::uintptr_t kRva_set_DisplayPriority = 0xE91B360u;
    static constexpr ::std::uintptr_t kRva_get_IsConfigShow = 0xE91B370u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE91B3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitAssistWaypoint_b_u_59_0 = 0xE91B490u;
    static constexpr ::std::uintptr_t kRva_u_u_CallStepInEndOfFrame_b_u_68_0 = 0xE91B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionData_TypeDefinitionIndex = 69255u;
#pragma pack(push, 1)
class MainMissionData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MainMissionData__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MainMissionData__u_u_c_u_DisplayClass14_0;
    ::RPG::GameCore::MissionChapterConfigRow* m_ChapterCfg; // 0x10
    ::RPG::GameCore::MainMissionRow* Row; // 0x18
    ::JOINMAIDIOJ* m_PiplelineData; // 0x20
    ::RPG::GameCore::AssistWayPoint* m_DisplayAssistWaypoint; // 0x28
    ::UnityEngine::Coroutine* m_StepCoroutine; // 0x30
    ::RPG::GameCore::MainMissionTypeConfigRow* m_TypeCfg; // 0x38
    ::Il2CppList<::RPG::Client::SubMissionData*>* m_SubMissions; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ISubMissionGroupData*>* m_SubMissionGroupDict; // 0x48
    ::DMGNMNNDEDE* m_TempListenGroupProperty; // 0x50
    ::Il2CppList<::System::UInt32>* m_TempIDs; // 0x58
    ::Il2CppList<::DMGNMNNDEDE*>* m_AssistWayPointListenProperties; // 0x60
    ::Il2CppList<::System::UInt32>* m_AssistWaypointSubMissionIDList; // 0x68
    ::Il2CppList<::RPG::Client::ISubMissionGroupData*>* m_SubMissionGroupList; // 0x70
    ::System::Boolean m_FirstEnterAdventrueInited; // 0x78
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x79
    ::System::Boolean m_IsMissionDataInited; // 0x7A
    ::System::Boolean m_AssistActive; // 0x7B
    ::System::Int32 m_DisplayIndex; // 0x7C
    ::System::UInt32 m_DisplayPriority_k_u_BackingField; // 0x80
    ::RPG::GameCore::MainMissionType m_MainMissionType_k_u_BackingField; // 0x84
    ::System::Boolean m_HasFastCompleteTimeStamp; // 0x88
    ::System::Boolean m_LastFastCompleteActive; // 0x89
    ::System::Boolean m_IsConfigShow; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Int32 m_LastUsePackIndex; // 0x8C
    ::System::Int32 m_InUsePackIndex; // 0x90
    ::System::Int32 m_FinishedFastCompleteEndIndex; // 0x94
    ::System::Int32 m_Index; // 0x98
    ::System::Boolean m_AssistDataInited; // 0x9C
    ::System::Boolean m_ArealdyReachRangeMinLegacy; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::Int32 m_FinishedFastCompleteIndex; // 0xA0
    ::System::Int32 m_InUseFastCompleteIndex; // 0xA4
    ::System::UInt32 m_FastCompleteTimeStamp; // 0xA8
    ::System::UInt32 ID; // 0xAC
    ::System::Int32 m_InUseIndexLimit; // 0xB0
    ::System::Int32 m_FastCompleteDisplayIndex; // 0xB4
    ::System::Int32 m_FastCompletePackIndex; // 0xB8
    ::System::Int32 m_InUseFastCompleteEndIndex; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE915850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHideWhenInRangeMin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHideWhenInRangeMin { static constexpr ::std::uintptr_t rva = 0xE90C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideWhenInRangeMin"; using Fn = Fn_OnHideWhenInRangeMin; };
    ::System::Void OnHideWhenInRangeMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOutOfRangeMin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOutOfRangeMin { static constexpr ::std::uintptr_t rva = 0xE90C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOutOfRangeMin"; using Fn = Fn_OnOutOfRangeMin; };
    ::System::Void OnOutOfRangeMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONOUTOFRANGEMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONOUTOFRANGEMIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropStateChange = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_OnPropStateChange { static constexpr ::std::uintptr_t rva = 0xE90C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropStateChange"; using Fn = Fn_OnPropStateChange; };
    ::System::Void OnPropStateChange(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PropState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnMapPoseSwitchEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapPoseSwitchEnd { static constexpr ::std::uintptr_t rva = 0xE90C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMapPoseSwitchEnd"; using Fn = Fn_OnMapPoseSwitchEnd; };
    ::System::Void OnMapPoseSwitchEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMapCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapCreated { static constexpr ::std::uintptr_t rva = 0xE90CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMapCreated"; using Fn = Fn_OnMapCreated; };
    ::System::Void OnMapCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONMAPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONMAPCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterAdventurePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterAdventurePhase { static constexpr ::std::uintptr_t rva = 0xE90CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterAdventurePhase"; using Fn = Fn_OnEnterAdventurePhase; };
    ::System::Void OnEnterAdventurePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONENTERADVENTUREPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONENTERADVENTUREPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChangeTrackMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChangeTrackMission { static constexpr ::std::uintptr_t rva = 0xE90D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeTrackMission"; using Fn = Fn_OnChangeTrackMission; };
    ::System::Void OnChangeTrackMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONCHANGETRACKMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONCHANGETRACKMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCurrentRegionUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCurrentRegionUpdated { static constexpr ::std::uintptr_t rva = 0xE90D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCurrentRegionUpdated"; using Fn = Fn_OnCurrentRegionUpdated; };
    ::System::Void OnCurrentRegionUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONCURRENTREGIONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONCURRENTREGIONUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFinishSubMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xE90D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinishSubMission"; using Fn = Fn_OnFinishSubMission; };
    ::System::Void OnFinishSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTakenMainMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTakenMainMission { static constexpr ::std::uintptr_t rva = 0xE90DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTakenMainMission"; using Fn = Fn_OnTakenMainMission; };
    ::System::Void OnTakenMainMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONTAKENMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONTAKENMAINMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFcvChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFcvChange { static constexpr ::std::uintptr_t rva = 0xE90DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFcvChange"; using Fn = Fn_OnFcvChange; };
    ::System::Void OnFcvChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONFCVCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONFCVCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRegionEraStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRegionEraStateChange { static constexpr ::std::uintptr_t rva = 0xE90DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRegionEraStateChange"; using Fn = Fn_OnRegionEraStateChange; };
    ::System::Void OnRegionEraStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONREGIONERASTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONREGIONERASTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEraFlipExitControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEraFlipExitControl { static constexpr ::std::uintptr_t rva = 0xE90DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEraFlipExitControl"; using Fn = Fn_OnEraFlipExitControl; };
    ::System::Void OnEraFlipExitControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONERAFLIPEXITCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONERAFLIPEXITCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropTimelineStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPropTimelineStateChange { static constexpr ::std::uintptr_t rva = 0xE90DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropTimelineStateChange"; using Fn = Fn_OnPropTimelineStateChange; };
    ::System::Void OnPropTimelineStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONPROPTIMELINESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONPROPTIMELINESTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHoYoGroupActiveChange = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnHoYoGroupActiveChange { static constexpr ::std::uintptr_t rva = 0xE90DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHoYoGroupActiveChange"; using Fn = Fn_OnHoYoGroupActiveChange; };
    ::System::Void OnHoYoGroupActiveChange(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONHOYOGROUPACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONHOYOGROUPACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFiveDimTeleportToGame = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimEnterType, const ::MethodInfo*);
    struct Hook_OnFiveDimTeleportToGame { static constexpr ::std::uintptr_t rva = 0xE90E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFiveDimTeleportToGame"; using Fn = Fn_OnFiveDimTeleportToGame; };
    ::System::Void OnFiveDimTeleportToGame(::RPG::Client::LittleGame::FiveDim::FiveDimEnterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMTELEPORTTOGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimEnterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMTELEPORTTOGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFiveDimLeaveGame = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, const ::MethodInfo*);
    struct Hook_OnFiveDimLeaveGame { static constexpr ::std::uintptr_t rva = 0xE90E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFiveDimLeaveGame"; using Fn = Fn_OnFiveDimLeaveGame; };
    ::System::Void OnFiveDimLeaveGame(::RPG::Client::LittleGame::FiveDim::FiveDimExitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMLEAVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimExitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONFIVEDIMLEAVEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasFastCompleteConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasFastCompleteConfig { static constexpr ::std::uintptr_t rva = 0xE90E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFastCompleteConfig"; using Fn = Fn_HasFastCompleteConfig; };
    ::System::Boolean HasFastCompleteConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_HASFASTCOMPLETECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_HASFASTCOMPLETECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsActiveFastComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsActiveFastComplete { static constexpr ::std::uintptr_t rva = 0xE90E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsActiveFastComplete"; using Fn = Fn_CheckIsActiveFastComplete; };
    ::System::Boolean CheckIsActiveFastComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CHECKISACTIVEFASTCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CHECKISACTIVEFASTCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetFastCompleteAnchor = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetFastCompleteAnchor { static constexpr ::std::uintptr_t rva = 0xE90EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFastCompleteAnchor"; using Fn = Fn_TryGetFastCompleteAnchor; };
    ::System::Boolean TryGetFastCompleteAnchor(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_TRYGETFASTCOMPLETEANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_TRYGETFASTCOMPLETEANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCurFastCompleteFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurFastCompleteFinish { static constexpr ::std::uintptr_t rva = 0xE90EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurFastCompleteFinish"; using Fn = Fn_SetCurFastCompleteFinish; };
    ::System::Void SetCurFastCompleteFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_SETCURFASTCOMPLETEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_SETCURFASTCOMPLETEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFastCompleteTriggerTime = ::System::Single (*)(void*, ::RPG::GameCore::AssistWayPointFastComplete*, const ::MethodInfo*);
    struct Hook_m_GetFastCompleteTriggerTime { static constexpr ::std::uintptr_t rva = 0xE90F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFastCompleteTriggerTime"; using Fn = Fn_m_GetFastCompleteTriggerTime; };
    ::System::Single m_GetFastCompleteTriggerTime(::RPG::GameCore::AssistWayPointFastComplete* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETETRIGGERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::AssistWayPointFastComplete*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETETRIGGERTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFastCompleteConfig = ::RPG::GameCore::AssistWayPointFastComplete* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetFastCompleteConfig { static constexpr ::std::uintptr_t rva = 0xE90E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFastCompleteConfig"; using Fn = Fn_m_GetFastCompleteConfig; };
    ::RPG::GameCore::AssistWayPointFastComplete* m_GetFastCompleteConfig(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AssistWayPointFastComplete* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETFASTCOMPLETECONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsActiveFastComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsActiveFastComplete { static constexpr ::std::uintptr_t rva = 0xE90E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActiveFastComplete"; using Fn = Fn_m_IsActiveFastComplete; };
    ::System::Boolean m_IsActiveFastComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISACTIVEFASTCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISACTIVEFASTCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFastCompleteActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnFastCompleteActiveChange { static constexpr ::std::uintptr_t rva = 0xE90E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFastCompleteActiveChange"; using Fn = Fn_m_OnFastCompleteActiveChange; };
    ::System::Void m_OnFastCompleteActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONFASTCOMPLETEACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONFASTCOMPLETEACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurFiveDimServices = ::PEEDLCHFAFL* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurFiveDimServices { static constexpr ::std::uintptr_t rva = 0xE90EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurFiveDimServices"; using Fn = Fn_m_GetCurFiveDimServices; };
    ::PEEDLCHFAFL* m_GetCurFiveDimServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETCURFIVEDIMSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEEDLCHFAFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETCURFIVEDIMSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE90D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGroupPropertyChanged = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGroupPropertyChanged { static constexpr ::std::uintptr_t rva = 0xE90FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupPropertyChanged"; using Fn = Fn_m_OnGroupPropertyChanged; };
    ::System::Void m_OnGroupPropertyChanged(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONGROUPPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONGROUPPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitListenGroupProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitListenGroupProperties { static constexpr ::std::uintptr_t rva = 0xE90FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitListenGroupProperties"; using Fn = Fn_m_InitListenGroupProperties; };
    ::System::Void m_InitListenGroupProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_INITLISTENGROUPPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_INITLISTENGROUPPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitListenGroupProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitListenGroupProperties { static constexpr ::std::uintptr_t rva = 0xE910220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitListenGroupProperties"; using Fn = Fn_m_UnInitListenGroupProperties; };
    ::System::Void m_UnInitListenGroupProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_UNINITLISTENGROUPPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_UNINITLISTENGROUPPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterGroupPropertyCallback = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RegisterGroupPropertyCallback { static constexpr ::std::uintptr_t rva = 0xE90E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterGroupPropertyCallback"; using Fn = Fn_m_RegisterGroupPropertyCallback; };
    ::System::Void m_RegisterGroupPropertyCallback(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_REGISTERGROUPPROPERTYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_REGISTERGROUPPROPERTYCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UnRegisterAllGroupPropertyCallback = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UnRegisterAllGroupPropertyCallback { static constexpr ::std::uintptr_t rva = 0xE90E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterAllGroupPropertyCallback"; using Fn = Fn_m_UnRegisterAllGroupPropertyCallback; };
    ::System::Void m_UnRegisterAllGroupPropertyCallback(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_UNREGISTERALLGROUPPROPERTYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_UNREGISTERALLGROUPPROPERTYCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xE90D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Step = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Step { static constexpr ::std::uintptr_t rva = 0xE910930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Step"; using Fn = Fn_m_Step; };
    ::System::Void m_Step(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_STEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Backtrace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Backtrace { static constexpr ::std::uintptr_t rva = 0xE910D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Backtrace"; using Fn = Fn_m_Backtrace; };
    ::System::Void m_Backtrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_BACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_BACKTRACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckForwardCondition = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*);
    struct Hook_m_CheckForwardCondition { static constexpr ::std::uintptr_t rva = 0xE9116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckForwardCondition"; using Fn = Fn_m_CheckForwardCondition; };
    ::System::Boolean m_CheckForwardCondition(::RPG::GameCore::AssistWayPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CHECKFORWARDCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CHECKFORWARDCONDITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Forward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Forward { static constexpr ::std::uintptr_t rva = 0xE910C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Forward"; using Fn = Fn_m_Forward; };
    ::System::Void m_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_FORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_FORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Prologue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Prologue { static constexpr ::std::uintptr_t rva = 0xE910AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Prologue"; using Fn = Fn_m_Prologue; };
    ::System::Void m_Prologue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_PROLOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_PROLOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Epilogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Epilogue { static constexpr ::std::uintptr_t rva = 0xE910F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Epilogue"; using Fn = Fn_m_Epilogue; };
    ::System::Void m_Epilogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_EPILOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_EPILOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessFastComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessFastComplete { static constexpr ::std::uintptr_t rva = 0xE90FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessFastComplete"; using Fn = Fn_m_ProcessFastComplete; };
    ::System::Void m_ProcessFastComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_PROCESSFASTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_PROCESSFASTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Display = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Display { static constexpr ::std::uintptr_t rva = 0xE910FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Display"; using Fn = Fn_m_Display; };
    ::System::Void m_Display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NeedShowAssistWaypoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_NeedShowAssistWaypoint { static constexpr ::std::uintptr_t rva = 0xE911D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedShowAssistWaypoint"; using Fn = Fn_m_NeedShowAssistWaypoint; };
    ::System::Boolean m_NeedShowAssistWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_NEEDSHOWASSISTWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_NEEDSHOWASSISTWAYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearFastComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearFastComplete { static constexpr ::std::uintptr_t rva = 0xE9122E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearFastComplete"; using Fn = Fn_m_ClearFastComplete; };
    ::System::Void m_ClearFastComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CLEARFASTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CLEARFASTCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisplayAssistWayPointChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnDisplayAssistWayPointChange { static constexpr ::std::uintptr_t rva = 0xE910530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDisplayAssistWayPointChange"; using Fn = Fn_m_OnDisplayAssistWayPointChange; };
    ::System::Void m_OnDisplayAssistWayPointChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONDISPLAYASSISTWAYPOINTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONDISPLAYASSISTWAYPOINTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFastCompleteDataChange = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsFastCompleteDataChange { static constexpr ::std::uintptr_t rva = 0xE912360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFastCompleteDataChange"; using Fn = Fn_m_IsFastCompleteDataChange; };
    ::System::Boolean m_IsFastCompleteDataChange(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISFASTCOMPLETEDATACHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISFASTCOMPLETEDATACHANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetFastCompleteData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetFastCompleteData { static constexpr ::std::uintptr_t rva = 0xE9123E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFastCompleteData"; using Fn = Fn_m_SetFastCompleteData; };
    ::System::Void m_SetFastCompleteData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_SETFASTCOMPLETEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_SETFASTCOMPLETEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateServerFastCompletePrefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateServerFastCompletePrefs { static constexpr ::std::uintptr_t rva = 0xE90EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateServerFastCompletePrefs"; using Fn = Fn_m_UpdateServerFastCompletePrefs; };
    ::System::Void m_UpdateServerFastCompletePrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_UPDATESERVERFASTCOMPLETEPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_UPDATESERVERFASTCOMPLETEPREFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoesBacktraceConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionMain*, const ::MethodInfo*);
    struct Hook_m_DoesBacktraceConditionMeet { static constexpr ::std::uintptr_t rva = 0xE911660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesBacktraceConditionMeet"; using Fn = Fn_m_DoesBacktraceConditionMeet; };
    ::System::Boolean m_DoesBacktraceConditionMeet(::RPG::GameCore::AssistWayPointConditionMain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESBACKTRACECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionMain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESBACKTRACECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoesConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionMain*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoesConditionMeet { static constexpr ::std::uintptr_t rva = 0xE911B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesConditionMeet"; using Fn = Fn_m_DoesConditionMeet; };
    ::System::Boolean m_DoesConditionMeet(::RPG::GameCore::AssistWayPointConditionMain* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionMain*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoesConditionMeet_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionPack*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoesConditionMeet_2 { static constexpr ::std::uintptr_t rva = 0xE912530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesConditionMeet"; using Fn = Fn_m_DoesConditionMeet_2; };
    ::System::Boolean m_DoesConditionMeet_2(::RPG::GameCore::AssistWayPointConditionPack* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointConditionPack*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoesConditionMeet_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoesConditionMeet_3 { static constexpr ::std::uintptr_t rva = 0xE912730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesConditionMeet"; using Fn = Fn_m_DoesConditionMeet_3; };
    ::System::Boolean m_DoesConditionMeet_3(::RPG::GameCore::AssistWayPointCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESCONDITIONMEET_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoesDistanceConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*);
    struct Hook_m_DoesDistanceConditionMeet { static constexpr ::std::uintptr_t rva = 0xE9117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesDistanceConditionMeet"; using Fn = Fn_m_DoesDistanceConditionMeet; };
    ::System::Boolean m_DoesDistanceConditionMeet(::RPG::GameCore::AssistWayPointDistanceCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESDISTANCECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESDISTANCECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoesPropStateConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointPropStateCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoesPropStateConditionMeet { static constexpr ::std::uintptr_t rva = 0xE912F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesPropStateConditionMeet"; using Fn = Fn_m_DoesPropStateConditionMeet; };
    ::System::Boolean m_DoesPropStateConditionMeet(::RPG::GameCore::AssistWayPointPropStateCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESPROPSTATECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointPropStateCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESPROPSTATECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoesFcvConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointFCVCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoesFcvConditionMeet { static constexpr ::std::uintptr_t rva = 0xE913250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesFcvConditionMeet"; using Fn = Fn_m_DoesFcvConditionMeet; };
    ::System::Boolean m_DoesFcvConditionMeet(::RPG::GameCore::AssistWayPointFCVCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESFCVCONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointFCVCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESFCVCONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoseEraRegionEraFlipStateConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoseEraRegionEraFlipStateConditionMeet { static constexpr ::std::uintptr_t rva = 0xE9136B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoseEraRegionEraFlipStateConditionMeet"; using Fn = Fn_m_DoseEraRegionEraFlipStateConditionMeet; };
    ::System::Boolean m_DoseEraRegionEraFlipStateConditionMeet(::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOSEERAREGIONERAFLIPSTATECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOSEERAREGIONERAFLIPSTATECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DosePropEraFlipShowConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DosePropEraFlipShowConditionMeet { static constexpr ::std::uintptr_t rva = 0xE9138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DosePropEraFlipShowConditionMeet"; using Fn = Fn_m_DosePropEraFlipShowConditionMeet; };
    ::System::Boolean m_DosePropEraFlipShowConditionMeet(::RPG::GameCore::AssistWayPointPropEraFlipShowCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOSEPROPERAFLIPSHOWCONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOSEPROPERAFLIPSHOWCONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DosePropTimelineStateConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DosePropTimelineStateConditionMeet { static constexpr ::std::uintptr_t rva = 0xE913C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DosePropTimelineStateConditionMeet"; using Fn = Fn_m_DosePropTimelineStateConditionMeet; };
    ::System::Boolean m_DosePropTimelineStateConditionMeet(::RPG::GameCore::AssistWayPointTimelineStateCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOSEPROPTIMELINESTATECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOSEPROPTIMELINESTATECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoseGroupPropertyConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoseGroupPropertyConditionMeet { static constexpr ::std::uintptr_t rva = 0xE913FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoseGroupPropertyConditionMeet"; using Fn = Fn_m_DoseGroupPropertyConditionMeet; };
    ::System::Boolean m_DoseGroupPropertyConditionMeet(::RPG::GameCore::AssistWayPointGroupPropertyCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOSEGROUPPROPERTYCONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOSEGROUPPROPERTYCONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoesPoseConditionMeet = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*);
    struct Hook_m_DoesPoseConditionMeet { static constexpr ::std::uintptr_t rva = 0xE911880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoesPoseConditionMeet"; using Fn = Fn_m_DoesPoseConditionMeet; };
    ::System::Boolean m_DoesPoseConditionMeet(::RPG::GameCore::AssistWayPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DOESPOSECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DOESPOSECONDITIONMEET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAssistWaypoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAssistWaypoint { static constexpr ::std::uintptr_t rva = 0xE914430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAssistWaypoint"; using Fn = Fn_m_InitAssistWaypoint; };
    ::System::Void m_InitAssistWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAssistDataPrepared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAssistDataPrepared { static constexpr ::std::uintptr_t rva = 0xE90D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAssistDataPrepared"; using Fn = Fn_m_IsAssistDataPrepared; };
    ::System::Boolean m_IsAssistDataPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISASSISTDATAPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISASSISTDATAPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshInUseAssitWaypoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshInUseAssitWaypoint { static constexpr ::std::uintptr_t rva = 0xE910690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInUseAssitWaypoint"; using Fn = Fn_m_RefreshInUseAssitWaypoint; };
    ::System::Void m_RefreshInUseAssitWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_REFRESHINUSEASSITWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_REFRESHINUSEASSITWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IfUseAssistWaypoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IfUseAssistWaypoint { static constexpr ::std::uintptr_t rva = 0xE90F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfUseAssistWaypoint"; using Fn = Fn_m_IfUseAssistWaypoint; };
    ::System::Boolean m_IfUseAssistWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_IFUSEASSISTWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_IFUSEASSISTWAYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAssistWaypointIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAssistWaypointIndex { static constexpr ::std::uintptr_t rva = 0xE9108F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAssistWaypointIndex"; using Fn = Fn_m_GetAssistWaypointIndex; };
    ::System::Int32 m_GetAssistWaypointIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideCurDisplayAssistWaypoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideCurDisplayAssistWaypoint { static constexpr ::std::uintptr_t rva = 0xE9104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideCurDisplayAssistWaypoint"; using Fn = Fn_m_HideCurDisplayAssistWaypoint; };
    ::System::Void m_HideCurDisplayAssistWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_HIDECURDISPLAYASSISTWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_HIDECURDISPLAYASSISTWAYPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAssistWaypointLogic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ResetAssistWaypointLogic { static constexpr ::std::uintptr_t rva = 0xE90CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAssistWaypointLogic"; using Fn = Fn_m_ResetAssistWaypointLogic; };
    ::System::Void m_ResetAssistWaypointLogic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_RESETASSISTWAYPOINTLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_RESETASSISTWAYPOINTLOGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatehAssistWaypointServerPrefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatehAssistWaypointServerPrefs { static constexpr ::std::uintptr_t rva = 0xE911F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatehAssistWaypointServerPrefs"; using Fn = Fn_m_UpdatehAssistWaypointServerPrefs; };
    ::System::Void m_UpdatehAssistWaypointServerPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_UPDATEHASSISTWAYPOINTSERVERPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_UPDATEHASSISTWAYPOINTSERVERPREFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessConditionInverse = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointCondition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ProcessConditionInverse { static constexpr ::std::uintptr_t rva = 0xE914220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessConditionInverse"; using Fn = Fn_m_ProcessConditionInverse; };
    ::System::Boolean m_ProcessConditionInverse(::RPG::GameCore::AssistWayPointCondition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_PROCESSCONDITIONINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPointCondition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_PROCESSCONDITIONINVERSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CallStepInEndOfFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CallStepInEndOfFrame { static constexpr ::std::uintptr_t rva = 0xE90C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CallStepInEndOfFrame"; using Fn = Fn_m_CallStepInEndOfFrame; };
    ::System::Void m_CallStepInEndOfFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistActive { static constexpr ::std::uintptr_t rva = 0xE914800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistActive"; using Fn = Fn_get_AssistActive; };
    ::System::Boolean get_AssistActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ASSISTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ASSISTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHideWhenInRangeMinLegacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHideWhenInRangeMinLegacy { static constexpr ::std::uintptr_t rva = 0xE90C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideWhenInRangeMinLegacy"; using Fn = Fn_OnHideWhenInRangeMinLegacy; };
    ::System::Void OnHideWhenInRangeMinLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMINLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONHIDEWHENINRANGEMINLEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropStateChangeLegacy = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_OnPropStateChangeLegacy { static constexpr ::std::uintptr_t rva = 0xE90C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropStateChangeLegacy"; using Fn = Fn_OnPropStateChangeLegacy; };
    ::System::Void OnPropStateChangeLegacy(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PropState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGELEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONPROPSTATECHANGELEGACY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnMapPoseSwitchEndLegacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapPoseSwitchEndLegacy { static constexpr ::std::uintptr_t rva = 0xE90C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMapPoseSwitchEndLegacy"; using Fn = Fn_OnMapPoseSwitchEndLegacy; };
    ::System::Void OnMapPoseSwitchEndLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHENDLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ONMAPPOSESWITCHENDLEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IfPropStateConditionFailLegacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IfPropStateConditionFailLegacy { static constexpr ::std::uintptr_t rva = 0xE914AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfPropStateConditionFailLegacy"; using Fn = Fn_m_IfPropStateConditionFailLegacy; };
    ::System::Boolean m_IfPropStateConditionFailLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONFAILLEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONFAILLEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IfPropStateBacktraceLegacy = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_IfPropStateBacktraceLegacy { static constexpr ::std::uintptr_t rva = 0xE915110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfPropStateBacktraceLegacy"; using Fn = Fn_m_IfPropStateBacktraceLegacy; };
    ::System::Boolean m_IfPropStateBacktraceLegacy(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATEBACKTRACELEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATEBACKTRACELEGACY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAssistWaypointLegacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAssistWaypointLegacy { static constexpr ::std::uintptr_t rva = 0xE9103A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAssistWaypointLegacy"; using Fn = Fn_m_RefreshAssistWaypointLegacy; };
    ::System::Void m_RefreshAssistWaypointLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_REFRESHASSISTWAYPOINTLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_REFRESHASSISTWAYPOINTLEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyAssistWaypointLegacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyAssistWaypointLegacy { static constexpr ::std::uintptr_t rva = 0xE914E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyAssistWaypointLegacy"; using Fn = Fn_m_NotifyAssistWaypointLegacy; };
    ::System::Void m_NotifyAssistWaypointLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_NOTIFYASSISTWAYPOINTLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_NOTIFYASSISTWAYPOINTLEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IfPropStateConditionMeetForNotifyLegacy = ::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*);
    struct Hook_m_IfPropStateConditionMeetForNotifyLegacy { static constexpr ::std::uintptr_t rva = 0xE915550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfPropStateConditionMeetForNotifyLegacy"; using Fn = Fn_m_IfPropStateConditionMeetForNotifyLegacy; };
    ::System::Boolean m_IfPropStateConditionMeetForNotifyLegacy(::RPG::GameCore::AssistWayPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONMEETFORNOTIFYLEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AssistWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_IFPROPSTATECONDITIONMEETFORNOTIFYLEGACY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IfMapRotationPoseConditionFailLegacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IfMapRotationPoseConditionFailLegacy { static constexpr ::std::uintptr_t rva = 0xE914840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfMapRotationPoseConditionFailLegacy"; using Fn = Fn_m_IfMapRotationPoseConditionFailLegacy; };
    ::System::Boolean m_IfMapRotationPoseConditionFailLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_IFMAPROTATIONPOSECONDITIONFAILLEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_IFMAPROTATIONPOSECONDITIONFAILLEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAlreadyInRangeMinLegacy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAlreadyInRangeMinLegacy { static constexpr ::std::uintptr_t rva = 0xE9154C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAlreadyInRangeMinLegacy"; using Fn = Fn_m_IsAlreadyInRangeMinLegacy; };
    ::System::Boolean m_IsAlreadyInRangeMinLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISALREADYINRANGEMINLEGACY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISALREADYINRANGEMINLEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubMission = ::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_AddSubMission { static constexpr ::std::uintptr_t rva = 0xE916370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubMission"; using Fn = Fn_AddSubMission; };
    ::System::Boolean AddSubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ADDSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ADDSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMissionData { static constexpr ::std::uintptr_t rva = 0xE915C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMissionData"; using Fn = Fn_InitMissionData; };
    ::System::Void InitMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_INITMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_INITMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubMissionGroups = ::Il2CppList<::RPG::Client::ISubMissionGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubMissionGroups { static constexpr ::std::uintptr_t rva = 0xE916B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubMissionGroups"; using Fn = Fn_GetSubMissionGroups; };
    ::Il2CppList<::RPG::Client::ISubMissionGroupData*>* GetSubMissionGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETSUBMISSIONGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ISubMissionGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETSUBMISSIONGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteSubMission = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_DeleteSubMission { static constexpr ::std::uintptr_t rva = 0xE916E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteSubMission"; using Fn = Fn_DeleteSubMission; };
    ::System::Void DeleteSubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_DELETESUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_DELETESUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRogueMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRogueMission { static constexpr ::std::uintptr_t rva = 0xE917860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRogueMission"; using Fn = Fn_IsRogueMission; };
    ::System::Boolean IsRogueMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISROGUEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISROGUEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityEndDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityEndDateTime { static constexpr ::std::uintptr_t rva = 0xE917B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityEndDateTime"; using Fn = Fn_GetActivityEndDateTime; };
    ::RPG::Client::DateTimePro GetActivityEndDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETACTIVITYENDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETACTIVITYENDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScheduleEndDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetScheduleEndDateTime { static constexpr ::std::uintptr_t rva = 0xE917F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleEndDateTime"; using Fn = Fn_GetScheduleEndDateTime; };
    ::RPG::Client::DateTimePro GetScheduleEndDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETSCHEDULEENDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETSCHEDULEENDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInExpectedEntrance = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInExpectedEntrance { static constexpr ::std::uintptr_t rva = 0xE918280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInExpectedEntrance"; using Fn = Fn_IsInExpectedEntrance; };
    ::System::Boolean IsInExpectedEntrance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISINEXPECTEDENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISINEXPECTEDENTRANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInTargetFloor = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInTargetFloor { static constexpr ::std::uintptr_t rva = 0xE918310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTargetFloor"; using Fn = Fn_IsInTargetFloor; };
    ::System::Boolean IsInTargetFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISINTARGETFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISINTARGETFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssistWaypointInfo = ::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistWaypointInfo { static constexpr ::std::uintptr_t rva = 0xE9184B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistWaypointInfo"; using Fn = Fn_GetAssistWaypointInfo; };
    ::RPG::Client::MissionWaypointInfo GetAssistWaypointInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETASSISTWAYPOINTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstStartAndShowSubMission = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstStartAndShowSubMission { static constexpr ::std::uintptr_t rva = 0xE918FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstStartAndShowSubMission"; using Fn = Fn_GetFirstStartAndShowSubMission; };
    ::RPG::Client::SubMissionData* GetFirstStartAndShowSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWSUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWSUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstStartAndShowInMapSubMission = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstStartAndShowInMapSubMission { static constexpr ::std::uintptr_t rva = 0xE9191B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstStartAndShowInMapSubMission"; using Fn = Fn_GetFirstStartAndShowInMapSubMission; };
    ::RPG::Client::SubMissionData* GetFirstStartAndShowInMapSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWINMAPSUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GETFIRSTSTARTANDSHOWINMAPSUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckDataInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckDataInit { static constexpr ::std::uintptr_t rva = 0xE919750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckDataInit"; using Fn = Fn_m_CheckDataInit; };
    ::System::Void m_CheckDataInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CHECKDATAINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CHECKDATAINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildMonitorSubMissionRelationLookup = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionRelationConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildMonitorSubMissionRelationLookup { static constexpr ::std::uintptr_t rva = 0xE919520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMonitorSubMissionRelationLookup"; using Fn = Fn_m_BuildMonitorSubMissionRelationLookup; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionRelationConfig*>* m_BuildMonitorSubMissionRelationLookup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_BUILDMONITORSUBMISSIONRELATIONLOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::SubMissionRelationConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_BUILDMONITORSUBMISSIONRELATIONLOOKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameStr { static constexpr ::std::uintptr_t rva = 0xE9197F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameStr"; using Fn = Fn_get_NameStr; };
    ::System::String* get_NameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_NAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_NAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeName { static constexpr ::std::uintptr_t rva = 0xE919880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeName"; using Fn = Fn_get_MissionTypeName; };
    ::RPG::Client::TextID get_MissionTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypePriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypePriority { static constexpr ::std::uintptr_t rva = 0xE9198F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypePriority"; using Fn = Fn_get_MissionTypePriority; };
    ::System::UInt32 get_MissionTypePriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypeColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeColor { static constexpr ::std::uintptr_t rva = 0xE919940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeColor"; using Fn = Fn_get_MissionTypeColor; };
    ::System::String* get_MissionTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterTypeColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterTypeColor { static constexpr ::std::uintptr_t rva = 0xE919990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterTypeColor"; using Fn = Fn_get_ChapterTypeColor; };
    ::System::String* get_ChapterTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERTYPECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypeIconMini = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeIconMini { static constexpr ::std::uintptr_t rva = 0xE9199E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeIconMini"; using Fn = Fn_get_MissionTypeIconMini; };
    ::System::String* get_MissionTypeIconMini(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEICONMINI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_MISSIONTYPEICONMINI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterDisplayPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterDisplayPriority { static constexpr ::std::uintptr_t rva = 0xE919A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterDisplayPriority"; using Fn = Fn_get_ChapterDisplayPriority; };
    ::System::UInt32 get_ChapterDisplayPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERDISPLAYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERDISPLAYPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xE919A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xE919AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE919B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterRow = ::RPG::GameCore::MissionChapterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterRow { static constexpr ::std::uintptr_t rva = 0xE919D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterRow"; using Fn = Fn_get_ChapterRow; };
    ::RPG::GameCore::MissionChapterConfigRow* get_ChapterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MissionChapterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissions = ::Il2CppList<::RPG::Client::SubMissionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissions { static constexpr ::std::uintptr_t rva = 0xE917B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissions"; using Fn = Fn_get_SubMissions; };
    ::Il2CppList<::RPG::Client::SubMissionData*>* get_SubMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_SUBMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubMissionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_SUBMISSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xE919D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xE919DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishInVerse = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IsFinishInVerse { static constexpr ::std::uintptr_t rva = 0xE919DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishInVerse"; using Fn = Fn_IsFinishInVerse; };
    ::System::Boolean IsFinishInVerse(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISFINISHINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISFINISHINVERSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE919EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowInMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInMap { static constexpr ::std::uintptr_t rva = 0xE91A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInMap"; using Fn = Fn_get_IsShowInMap; };
    ::System::Boolean get_IsShowInMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowRedDot { static constexpr ::std::uintptr_t rva = 0xE91A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowRedDot"; using Fn = Fn_get_IsShowRedDot; };
    ::System::Boolean get_IsShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMuteNav = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMuteNav { static constexpr ::std::uintptr_t rva = 0xE91A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMuteNav"; using Fn = Fn_get_IsMuteNav; };
    ::System::Boolean get_IsMuteNav(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISMUTENAV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISMUTENAV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTakenAndNotstarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTakenAndNotstarted { static constexpr ::std::uintptr_t rva = 0xE91A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTakenAndNotstarted"; using Fn = Fn_get_IsTakenAndNotstarted; };
    ::System::Boolean get_IsTakenAndNotstarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStart { static constexpr ::std::uintptr_t rva = 0xE91A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStart"; using Fn = Fn_get_IsStart; };
    ::System::Boolean get_IsStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStartInVerse = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_IsStartInVerse { static constexpr ::std::uintptr_t rva = 0xE91A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStartInVerse"; using Fn = Fn_IsStartInVerse; };
    ::System::Boolean IsStartInVerse(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_ISSTARTINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_ISSTARTINVERSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetLocation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetLocation { static constexpr ::std::uintptr_t rva = 0xE91A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetLocation"; using Fn = Fn_get_TargetLocation; };
    ::System::String* get_TargetLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_TARGETLOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_TARGETLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackIconPath { static constexpr ::std::uintptr_t rva = 0xE91AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackIconPath"; using Fn = Fn_get_TrackIconPath; };
    ::System::String* get_TrackIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_TRACKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_TRACKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFloorConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFloorConnected { static constexpr ::std::uintptr_t rva = 0xE91AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFloorConnected"; using Fn = Fn_get_IsFloorConnected; };
    ::System::Boolean get_IsFloorConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISFLOORCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISFLOORCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHaveFinishedSubMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveFinishedSubMission { static constexpr ::std::uintptr_t rva = 0xE91B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHaveFinishedSubMission"; using Fn = Fn_get_IsHaveFinishedSubMission; };
    ::System::Boolean get_IsHaveFinishedSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISHAVEFINISHEDSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISHAVEFINISHEDSUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubtitleValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubtitleValid { static constexpr ::std::uintptr_t rva = 0xE91B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubtitleValid"; using Fn = Fn_get_IsSubtitleValid; };
    ::System::Boolean get_IsSubtitleValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISSUBTITLEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISSUBTITLEVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterSequence = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterSequence { static constexpr ::std::uintptr_t rva = 0xE91B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterSequence"; using Fn = Fn_get_ChapterSequence; };
    ::RPG::Client::TextID get_ChapterSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CHAPTERSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeIconPath { static constexpr ::std::uintptr_t rva = 0xE91B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeIconPath"; using Fn = Fn_get_TypeIconPath; };
    ::System::String* get_TypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_TYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_TYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAssistWaypoint = ::RPG::GameCore::AssistWayPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAssistWaypoint { static constexpr ::std::uintptr_t rva = 0xE91B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAssistWaypoint"; using Fn = Fn_get_CurAssistWaypoint; };
    ::RPG::GameCore::AssistWayPoint* get_CurAssistWaypoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CURASSISTWAYPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AssistWayPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CURASSISTWAYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubType = ::RPG::GameCore::MainMissionSubType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubType { static constexpr ::std::uintptr_t rva = 0xE91B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubType"; using Fn = Fn_get_SubType; };
    ::RPG::GameCore::MainMissionSubType get_SubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_SUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_SUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionType = ::RPG::GameCore::MainMissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionType { static constexpr ::std::uintptr_t rva = 0xE91B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionType"; using Fn = Fn_get_MainMissionType; };
    ::RPG::GameCore::MainMissionType get_MainMissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_MAINMISSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_MAINMISSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMissionType = ::System::Void (*)(void*, ::RPG::GameCore::MainMissionType, const ::MethodInfo*);
    struct Hook_set_MainMissionType { static constexpr ::std::uintptr_t rva = 0xE91B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMissionType"; using Fn = Fn_set_MainMissionType; };
    ::System::Void set_MainMissionType(::RPG::GameCore::MainMissionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_SET_MAINMISSIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MainMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_SET_MAINMISSIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayPriority { static constexpr ::std::uintptr_t rva = 0xE91B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayPriority"; using Fn = Fn_get_DisplayPriority; };
    ::System::UInt32 get_DisplayPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_DISPLAYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_DISPLAYPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayPriority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DisplayPriority { static constexpr ::std::uintptr_t rva = 0xE91B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayPriority"; using Fn = Fn_set_DisplayPriority; };
    ::System::Void set_DisplayPriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_SET_DISPLAYPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_SET_DISPLAYPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsConfigShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConfigShow { static constexpr ::std::uintptr_t rva = 0xE91B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConfigShow"; using Fn = Fn_get_IsConfigShow; };
    ::System::Boolean get_IsConfigShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_ISCONFIGSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_ISCONFIGSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE91B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitAssistWaypoint_b_u_59_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitAssistWaypoint_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xE91B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitAssistWaypoint>b__59_0"; using Fn = Fn_u_u_InitAssistWaypoint_b_u_59_0; };
    ::System::Void u_u_InitAssistWaypoint_b_u_59_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_B_59_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_INITASSISTWAYPOINT_B_59_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CallStepInEndOfFrame_b_u_68_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CallStepInEndOfFrame_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xE91B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CallStepInEndOfFrame>b__68_0"; using Fn = Fn_u_u_CallStepInEndOfFrame_b_u_68_0; };
    ::System::Void u_u_CallStepInEndOfFrame_b_u_68_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_B_68_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINMISSIONDATA_CALLSTEPINENDOFFRAME_B_68_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionData) == 0xC0, "MainMissionData size mismatch");
static_assert(offsetof(MainMissionData, m_ChapterCfg) == 0x10, "MainMissionData.m_ChapterCfg offset mismatch");
static_assert(offsetof(MainMissionData, Row) == 0x18, "MainMissionData.Row offset mismatch");
static_assert(offsetof(MainMissionData, m_PiplelineData) == 0x20, "MainMissionData.m_PiplelineData offset mismatch");
static_assert(offsetof(MainMissionData, m_DisplayAssistWaypoint) == 0x28, "MainMissionData.m_DisplayAssistWaypoint offset mismatch");
static_assert(offsetof(MainMissionData, m_StepCoroutine) == 0x30, "MainMissionData.m_StepCoroutine offset mismatch");
static_assert(offsetof(MainMissionData, m_TypeCfg) == 0x38, "MainMissionData.m_TypeCfg offset mismatch");
static_assert(offsetof(MainMissionData, m_SubMissions) == 0x40, "MainMissionData.m_SubMissions offset mismatch");
static_assert(offsetof(MainMissionData, m_SubMissionGroupDict) == 0x48, "MainMissionData.m_SubMissionGroupDict offset mismatch");
static_assert(offsetof(MainMissionData, m_TempListenGroupProperty) == 0x50, "MainMissionData.m_TempListenGroupProperty offset mismatch");
static_assert(offsetof(MainMissionData, m_TempIDs) == 0x58, "MainMissionData.m_TempIDs offset mismatch");
static_assert(offsetof(MainMissionData, m_AssistWayPointListenProperties) == 0x60, "MainMissionData.m_AssistWayPointListenProperties offset mismatch");
static_assert(offsetof(MainMissionData, m_AssistWaypointSubMissionIDList) == 0x68, "MainMissionData.m_AssistWaypointSubMissionIDList offset mismatch");
static_assert(offsetof(MainMissionData, m_SubMissionGroupList) == 0x70, "MainMissionData.m_SubMissionGroupList offset mismatch");
static_assert(offsetof(MainMissionData, m_FirstEnterAdventrueInited) == 0x78, "MainMissionData.m_FirstEnterAdventrueInited offset mismatch");
static_assert(offsetof(MainMissionData, m_IsFinish_k_u_BackingField) == 0x79, "MainMissionData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MainMissionData, m_IsMissionDataInited) == 0x7A, "MainMissionData.m_IsMissionDataInited offset mismatch");
static_assert(offsetof(MainMissionData, m_AssistActive) == 0x7B, "MainMissionData.m_AssistActive offset mismatch");
static_assert(offsetof(MainMissionData, m_DisplayIndex) == 0x7C, "MainMissionData.m_DisplayIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_DisplayPriority_k_u_BackingField) == 0x80, "MainMissionData.m_DisplayPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(MainMissionData, m_MainMissionType_k_u_BackingField) == 0x84, "MainMissionData.m_MainMissionType_k_u_BackingField offset mismatch");
static_assert(offsetof(MainMissionData, m_HasFastCompleteTimeStamp) == 0x88, "MainMissionData.m_HasFastCompleteTimeStamp offset mismatch");
static_assert(offsetof(MainMissionData, m_LastFastCompleteActive) == 0x89, "MainMissionData.m_LastFastCompleteActive offset mismatch");
static_assert(offsetof(MainMissionData, m_IsConfigShow) == 0x8A, "MainMissionData.m_IsConfigShow offset mismatch");
static_assert(offsetof(MainMissionData, m_LastUsePackIndex) == 0x8C, "MainMissionData.m_LastUsePackIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_InUsePackIndex) == 0x90, "MainMissionData.m_InUsePackIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_FinishedFastCompleteEndIndex) == 0x94, "MainMissionData.m_FinishedFastCompleteEndIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_Index) == 0x98, "MainMissionData.m_Index offset mismatch");
static_assert(offsetof(MainMissionData, m_AssistDataInited) == 0x9C, "MainMissionData.m_AssistDataInited offset mismatch");
static_assert(offsetof(MainMissionData, m_ArealdyReachRangeMinLegacy) == 0x9D, "MainMissionData.m_ArealdyReachRangeMinLegacy offset mismatch");
static_assert(offsetof(MainMissionData, m_FinishedFastCompleteIndex) == 0xA0, "MainMissionData.m_FinishedFastCompleteIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_InUseFastCompleteIndex) == 0xA4, "MainMissionData.m_InUseFastCompleteIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_FastCompleteTimeStamp) == 0xA8, "MainMissionData.m_FastCompleteTimeStamp offset mismatch");
static_assert(offsetof(MainMissionData, ID) == 0xAC, "MainMissionData.ID offset mismatch");
static_assert(offsetof(MainMissionData, m_InUseIndexLimit) == 0xB0, "MainMissionData.m_InUseIndexLimit offset mismatch");
static_assert(offsetof(MainMissionData, m_FastCompleteDisplayIndex) == 0xB4, "MainMissionData.m_FastCompleteDisplayIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_FastCompletePackIndex) == 0xB8, "MainMissionData.m_FastCompletePackIndex offset mismatch");
static_assert(offsetof(MainMissionData, m_InUseFastCompleteEndIndex) == 0xBC, "MainMissionData.m_InUseFastCompleteEndIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
