#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChronicleNodeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB090E0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB09160)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_REGISTERCHECKPREFSCALLBACK_OFFSET UNITYSDK_OFFSET(0xEB09240)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETDATA_OFFSET UNITYSDK_OFFSET(0xEB09290)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMOCKFINISHNODEDATA_OFFSET UNITYSDK_OFFSET(0xEB0A310)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCANSTEPNEXTPATH_OFFSET UNITYSDK_OFFSET(0xEB0A360)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCONNECTMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xEB0A3A0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEB0A3E0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISCANTAKEMISSION_OFFSET UNITYSDK_OFFSET(0xEB0A420)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0xEB0A670)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETSTORYLINEID_OFFSET UNITYSDK_OFFSET(0xEB0A6B0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISSHOWEARLYACCESSEFFECTED_OFFSET UNITYSDK_OFFSET(0xEB0A6F0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISWORLDUNLOCK_OFFSET UNITYSDK_OFFSET(0xEB0A760)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCUSTOMCONDITIONSHOW_OFFSET UNITYSDK_OFFSET(0xEB0A7A0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURCHRONICLESTATUS_OFFSET UNITYSDK_OFFSET(0xEB0A7F0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB0A830)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONIDEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEB0A980)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISWORLDEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEB0AA30)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB09460)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETTITLE_OFFSET UNITYSDK_OFFSET(0xEB09510)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xEB097B0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xEB0AB30)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONCONCLUSION_OFFSET UNITYSDK_OFFSET(0xEB09980)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCOMPATIONPARTNERLIST_OFFSET UNITYSDK_OFFSET(0xEB09A80)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMULTIMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xEB09C90)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xEB09FF0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMSHOWCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xEB0A180)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEB0ACB0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEB0ACC0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_BELONGLINE_OFFSET UNITYSDK_OFFSET(0xEB0ACD0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_BELONGLINE_OFFSET UNITYSDK_OFFSET(0xEB0ACE0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xEB0ACF0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0xEB0AD00)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYACTID_OFFSET UNITYSDK_OFFSET(0xEB0AD10)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STORYACTID_OFFSET UNITYSDK_OFFSET(0xEB0AD20)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBELONGNOWORLD_OFFSET UNITYSDK_OFFSET(0xEB0AD30)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBELONGNOWORLD_OFFSET UNITYSDK_OFFSET(0xEB0AD40)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSX_OFFSET UNITYSDK_OFFSET(0xEB0AD50)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSX_OFFSET UNITYSDK_OFFSET(0xEB0AD60)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSY_OFFSET UNITYSDK_OFFSET(0xEB0AD70)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSY_OFFSET UNITYSDK_OFFSET(0xEB0AD80)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xEB0AD90)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xEB0ADA0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xEB0ADB0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MAINMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xEB0ADC0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB0ADD0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEB0A560)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODENAMEPARAM_OFFSET UNITYSDK_OFFSET(0xEB0AE20)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODENAMEPARAM_OFFSET UNITYSDK_OFFSET(0xEB0AE30)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STARTMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB0AE40)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STARTMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB0AE50)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xEB0AE60)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xEB0AE70)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEB0AE80)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEB0A4B0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xEB0B000)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xEB0B010)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xEB0B020)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPECOLOR_OFFSET UNITYSDK_OFFSET(0xEB0B030)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONCONCLUSION_OFFSET UNITYSDK_OFFSET(0xEB0B040)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONCONCLUSION_OFFSET UNITYSDK_OFFSET(0xEB0B050)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_COMPATIONPARTNERLIST_OFFSET UNITYSDK_OFFSET(0xEB0B060)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_COMPATIONPARTNERLIST_OFFSET UNITYSDK_OFFSET(0xEB0B070)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MULTIMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xEB0B080)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MULTIMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xEB0B090)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xEB0B0A0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ORIGINMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB0B0E0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ORIGINMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB0B0F0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBASELINE_OFFSET UNITYSDK_OFFSET(0xEB0B100)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBASELINE_OFFSET UNITYSDK_OFFSET(0xEB0B110)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSKIPTYPE_OFFSET UNITYSDK_OFFSET(0xEB0AAE0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISPREDICTIONSHOWTYPE_OFFSET UNITYSDK_OFFSET(0xEB0B120)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xEB0B1C0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEB0B280)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEB0B290)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESSEFFECTED_OFFSET UNITYSDK_OFFSET(0xEB0B2A0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESSEFFECTED_OFFSET UNITYSDK_OFFSET(0xEB0B2B0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISFORCEEXPAND_OFFSET UNITYSDK_OFFSET(0xEB0B2C0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISFORCEEXPAND_OFFSET UNITYSDK_OFFSET(0xEB0B2D0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB0B2E0)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMSHOWCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xEB0B320)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_CUSTOMSHOWCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xEB0B330)
#define RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET UNITYSDK_OFFSET(0xEB0B340)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleBasePathData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69208u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionTypeColor_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MissionTypeIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CompationPartnerList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MultiMissionIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CustomShowConditionList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FemaleImagePath = 0x38u;
    static constexpr ::std::size_t kField_m_CustomUnlockConditionConfigList = 0x40u;
    static constexpr ::std::size_t kField_m_CheckPrefsCallback = 0x48u;
    static constexpr ::std::size_t kField_m_BaseImagePath = 0x50u;
    static constexpr ::std::size_t kField_m_MainMissionType_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StoryActID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_NodeType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_StoryLineID = 0x64u;
    static constexpr ::std::size_t kField_m_PosX_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_BelongLine_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_MissionConclusion_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OriginMainMissionID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_IsForceExpand_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_IsBelongNoWorld_k_u_BackingField = 0x85u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_IsEarlyAccessEffected_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsEarlyAccess_k_u_BackingField = 0x9Du;
    static constexpr ::std::size_t kField_m_IsBaseLine_k_u_BackingField = 0x9Eu;
    static constexpr ::std::size_t kField_m_PosY_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_StartMissionID_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_NodeNameParam_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_WorldID_k_u_BackingField = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB090E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB09160u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RegisterCheckPrefsCallback = 0xEB09240u;
    static constexpr ::std::uintptr_t kRva_SetData = 0xEB09290u;
    static constexpr int kSlot_SetData = 5;
    static constexpr ::std::uintptr_t kRva_SetMockFinishNodeData = 0xEB0A310u;
    static constexpr int kSlot_SetMockFinishNodeData = 6;
    static constexpr ::std::uintptr_t kRva_IsCanStepNextPath = 0xEB0A360u;
    static constexpr int kSlot_IsCanStepNextPath = 7;
    static constexpr ::std::uintptr_t kRva_IsConnectMissionFinish = 0xEB0A3A0u;
    static constexpr int kSlot_IsConnectMissionFinish = 8;
    static constexpr ::std::uintptr_t kRva_GetCurProcessingMissionData = 0xEB0A3E0u;
    static constexpr int kSlot_GetCurProcessingMissionData = 9;
    static constexpr ::std::uintptr_t kRva_CheckIsCanTakeMission = 0xEB0A420u;
    static constexpr int kSlot_CheckIsCanTakeMission = 10;
    static constexpr ::std::uintptr_t kRva_CheckIsMiddleMissionState = 0xEB0A670u;
    static constexpr int kSlot_CheckIsMiddleMissionState = 11;
    static constexpr ::std::uintptr_t kRva_GetStoryLineID = 0xEB0A6B0u;
    static constexpr int kSlot_GetStoryLineID = 12;
    static constexpr ::std::uintptr_t kRva_IsShowEarlyAccessEffected = 0xEB0A6F0u;
    static constexpr ::std::uintptr_t kRva_IsWorldUnlock = 0xEB0A760u;
    static constexpr int kSlot_IsWorldUnlock = 13;
    static constexpr ::std::uintptr_t kRva_IsCustomConditionShow = 0xEB0A7A0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurChronicleStatus = 0xEB0A7F0u;
    static constexpr int kSlot_m_GetCurChronicleStatus = 14;
    static constexpr ::std::uintptr_t kRva_m_CheckIsMissionDisable = 0xEB0A830u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsMissionIDEarlyAccess = 0xEB0A980u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsWorldEarlyAccess = 0xEB0AA30u;
    static constexpr ::std::uintptr_t kRva_m_SetMainMissionID = 0xEB09460u;
    static constexpr ::std::uintptr_t kRva_m_SetTitle = 0xEB09510u;
    static constexpr ::std::uintptr_t kRva_m_SetMissionType = 0xEB097B0u;
    static constexpr ::std::uintptr_t kRva_m_SetMissionTypeColor = 0xEB0AB30u;
    static constexpr ::std::uintptr_t kRva_m_SetMissionConclusion = 0xEB09980u;
    static constexpr ::std::uintptr_t kRva_m_SetCompationPartnerList = 0xEB09A80u;
    static constexpr ::std::uintptr_t kRva_m_SetMultiMissionIDList = 0xEB09C90u;
    static constexpr ::std::uintptr_t kRva_m_SetCustomUnlockConditionConfigList = 0xEB09FF0u;
    static constexpr ::std::uintptr_t kRva_m_SetCustomShowConditionConfigList = 0xEB0A180u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEB0ACB0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEB0ACC0u;
    static constexpr ::std::uintptr_t kRva_get_BelongLine = 0xEB0ACD0u;
    static constexpr ::std::uintptr_t kRva_set_BelongLine = 0xEB0ACE0u;
    static constexpr ::std::uintptr_t kRva_get_WorldID = 0xEB0ACF0u;
    static constexpr ::std::uintptr_t kRva_set_WorldID = 0xEB0AD00u;
    static constexpr ::std::uintptr_t kRva_get_StoryActID = 0xEB0AD10u;
    static constexpr ::std::uintptr_t kRva_set_StoryActID = 0xEB0AD20u;
    static constexpr ::std::uintptr_t kRva_get_IsBelongNoWorld = 0xEB0AD30u;
    static constexpr ::std::uintptr_t kRva_set_IsBelongNoWorld = 0xEB0AD40u;
    static constexpr ::std::uintptr_t kRva_get_PosX = 0xEB0AD50u;
    static constexpr ::std::uintptr_t kRva_set_PosX = 0xEB0AD60u;
    static constexpr ::std::uintptr_t kRva_get_PosY = 0xEB0AD70u;
    static constexpr ::std::uintptr_t kRva_set_PosY = 0xEB0AD80u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xEB0AD90u;
    static constexpr ::std::uintptr_t kRva_set_NodeType = 0xEB0ADA0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionType = 0xEB0ADB0u;
    static constexpr ::std::uintptr_t kRva_set_MainMissionType = 0xEB0ADC0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xEB0ADD0u;
    static constexpr int kSlot_get_MainMissionID = 15;
    static constexpr ::std::uintptr_t kRva_get_MainMissionData = 0xEB0A560u;
    static constexpr ::std::uintptr_t kRva_get_NodeNameParam = 0xEB0AE20u;
    static constexpr ::std::uintptr_t kRva_set_NodeNameParam = 0xEB0AE30u;
    static constexpr ::std::uintptr_t kRva_get_StartMissionID = 0xEB0AE40u;
    static constexpr ::std::uintptr_t kRva_set_StartMissionID = 0xEB0AE50u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xEB0AE60u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xEB0AE70u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xEB0AE80u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEB0A4B0u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeIconPath = 0xEB0B000u;
    static constexpr ::std::uintptr_t kRva_set_MissionTypeIconPath = 0xEB0B010u;
    static constexpr ::std::uintptr_t kRva_get_MissionTypeColor = 0xEB0B020u;
    static constexpr ::std::uintptr_t kRva_set_MissionTypeColor = 0xEB0B030u;
    static constexpr ::std::uintptr_t kRva_get_MissionConclusion = 0xEB0B040u;
    static constexpr ::std::uintptr_t kRva_set_MissionConclusion = 0xEB0B050u;
    static constexpr ::std::uintptr_t kRva_get_CompationPartnerList = 0xEB0B060u;
    static constexpr ::std::uintptr_t kRva_set_CompationPartnerList = 0xEB0B070u;
    static constexpr ::std::uintptr_t kRva_get_MultiMissionIDList = 0xEB0B080u;
    static constexpr ::std::uintptr_t kRva_set_MultiMissionIDList = 0xEB0B090u;
    static constexpr ::std::uintptr_t kRva_get_CustomUnlockConditionConfigList = 0xEB0B0A0u;
    static constexpr int kSlot_get_CustomUnlockConditionConfigList = 16;
    static constexpr ::std::uintptr_t kRva_get_OriginMainMissionID = 0xEB0B0E0u;
    static constexpr ::std::uintptr_t kRva_set_OriginMainMissionID = 0xEB0B0F0u;
    static constexpr ::std::uintptr_t kRva_get_IsBaseLine = 0xEB0B100u;
    static constexpr ::std::uintptr_t kRva_set_IsBaseLine = 0xEB0B110u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipType = 0xEB0AAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsPredictionShowType = 0xEB0B120u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xEB0B1C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccess = 0xEB0B280u;
    static constexpr ::std::uintptr_t kRva_set_IsEarlyAccess = 0xEB0B290u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessEffected = 0xEB0B2A0u;
    static constexpr ::std::uintptr_t kRva_set_IsEarlyAccessEffected = 0xEB0B2B0u;
    static constexpr ::std::uintptr_t kRva_get_IsForceExpand = 0xEB0B2C0u;
    static constexpr ::std::uintptr_t kRva_set_IsForceExpand = 0xEB0B2D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldPathData = 0xEB0B2E0u;
    static constexpr int kSlot_get_WorldPathData = 17;
    static constexpr ::std::uintptr_t kRva_get_CustomShowConditionList = 0xEB0B320u;
    static constexpr ::std::uintptr_t kRva_set_CustomShowConditionList = 0xEB0B330u;
    static constexpr ::std::uintptr_t kRva_get_IsShowByFinishContent = 0xEB0B340u;
    static constexpr int kSlot_get_IsShowByFinishContent = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleBasePathData_TypeDefinitionIndex = 69208u;
#pragma pack(push, 1)
class MissionChronicleBasePathData : public ::Il2CppObject {
public:
    ::System::String* m_MissionTypeColor_k_u_BackingField; // 0x10
    ::System::String* m_MissionTypeIconPath_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_CompationPartnerList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_MultiMissionIDList_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* m_CustomShowConditionList_k_u_BackingField; // 0x30
    ::System::String* m_FemaleImagePath; // 0x38
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* m_CustomUnlockConditionConfigList; // 0x40
    ::System::Action* m_CheckPrefsCallback; // 0x48
    ::System::String* m_BaseImagePath; // 0x50
    ::RPG::GameCore::MainMissionType m_MainMissionType_k_u_BackingField; // 0x58
    ::System::UInt32 m_StoryActID_k_u_BackingField; // 0x5C
    ::RPG::GameCore::ChronicleNodeType m_NodeType_k_u_BackingField; // 0x60
    ::System::Int32 m_StoryLineID; // 0x64
    ::System::Int32 m_PosX_k_u_BackingField; // 0x68
    ::System::UInt32 m_BelongLine_k_u_BackingField; // 0x6C
    ::RPG::Client::TextID m_MissionConclusion_k_u_BackingField; // 0x70
    ::System::UInt32 m_OriginMainMissionID_k_u_BackingField; // 0x80
    ::System::Boolean m_IsForceExpand_k_u_BackingField; // 0x84
    ::System::Boolean m_IsBelongNoWorld_k_u_BackingField; // 0x85
    ::std::uint8_t _pad_0x86[0x2];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x88
    ::System::UInt32 m_ID_k_u_BackingField; // 0x98
    ::System::Boolean m_IsEarlyAccessEffected_k_u_BackingField; // 0x9C
    ::System::Boolean m_IsEarlyAccess_k_u_BackingField; // 0x9D
    ::System::Boolean m_IsBaseLine_k_u_BackingField; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::System::Int32 m_PosY_k_u_BackingField; // 0xA0
    ::System::UInt32 m_StartMissionID_k_u_BackingField; // 0xA4
    ::System::UInt32 m_NodeNameParam_k_u_BackingField; // 0xA8
    ::System::UInt32 m_WorldID_k_u_BackingField; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB090E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB09160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RegisterCheckPrefsCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterCheckPrefsCallback { static constexpr ::std::uintptr_t rva = 0xEB09240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCheckPrefsCallback"; using Fn = Fn_RegisterCheckPrefsCallback; };
    ::System::Void RegisterCheckPrefsCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_REGISTERCHECKPREFSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_REGISTERCHECKPREFSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeConfig*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0xEB09290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::RPG::GameCore::ChronicleNodeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetData(::RPG::GameCore::ChronicleNodeConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetMockFinishNodeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMockFinishNodeData { static constexpr ::std::uintptr_t rva = 0xEB0A310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetMockFinishNodeData"; using Fn = Fn_SetMockFinishNodeData; };
    ::System::Void SetMockFinishNodeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMOCKFINISHNODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMOCKFINISHNODEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMockFinishNodeData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsCanStepNextPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanStepNextPath { static constexpr ::std::uintptr_t rva = 0xEB0A360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsCanStepNextPath"; using Fn = Fn_IsCanStepNextPath; };
    ::System::Boolean IsCanStepNextPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCANSTEPNEXTPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCANSTEPNEXTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanStepNextPath() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsConnectMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsConnectMissionFinish { static constexpr ::std::uintptr_t rva = 0xEB0A3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsConnectMissionFinish"; using Fn = Fn_IsConnectMissionFinish; };
    ::System::Boolean IsConnectMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCONNECTMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCONNECTMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConnectMissionFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCurProcessingMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurProcessingMissionData { static constexpr ::std::uintptr_t rva = 0xEB0A3E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetCurProcessingMissionData"; using Fn = Fn_GetCurProcessingMissionData; };
    ::RPG::Client::MainMissionData* GetCurProcessingMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MainMissionData* CallVirtual_GetCurProcessingMissionData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MainMissionData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckIsCanTakeMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanTakeMission { static constexpr ::std::uintptr_t rva = 0xEB0A420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckIsCanTakeMission"; using Fn = Fn_CheckIsCanTakeMission; };
    ::System::Boolean CheckIsCanTakeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISCANTAKEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISCANTAKEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsCanTakeMission() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CheckIsMiddleMissionState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsMiddleMissionState { static constexpr ::std::uintptr_t rva = 0xEB0A670u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckIsMiddleMissionState"; using Fn = Fn_CheckIsMiddleMissionState; };
    ::System::Boolean CheckIsMiddleMissionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsMiddleMissionState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetStoryLineID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryLineID { static constexpr ::std::uintptr_t rva = 0xEB0A6B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetStoryLineID"; using Fn = Fn_GetStoryLineID; };
    ::System::Int32 GetStoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETSTORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETSTORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetStoryLineID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IsShowEarlyAccessEffected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowEarlyAccessEffected { static constexpr ::std::uintptr_t rva = 0xEB0A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowEarlyAccessEffected"; using Fn = Fn_IsShowEarlyAccessEffected; };
    ::System::Boolean IsShowEarlyAccessEffected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISSHOWEARLYACCESSEFFECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISSHOWEARLYACCESSEFFECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWorldUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWorldUnlock { static constexpr ::std::uintptr_t rva = 0xEB0A760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsWorldUnlock"; using Fn = Fn_IsWorldUnlock; };
    ::System::Boolean IsWorldUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISWORLDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISWORLDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsWorldUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsCustomConditionShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomConditionShow { static constexpr ::std::uintptr_t rva = 0xEB0A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomConditionShow"; using Fn = Fn_IsCustomConditionShow; };
    ::System::Boolean IsCustomConditionShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCUSTOMCONDITIONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_ISCUSTOMCONDITIONSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurChronicleStatus = ::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurChronicleStatus { static constexpr ::std::uintptr_t rva = 0xEB0A7F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_GetCurChronicleStatus"; using Fn = Fn_m_GetCurChronicleStatus; };
    ::RPG::Client::ChronicleStatus m_GetCurChronicleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURCHRONICLESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GETCURCHRONICLESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChronicleStatus CallVirtual_m_GetCurChronicleStatus() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChronicleStatus>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_CheckIsMissionDisable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsMissionDisable { static constexpr ::std::uintptr_t rva = 0xEB0A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsMissionDisable"; using Fn = Fn_m_CheckIsMissionDisable; };
    ::System::Boolean m_CheckIsMissionDisable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONDISABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsMissionIDEarlyAccess = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsMissionIDEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEB0A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsMissionIDEarlyAccess"; using Fn = Fn_m_CheckIsMissionIDEarlyAccess; };
    ::System::Boolean m_CheckIsMissionIDEarlyAccess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONIDEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISMISSIONIDEARLYACCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsWorldEarlyAccess = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsWorldEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEB0AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsWorldEarlyAccess"; using Fn = Fn_m_CheckIsWorldEarlyAccess; };
    ::System::Boolean m_CheckIsWorldEarlyAccess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISWORLDEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_CHECKISWORLDEARLYACCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMainMissionID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB09460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainMissionID"; using Fn = Fn_m_SetMainMissionID; };
    ::System::Void m_SetMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMAINMISSIONID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTitle { static constexpr ::std::uintptr_t rva = 0xEB09510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTitle"; using Fn = Fn_m_SetTitle; };
    ::System::Void m_SetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMissionType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMissionType { static constexpr ::std::uintptr_t rva = 0xEB097B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMissionType"; using Fn = Fn_m_SetMissionType; };
    ::System::Void m_SetMissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMissionTypeColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMissionTypeColor { static constexpr ::std::uintptr_t rva = 0xEB0AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMissionTypeColor"; using Fn = Fn_m_SetMissionTypeColor; };
    ::System::Void m_SetMissionTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONTYPECOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMissionConclusion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMissionConclusion { static constexpr ::std::uintptr_t rva = 0xEB09980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMissionConclusion"; using Fn = Fn_m_SetMissionConclusion; };
    ::System::Void m_SetMissionConclusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONCONCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMISSIONCONCLUSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCompationPartnerList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SetCompationPartnerList { static constexpr ::std::uintptr_t rva = 0xEB09A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCompationPartnerList"; using Fn = Fn_m_SetCompationPartnerList; };
    ::System::Void m_SetCompationPartnerList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCOMPATIONPARTNERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCOMPATIONPARTNERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMultiMissionIDList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMultiMissionIDList { static constexpr ::std::uintptr_t rva = 0xEB09C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMultiMissionIDList"; using Fn = Fn_m_SetMultiMissionIDList; };
    ::System::Void m_SetMultiMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMULTIMISSIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETMULTIMISSIONIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCustomUnlockConditionConfigList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*);
    struct Hook_m_SetCustomUnlockConditionConfigList { static constexpr ::std::uintptr_t rva = 0xEB09FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCustomUnlockConditionConfigList"; using Fn = Fn_m_SetCustomUnlockConditionConfigList; };
    ::System::Void m_SetCustomUnlockConditionConfigList(::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCustomShowConditionConfigList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*);
    struct Hook_m_SetCustomShowConditionConfigList { static constexpr ::std::uintptr_t rva = 0xEB0A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCustomShowConditionConfigList"; using Fn = Fn_m_SetCustomShowConditionConfigList; };
    ::System::Void m_SetCustomShowConditionConfigList(::Il2CppArray<::RPG::GameCore::ChronicleCustomShowCondition*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMSHOWCONDITIONCONFIGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SETCUSTOMSHOWCONDITIONCONFIGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEB0ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEB0ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongLine = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongLine { static constexpr ::std::uintptr_t rva = 0xEB0ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongLine"; using Fn = Fn_get_BelongLine; };
    ::System::UInt32 get_BelongLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_BELONGLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_BELONGLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongLine = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongLine { static constexpr ::std::uintptr_t rva = 0xEB0ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongLine"; using Fn = Fn_set_BelongLine; };
    ::System::Void set_BelongLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_BELONGLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_BELONGLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldID { static constexpr ::std::uintptr_t rva = 0xEB0ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldID"; using Fn = Fn_get_WorldID; };
    ::System::UInt32 get_WorldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldID { static constexpr ::std::uintptr_t rva = 0xEB0AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldID"; using Fn = Fn_set_WorldID; };
    ::System::Void set_WorldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_WORLDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_WORLDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryActID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryActID { static constexpr ::std::uintptr_t rva = 0xEB0AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryActID"; using Fn = Fn_get_StoryActID; };
    ::System::UInt32 get_StoryActID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYACTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYACTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryActID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryActID { static constexpr ::std::uintptr_t rva = 0xEB0AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryActID"; using Fn = Fn_set_StoryActID; };
    ::System::Void set_StoryActID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STORYACTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STORYACTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBelongNoWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBelongNoWorld { static constexpr ::std::uintptr_t rva = 0xEB0AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBelongNoWorld"; using Fn = Fn_get_IsBelongNoWorld; };
    ::System::Boolean get_IsBelongNoWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBELONGNOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBELONGNOWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBelongNoWorld = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBelongNoWorld { static constexpr ::std::uintptr_t rva = 0xEB0AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBelongNoWorld"; using Fn = Fn_set_IsBelongNoWorld; };
    ::System::Void set_IsBelongNoWorld(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBELONGNOWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBELONGNOWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosX = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosX { static constexpr ::std::uintptr_t rva = 0xEB0AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosX"; using Fn = Fn_get_PosX; };
    ::System::Int32 get_PosX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosX = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PosX { static constexpr ::std::uintptr_t rva = 0xEB0AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosX"; using Fn = Fn_set_PosX; };
    ::System::Void set_PosX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosY = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosY { static constexpr ::std::uintptr_t rva = 0xEB0AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosY"; using Fn = Fn_get_PosY; };
    ::System::Int32 get_PosY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_POSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosY = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PosY { static constexpr ::std::uintptr_t rva = 0xEB0AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosY"; using Fn = Fn_set_PosY; };
    ::System::Void set_PosY(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_POSY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::RPG::GameCore::ChronicleNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xEB0AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::RPG::GameCore::ChronicleNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChronicleNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeType = ::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeType, const ::MethodInfo*);
    struct Hook_set_NodeType { static constexpr ::std::uintptr_t rva = 0xEB0ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeType"; using Fn = Fn_set_NodeType; };
    ::System::Void set_NodeType(::RPG::GameCore::ChronicleNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMissionType = ::RPG::GameCore::MainMissionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionType { static constexpr ::std::uintptr_t rva = 0xEB0ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionType"; using Fn = Fn_get_MainMissionType; };
    ::RPG::GameCore::MainMissionType get_MainMissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MainMissionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMissionType = ::System::Void (*)(void*, ::RPG::GameCore::MainMissionType, const ::MethodInfo*);
    struct Hook_set_MainMissionType { static constexpr ::std::uintptr_t rva = 0xEB0ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMissionType"; using Fn = Fn_set_MainMissionType; };
    ::System::Void set_MainMissionType(::RPG::GameCore::MainMissionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MAINMISSIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MainMissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MAINMISSIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xEB0ADD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MainMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MainMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionData { static constexpr ::std::uintptr_t rva = 0xEB0A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionData"; using Fn = Fn_get_MainMissionData; };
    ::RPG::Client::MainMissionData* get_MainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeNameParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeNameParam { static constexpr ::std::uintptr_t rva = 0xEB0AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeNameParam"; using Fn = Fn_get_NodeNameParam; };
    ::System::UInt32 get_NodeNameParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODENAMEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_NODENAMEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeNameParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NodeNameParam { static constexpr ::std::uintptr_t rva = 0xEB0AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeNameParam"; using Fn = Fn_set_NodeNameParam; };
    ::System::Void set_NodeNameParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODENAMEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_NODENAMEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMissionID { static constexpr ::std::uintptr_t rva = 0xEB0AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMissionID"; using Fn = Fn_get_StartMissionID; };
    ::System::UInt32 get_StartMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STARTMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STARTMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartMissionID { static constexpr ::std::uintptr_t rva = 0xEB0AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartMissionID"; using Fn = Fn_set_StartMissionID; };
    ::System::Void set_StartMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STARTMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_STARTMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xEB0AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xEB0AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xEB0AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEB0A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::ChronicleStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionTypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeIconPath { static constexpr ::std::uintptr_t rva = 0xEB0B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeIconPath"; using Fn = Fn_get_MissionTypeIconPath; };
    ::System::String* get_MissionTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionTypeIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MissionTypeIconPath { static constexpr ::std::uintptr_t rva = 0xEB0B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionTypeIconPath"; using Fn = Fn_set_MissionTypeIconPath; };
    ::System::Void set_MissionTypeIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionTypeColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionTypeColor { static constexpr ::std::uintptr_t rva = 0xEB0B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionTypeColor"; using Fn = Fn_get_MissionTypeColor; };
    ::System::String* get_MissionTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionTypeColor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MissionTypeColor { static constexpr ::std::uintptr_t rva = 0xEB0B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionTypeColor"; using Fn = Fn_set_MissionTypeColor; };
    ::System::Void set_MissionTypeColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONTYPECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionConclusion = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionConclusion { static constexpr ::std::uintptr_t rva = 0xEB0B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionConclusion"; using Fn = Fn_get_MissionConclusion; };
    ::RPG::Client::TextID get_MissionConclusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONCONCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MISSIONCONCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionConclusion = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MissionConclusion { static constexpr ::std::uintptr_t rva = 0xEB0B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionConclusion"; using Fn = Fn_set_MissionConclusion; };
    ::System::Void set_MissionConclusion(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONCONCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MISSIONCONCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompationPartnerList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompationPartnerList { static constexpr ::std::uintptr_t rva = 0xEB0B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompationPartnerList"; using Fn = Fn_get_CompationPartnerList; };
    ::Il2CppList<::System::UInt32>* get_CompationPartnerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_COMPATIONPARTNERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_COMPATIONPARTNERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompationPartnerList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CompationPartnerList { static constexpr ::std::uintptr_t rva = 0xEB0B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompationPartnerList"; using Fn = Fn_set_CompationPartnerList; };
    ::System::Void set_CompationPartnerList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_COMPATIONPARTNERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_COMPATIONPARTNERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultiMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiMissionIDList { static constexpr ::std::uintptr_t rva = 0xEB0B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiMissionIDList"; using Fn = Fn_get_MultiMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_MultiMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MULTIMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_MULTIMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultiMissionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_MultiMissionIDList { static constexpr ::std::uintptr_t rva = 0xEB0B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultiMissionIDList"; using Fn = Fn_set_MultiMissionIDList; };
    ::System::Void set_MultiMissionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MULTIMISSIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_MULTIMISSIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomUnlockConditionConfigList = ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomUnlockConditionConfigList { static constexpr ::std::uintptr_t rva = 0xEB0B0A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CustomUnlockConditionConfigList"; using Fn = Fn_get_CustomUnlockConditionConfigList; };
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* get_CustomUnlockConditionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* CallVirtual_get_CustomUnlockConditionConfigList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_OriginMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB0B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginMainMissionID"; using Fn = Fn_get_OriginMainMissionID; };
    ::System::UInt32 get_OriginMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ORIGINMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ORIGINMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginMainMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginMainMissionID { static constexpr ::std::uintptr_t rva = 0xEB0B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginMainMissionID"; using Fn = Fn_set_OriginMainMissionID; };
    ::System::Void set_OriginMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ORIGINMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ORIGINMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBaseLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBaseLine { static constexpr ::std::uintptr_t rva = 0xEB0B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBaseLine"; using Fn = Fn_get_IsBaseLine; };
    ::System::Boolean get_IsBaseLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBASELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISBASELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBaseLine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBaseLine { static constexpr ::std::uintptr_t rva = 0xEB0B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBaseLine"; using Fn = Fn_set_IsBaseLine; };
    ::System::Void set_IsBaseLine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBASELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISBASELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSkipType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipType { static constexpr ::std::uintptr_t rva = 0xEB0AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipType"; using Fn = Fn_get_IsSkipType; };
    ::System::Boolean get_IsSkipType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSKIPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSKIPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPredictionShowType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPredictionShowType { static constexpr ::std::uintptr_t rva = 0xEB0B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPredictionShowType"; using Fn = Fn_get_IsPredictionShowType; };
    ::System::Boolean get_IsPredictionShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISPREDICTIONSHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISPREDICTIONSHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xEB0B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::Int32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEB0B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccess"; using Fn = Fn_get_IsEarlyAccess; };
    ::System::Boolean get_IsEarlyAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEarlyAccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEB0B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEarlyAccess"; using Fn = Fn_set_IsEarlyAccess; };
    ::System::Void set_IsEarlyAccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEarlyAccessEffected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessEffected { static constexpr ::std::uintptr_t rva = 0xEB0B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccessEffected"; using Fn = Fn_get_IsEarlyAccessEffected; };
    ::System::Boolean get_IsEarlyAccessEffected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESSEFFECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISEARLYACCESSEFFECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEarlyAccessEffected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEarlyAccessEffected { static constexpr ::std::uintptr_t rva = 0xEB0B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEarlyAccessEffected"; using Fn = Fn_set_IsEarlyAccessEffected; };
    ::System::Void set_IsEarlyAccessEffected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESSEFFECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISEARLYACCESSEFFECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForceExpand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceExpand { static constexpr ::std::uintptr_t rva = 0xEB0B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceExpand"; using Fn = Fn_get_IsForceExpand; };
    ::System::Boolean get_IsForceExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISFORCEEXPAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISFORCEEXPAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForceExpand = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForceExpand { static constexpr ::std::uintptr_t rva = 0xEB0B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForceExpand"; using Fn = Fn_set_IsForceExpand; };
    ::System::Void set_IsForceExpand(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISFORCEEXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_ISFORCEEXPAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPathData = ::RPG::Client::MissionChronicleMainPathData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPathData { static constexpr ::std::uintptr_t rva = 0xEB0B2E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_WorldPathData"; using Fn = Fn_get_WorldPathData; };
    ::RPG::Client::MissionChronicleMainPathData* get_WorldPathData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDPATHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleMainPathData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_WORLDPATHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MissionChronicleMainPathData* CallVirtual_get_WorldPathData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MissionChronicleMainPathData*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CustomShowConditionList = ::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomShowConditionList { static constexpr ::std::uintptr_t rva = 0xEB0B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomShowConditionList"; using Fn = Fn_get_CustomShowConditionList; };
    ::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* get_CustomShowConditionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMSHOWCONDITIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_CUSTOMSHOWCONDITIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomShowConditionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*);
    struct Hook_set_CustomShowConditionList { static constexpr ::std::uintptr_t rva = 0xEB0B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomShowConditionList"; using Fn = Fn_set_CustomShowConditionList; };
    ::System::Void set_CustomShowConditionList(::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_CUSTOMSHOWCONDITIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ChronicleCustomShowCondition*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_SET_CUSTOMSHOWCONDITIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowByFinishContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByFinishContent { static constexpr ::std::uintptr_t rva = 0xEB0B340u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsShowByFinishContent"; using Fn = Fn_get_IsShowByFinishContent; };
    ::System::Boolean get_IsShowByFinishContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEBASEPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByFinishContent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleBasePathData) == 0xB0, "MissionChronicleBasePathData size mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_MissionTypeColor_k_u_BackingField) == 0x10, "MissionChronicleBasePathData.m_MissionTypeColor_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_MissionTypeIconPath_k_u_BackingField) == 0x18, "MissionChronicleBasePathData.m_MissionTypeIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_CompationPartnerList_k_u_BackingField) == 0x20, "MissionChronicleBasePathData.m_CompationPartnerList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_MultiMissionIDList_k_u_BackingField) == 0x28, "MissionChronicleBasePathData.m_MultiMissionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_CustomShowConditionList_k_u_BackingField) == 0x30, "MissionChronicleBasePathData.m_CustomShowConditionList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_FemaleImagePath) == 0x38, "MissionChronicleBasePathData.m_FemaleImagePath offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_CustomUnlockConditionConfigList) == 0x40, "MissionChronicleBasePathData.m_CustomUnlockConditionConfigList offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_CheckPrefsCallback) == 0x48, "MissionChronicleBasePathData.m_CheckPrefsCallback offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_BaseImagePath) == 0x50, "MissionChronicleBasePathData.m_BaseImagePath offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_MainMissionType_k_u_BackingField) == 0x58, "MissionChronicleBasePathData.m_MainMissionType_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_StoryActID_k_u_BackingField) == 0x5C, "MissionChronicleBasePathData.m_StoryActID_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_NodeType_k_u_BackingField) == 0x60, "MissionChronicleBasePathData.m_NodeType_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_StoryLineID) == 0x64, "MissionChronicleBasePathData.m_StoryLineID offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_PosX_k_u_BackingField) == 0x68, "MissionChronicleBasePathData.m_PosX_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_BelongLine_k_u_BackingField) == 0x6C, "MissionChronicleBasePathData.m_BelongLine_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_MissionConclusion_k_u_BackingField) == 0x70, "MissionChronicleBasePathData.m_MissionConclusion_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_OriginMainMissionID_k_u_BackingField) == 0x80, "MissionChronicleBasePathData.m_OriginMainMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_IsForceExpand_k_u_BackingField) == 0x84, "MissionChronicleBasePathData.m_IsForceExpand_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_IsBelongNoWorld_k_u_BackingField) == 0x85, "MissionChronicleBasePathData.m_IsBelongNoWorld_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_Title_k_u_BackingField) == 0x88, "MissionChronicleBasePathData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_ID_k_u_BackingField) == 0x98, "MissionChronicleBasePathData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_IsEarlyAccessEffected_k_u_BackingField) == 0x9C, "MissionChronicleBasePathData.m_IsEarlyAccessEffected_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_IsEarlyAccess_k_u_BackingField) == 0x9D, "MissionChronicleBasePathData.m_IsEarlyAccess_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_IsBaseLine_k_u_BackingField) == 0x9E, "MissionChronicleBasePathData.m_IsBaseLine_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_PosY_k_u_BackingField) == 0xA0, "MissionChronicleBasePathData.m_PosY_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_StartMissionID_k_u_BackingField) == 0xA4, "MissionChronicleBasePathData.m_StartMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_NodeNameParam_k_u_BackingField) == 0xA8, "MissionChronicleBasePathData.m_NodeNameParam_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleBasePathData, m_WorldID_k_u_BackingField) == 0xAC, "MissionChronicleBasePathData.m_WorldID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
