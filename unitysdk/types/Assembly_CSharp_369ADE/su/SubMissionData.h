#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionWaypointInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionActivePlaneType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubMissionState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubmissionLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubmissionOptionalTrackMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5ED890)
#define RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF5EDC10)
#define RPG_CLIENT_SUBMISSIONDATA_GETWAYPOINTINFO_OFFSET UNITYSDK_OFFSET(0xF5EBCD0)
#define RPG_CLIENT_SUBMISSIONDATA_GETORIGINALWAYPOINTINFO_OFFSET UNITYSDK_OFFSET(0xF5ECCF0)
#define RPG_CLIENT_SUBMISSIONDATA_CALCWAYPOINTINFO_OFFSET UNITYSDK_OFFSET(0xF5EBFE0)
#define RPG_CLIENT_SUBMISSIONDATA_CHECKISINSAMEWORLD_OFFSET UNITYSDK_OFFSET(0xF5ED040)
#define RPG_CLIENT_SUBMISSIONDATA_ISINROGUEPLANE_OFFSET UNITYSDK_OFFSET(0xF5ED200)
#define RPG_CLIENT_SUBMISSIONDATA_GETMISSIONWAYPOINTINFO_OFFSET UNITYSDK_OFFSET(0xF5EC5A0)
#define RPG_CLIENT_SUBMISSIONDATA_CHECKISFLOORCONNECTED_OFFSET UNITYSDK_OFFSET(0xF5ED320)
#define RPG_CLIENT_SUBMISSIONDATA_INITCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xF5ED9F0)
#define RPG_CLIENT_SUBMISSIONDATA_ISINCURRENTVERSE_OFFSET UNITYSDK_OFFSET(0xF5EBE70)
#define RPG_CLIENT_SUBMISSIONDATA_CHECKDATAINIT_OFFSET UNITYSDK_OFFSET(0xF5EDDC0)
#define RPG_CLIENT_SUBMISSIONDATA_INITSTORYLINEIDS_OFFSET UNITYSDK_OFFSET(0xF5EDD60)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF5ECFB0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF5EDE90)
#define RPG_CLIENT_SUBMISSIONDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xF5EDF00)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF5ED850)
#define RPG_CLIENT_SUBMISSIONDATA_GET_TARGETTEXT_OFFSET UNITYSDK_OFFSET(0xF5EE1F0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_DESCRPTIONTEXT_OFFSET UNITYSDK_OFFSET(0xF5EE380)
#define RPG_CLIENT_SUBMISSIONDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF5EE510)
#define RPG_CLIENT_SUBMISSIONDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF5EE550)
#define RPG_CLIENT_SUBMISSIONDATA_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xF5EE5A0)
#define RPG_CLIENT_SUBMISSIONDATA_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xF5EE5E0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF5EE630)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET UNITYSDK_OFFSET(0xF5EE680)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISSTART_OFFSET UNITYSDK_OFFSET(0xF5EE6D0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOWINMAP_OFFSET UNITYSDK_OFFSET(0xF5EE720)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISUNKNOW_OFFSET UNITYSDK_OFFSET(0xF5EE880)
#define RPG_CLIENT_SUBMISSIONDATA_GET_AUDIOEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF5EE8D0)
#define RPG_CLIENT_SUBMISSIONDATA_SET_AUDIOEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF5EE9C0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_SOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xF5EEA10)
#define RPG_CLIENT_SUBMISSIONDATA_SET_SOUNDEFFECTSTATE_OFFSET UNITYSDK_OFFSET(0xF5EEB00)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISTRACKBYMESSAGE_OFFSET UNITYSDK_OFFSET(0xF5EEB50)
#define RPG_CLIENT_SUBMISSIONDATA_GET_MESSAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xF5EEC40)
#define RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTTYPE_OFFSET UNITYSDK_OFFSET(0xF5EED30)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISINMISSIONLEVELGRAPHTARGETFLOOR_OFFSET UNITYSDK_OFFSET(0xF5EEE20)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISINTARGETWAYPOINTFLOOR_OFFSET UNITYSDK_OFFSET(0xF5ED620)
#define RPG_CLIENT_SUBMISSIONDATA_GET_LEVELPLANEID_OFFSET UNITYSDK_OFFSET(0xF5ECFF0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_LEVELFLOORID_OFFSET UNITYSDK_OFFSET(0xF5EE1A0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTFLOORID_OFFSET UNITYSDK_OFFSET(0xF5EF010)
#define RPG_CLIENT_SUBMISSIONDATA_GET_FROCEMAPHINT_OFFSET UNITYSDK_OFFSET(0xF5EE7E0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISCONTROLHINTBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xF5EF060)
#define RPG_CLIENT_SUBMISSIONDATA_GET_HINTMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xF5EF210)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISALLFLOORMISSION_OFFSET UNITYSDK_OFFSET(0xF5EF290)
#define RPG_CLIENT_SUBMISSIONDATA_SET_ISALLFLOORMISSION_OFFSET UNITYSDK_OFFSET(0xF5EF2A0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xF5EF2B0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xF5EF300)
#define RPG_CLIENT_SUBMISSIONDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF5EF440)
#define RPG_CLIENT_SUBMISSIONDATA_GET_LOGICTYPE_OFFSET UNITYSDK_OFFSET(0xF5EF490)
#define RPG_CLIENT_SUBMISSIONDATA_SET_LOGICTYPE_OFFSET UNITYSDK_OFFSET(0xF5EF4A0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_OPTIONALTRACKMODE_OFFSET UNITYSDK_OFFSET(0xF5EF4B0)
#define RPG_CLIENT_SUBMISSIONDATA_SET_OPTIONALTRACKMODE_OFFSET UNITYSDK_OFFSET(0xF5EF4C0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF5EE830)
#define RPG_CLIENT_SUBMISSIONDATA_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF5EF4D0)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISMUTENAV_OFFSET UNITYSDK_OFFSET(0xF5EF530)
#define RPG_CLIENT_SUBMISSIONDATA_GET_FIXTRANSFERROTATION_OFFSET UNITYSDK_OFFSET(0xF5EF580)
#define RPG_CLIENT_SUBMISSIONDATA_GET_ISGOTOUIPAGE_OFFSET UNITYSDK_OFFSET(0xF5EF640)
#define RPG_CLIENT_SUBMISSIONDATA_GET_HASMULTIWAYPOINT_OFFSET UNITYSDK_OFFSET(0xF5EF7F0)
#define RPG_CLIENT_SUBMISSIONDATA_SET_HASMULTIWAYPOINT_OFFSET UNITYSDK_OFFSET(0xF5EF800)

namespace RPG::Client {
namespace offsets {
struct SubMissionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69332u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SoundEffectState = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_AudioEmotionState = 0x20u;
    static constexpr ::std::size_t kField_m_IsControlHintByDistance = 0x28u;
    static constexpr ::std::size_t kField_m_HasMultiWayPoint_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_IsAllFloorMission_k_u_BackingField = 0x2Bu;
    static constexpr ::std::size_t kField_m_OverrideHintMaxDistance = 0x2Cu;
    static constexpr ::std::size_t kField_m_LevelFloorID = 0x30u;
    static constexpr ::std::size_t kField_m_LogicType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MissionActivePlaneType = 0x38u;
    static constexpr ::std::size_t kField_m_WayPointFloorID = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x40u;
    static constexpr ::std::size_t kField_m_TotalProgress = 0x44u;
    static constexpr ::std::size_t kField_m_ID = 0x48u;
    static constexpr ::std::size_t kField_m_Status = 0x4Cu;
    static constexpr ::std::size_t kField_m_OptionalTrackMode_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_NoneMissionWaypointInfo = 0x54u;
    static constexpr ::std::size_t kField_m_MissionActivePlane = 0x80u;
    static constexpr ::std::size_t kField_m_StoryLineID = 0x88u;
    static constexpr ::std::size_t kField_m_IsMuteNav = 0x8Cu;
    static constexpr ::std::size_t kField_m_FroceMapHint = 0x8Du;
    static constexpr ::std::size_t kField_m_IsConfigInfoInited = 0x8Eu;
    static constexpr ::std::size_t kField_m_IsShow = 0x8Fu;
    static constexpr ::std::size_t kField_m_LevelPlaneID = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5ED890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF5EDC10u;
    static constexpr ::std::uintptr_t kRva_GetWaypointInfo = 0xF5EBCD0u;
    static constexpr ::std::uintptr_t kRva_GetOriginalWaypointInfo = 0xF5ECCF0u;
    static constexpr ::std::uintptr_t kRva_m_CalcWaypointInfo = 0xF5EBFE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsInSameWorld = 0xF5ED040u;
    static constexpr ::std::uintptr_t kRva_m_IsInRoguePlane = 0xF5ED200u;
    static constexpr ::std::uintptr_t kRva_m_GetMissionWayPointInfo = 0xF5EC5A0u;
    static constexpr ::std::uintptr_t kRva_CheckIsFloorConnected = 0xF5ED320u;
    static constexpr ::std::uintptr_t kRva_InitConfigInfo = 0xF5ED9F0u;
    static constexpr ::std::uintptr_t kRva_IsInCurrentVerse = 0xF5EBE70u;
    static constexpr ::std::uintptr_t kRva_m_CheckDataInit = 0xF5EDDC0u;
    static constexpr ::std::uintptr_t kRva_m_InitStoryLineIDs = 0xF5EDD60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF5ECFB0u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xF5EDE90u;
    static constexpr ::std::uintptr_t kRva_get_Location = 0xF5EDF00u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF5ED850u;
    static constexpr ::std::uintptr_t kRva_get_TargetText = 0xF5EE1F0u;
    static constexpr ::std::uintptr_t kRva_get_DescrptionText = 0xF5EE380u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF5EE510u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF5EE550u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xF5EE5A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentProgress = 0xF5EE5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF5EE630u;
    static constexpr ::std::uintptr_t kRva_get_IsTakenAndNotstarted = 0xF5EE680u;
    static constexpr ::std::uintptr_t kRva_get_IsStart = 0xF5EE6D0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInMap = 0xF5EE720u;
    static constexpr ::std::uintptr_t kRva_get_IsUnknow = 0xF5EE880u;
    static constexpr ::std::uintptr_t kRva_get_AudioEmotionState = 0xF5EE8D0u;
    static constexpr ::std::uintptr_t kRva_set_AudioEmotionState = 0xF5EE9C0u;
    static constexpr ::std::uintptr_t kRva_get_SoundEffectState = 0xF5EEA10u;
    static constexpr ::std::uintptr_t kRva_set_SoundEffectState = 0xF5EEB00u;
    static constexpr ::std::uintptr_t kRva_get_IsTrackByMessage = 0xF5EEB50u;
    static constexpr ::std::uintptr_t kRva_get_MessageGroupID = 0xF5EEC40u;
    static constexpr ::std::uintptr_t kRva_get_WayPointType = 0xF5EED30u;
    static constexpr ::std::uintptr_t kRva_get_IsInMissionLevelGraphTargetFloor = 0xF5EEE20u;
    static constexpr ::std::uintptr_t kRva_get_IsInTargetWaypointFloor = 0xF5ED620u;
    static constexpr ::std::uintptr_t kRva_get_LevelPlaneID = 0xF5ECFF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelFloorID = 0xF5EE1A0u;
    static constexpr ::std::uintptr_t kRva_get_WayPointFloorID = 0xF5EF010u;
    static constexpr ::std::uintptr_t kRva_get_FroceMapHint = 0xF5EE7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsControlHintByDistance = 0xF5EF060u;
    static constexpr ::std::uintptr_t kRva_get_HintMaxDistance = 0xF5EF210u;
    static constexpr ::std::uintptr_t kRva_get_IsAllFloorMission = 0xF5EF290u;
    static constexpr ::std::uintptr_t kRva_set_IsAllFloorMission = 0xF5EF2A0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xF5EF2B0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xF5EF300u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xF5EF440u;
    static constexpr ::std::uintptr_t kRva_get_LogicType = 0xF5EF490u;
    static constexpr ::std::uintptr_t kRva_set_LogicType = 0xF5EF4A0u;
    static constexpr ::std::uintptr_t kRva_get_OptionalTrackMode = 0xF5EF4B0u;
    static constexpr ::std::uintptr_t kRva_set_OptionalTrackMode = 0xF5EF4C0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xF5EE830u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xF5EF4D0u;
    static constexpr ::std::uintptr_t kRva_get_IsMuteNav = 0xF5EF530u;
    static constexpr ::std::uintptr_t kRva_get_FixTransferRotation = 0xF5EF580u;
    static constexpr ::std::uintptr_t kRva_get_IsGotoUIPage = 0xF5EF640u;
    static constexpr ::std::uintptr_t kRva_get_HasMultiWayPoint = 0xF5EF7F0u;
    static constexpr ::std::uintptr_t kRva_set_HasMultiWayPoint = 0xF5EF800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionData_TypeDefinitionIndex = 69332u;
#pragma pack(push, 1)
class SubMissionData : public ::Il2CppObject {
public:
    ::System::String* m_SoundEffectState; // 0x10
    ::RPG::GameCore::SubMissionRow* m_Row; // 0x18
    ::System::String* m_AudioEmotionState; // 0x20
    ::std::uint8_t m_IsControlHintByDistance[0x2]; // 0x28 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_HasMultiWayPoint_k_u_BackingField; // 0x2A
    ::System::Boolean m_IsAllFloorMission_k_u_BackingField; // 0x2B
    ::System::Single m_OverrideHintMaxDistance; // 0x2C
    ::System::UInt32 m_LevelFloorID; // 0x30
    ::RPG::GameCore::SubmissionLogicType m_LogicType_k_u_BackingField; // 0x34
    ::RPG::GameCore::MissionActivePlaneType m_MissionActivePlaneType; // 0x38
    ::System::UInt32 m_WayPointFloorID; // 0x3C
    ::System::UInt32 m_CurrentProgress; // 0x40
    ::System::UInt32 m_TotalProgress; // 0x44
    ::System::UInt32 m_ID; // 0x48
    ::RPG::GameCore::SubMissionState m_Status; // 0x4C
    ::RPG::GameCore::SubmissionOptionalTrackMode m_OptionalTrackMode_k_u_BackingField; // 0x50
    ::RPG::Client::MissionWaypointInfo m_NoneMissionWaypointInfo; // 0x54
    ::std::uint8_t m_MissionActivePlane[0x8]; // 0x80 (opaque: RPG.Client.ReasonBool<RPG.GameCore.PlaneType>)
    ::System::UInt32 m_StoryLineID; // 0x88
    ::System::Boolean m_IsMuteNav; // 0x8C
    ::System::Boolean m_FroceMapHint; // 0x8D
    ::System::Boolean m_IsConfigInfoInited; // 0x8E
    ::System::Boolean m_IsShow; // 0x8F
    ::System::UInt32 m_LevelPlaneID; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGDHPPIHNMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5ED890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGDHPPIHNMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGDHPPIHNMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF5EDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWaypointInfo = ::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaypointInfo { static constexpr ::std::uintptr_t rva = 0xF5EBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaypointInfo"; using Fn = Fn_GetWaypointInfo; };
    ::RPG::Client::MissionWaypointInfo GetWaypointInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GETWAYPOINTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GETWAYPOINTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginalWaypointInfo = ::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginalWaypointInfo { static constexpr ::std::uintptr_t rva = 0xF5ECCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalWaypointInfo"; using Fn = Fn_GetOriginalWaypointInfo; };
    ::RPG::Client::MissionWaypointInfo GetOriginalWaypointInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GETORIGINALWAYPOINTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionWaypointInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GETORIGINALWAYPOINTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcWaypointInfo = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalcWaypointInfo { static constexpr ::std::uintptr_t rva = 0xF5EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcWaypointInfo"; using Fn = Fn_m_CalcWaypointInfo; };
    ::System::Boolean m_CalcWaypointInfo(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::Boolean* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CALCWAYPOINTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CALCWAYPOINTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CheckIsInSameWorld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsInSameWorld { static constexpr ::std::uintptr_t rva = 0xF5ED040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsInSameWorld"; using Fn = Fn_m_CheckIsInSameWorld; };
    ::System::Boolean m_CheckIsInSameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CHECKISINSAMEWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CHECKISINSAMEWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInRoguePlane = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInRoguePlane { static constexpr ::std::uintptr_t rva = 0xF5ED200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInRoguePlane"; using Fn = Fn_m_IsInRoguePlane; };
    ::System::Boolean m_IsInRoguePlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_ISINROGUEPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_ISINROGUEPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMissionWayPointInfo = ::RPG::Client::MissionWaypointInfo (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetMissionWayPointInfo { static constexpr ::std::uintptr_t rva = 0xF5EC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMissionWayPointInfo"; using Fn = Fn_m_GetMissionWayPointInfo; };
    ::RPG::Client::MissionWaypointInfo m_GetMissionWayPointInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GETMISSIONWAYPOINTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionWaypointInfo (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GETMISSIONWAYPOINTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckIsFloorConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFloorConnected { static constexpr ::std::uintptr_t rva = 0xF5ED320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFloorConnected"; using Fn = Fn_CheckIsFloorConnected; };
    ::System::Boolean CheckIsFloorConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CHECKISFLOORCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CHECKISFLOORCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitConfigInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitConfigInfo { static constexpr ::std::uintptr_t rva = 0xF5ED9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfigInfo"; using Fn = Fn_InitConfigInfo; };
    ::System::Void InitConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_INITCONFIGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_INITCONFIGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInCurrentVerse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInCurrentVerse { static constexpr ::std::uintptr_t rva = 0xF5EBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurrentVerse"; using Fn = Fn_IsInCurrentVerse; };
    ::System::Boolean IsInCurrentVerse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_ISINCURRENTVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_ISINCURRENTVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckDataInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckDataInit { static constexpr ::std::uintptr_t rva = 0xF5EDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckDataInit"; using Fn = Fn_m_CheckDataInit; };
    ::System::Void m_CheckDataInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_CHECKDATAINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_CHECKDATAINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStoryLineIDs = ::System::Void (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*);
    struct Hook_m_InitStoryLineIDs { static constexpr ::std::uintptr_t rva = 0xF5EDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStoryLineIDs"; using Fn = Fn_m_InitStoryLineIDs; };
    ::System::Void m_InitStoryLineIDs(::RPG::GameCore::SubMissionInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_INITSTORYLINEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SubMissionInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_INITSTORYLINEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF5ECFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xF5EDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Location = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Location { static constexpr ::std::uintptr_t rva = 0xF5EDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Location"; using Fn = Fn_get_Location; };
    ::System::String* get_Location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_LOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_LOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::SubMissionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF5ED850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::SubMissionRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetText { static constexpr ::std::uintptr_t rva = 0xF5EE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetText"; using Fn = Fn_get_TargetText; };
    ::RPG::Client::TextID get_TargetText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_TARGETTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_TARGETTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescrptionText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescrptionText { static constexpr ::std::uintptr_t rva = 0xF5EE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescrptionText"; using Fn = Fn_get_DescrptionText; };
    ::RPG::Client::TextID get_DescrptionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_DESCRPTIONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_DESCRPTIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::GameCore::SubMissionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF5EE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::GameCore::SubMissionState get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubMissionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::GameCore::SubMissionState, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF5EE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::GameCore::SubMissionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SubMissionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xF5EE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::System::UInt32 get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_CURRENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xF5EE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentProgress"; using Fn = Fn_set_CurrentProgress; };
    ::System::Void set_CurrentProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_CURRENTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_CURRENTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF5EE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTakenAndNotstarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTakenAndNotstarted { static constexpr ::std::uintptr_t rva = 0xF5EE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTakenAndNotstarted"; using Fn = Fn_get_IsTakenAndNotstarted; };
    ::System::Boolean get_IsTakenAndNotstarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISTAKENANDNOTSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStart { static constexpr ::std::uintptr_t rva = 0xF5EE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStart"; using Fn = Fn_get_IsStart; };
    ::System::Boolean get_IsStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowInMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInMap { static constexpr ::std::uintptr_t rva = 0xF5EE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInMap"; using Fn = Fn_get_IsShowInMap; };
    ::System::Boolean get_IsShowInMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOWINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOWINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnknow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnknow { static constexpr ::std::uintptr_t rva = 0xF5EE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnknow"; using Fn = Fn_get_IsUnknow; };
    ::System::Boolean get_IsUnknow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISUNKNOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISUNKNOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioEmotionState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEmotionState { static constexpr ::std::uintptr_t rva = 0xF5EE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEmotionState"; using Fn = Fn_get_AudioEmotionState; };
    ::System::String* get_AudioEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_AUDIOEMOTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_AUDIOEMOTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioEmotionState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioEmotionState { static constexpr ::std::uintptr_t rva = 0xF5EE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioEmotionState"; using Fn = Fn_set_AudioEmotionState; };
    ::System::Void set_AudioEmotionState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_AUDIOEMOTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_AUDIOEMOTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoundEffectState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoundEffectState { static constexpr ::std::uintptr_t rva = 0xF5EEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoundEffectState"; using Fn = Fn_get_SoundEffectState; };
    ::System::String* get_SoundEffectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_SOUNDEFFECTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_SOUNDEFFECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoundEffectState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SoundEffectState { static constexpr ::std::uintptr_t rva = 0xF5EEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoundEffectState"; using Fn = Fn_set_SoundEffectState; };
    ::System::Void set_SoundEffectState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_SOUNDEFFECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_SOUNDEFFECTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTrackByMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrackByMessage { static constexpr ::std::uintptr_t rva = 0xF5EEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrackByMessage"; using Fn = Fn_get_IsTrackByMessage; };
    ::System::Boolean get_IsTrackByMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISTRACKBYMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISTRACKBYMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageGroupID { static constexpr ::std::uintptr_t rva = 0xF5EEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageGroupID"; using Fn = Fn_get_MessageGroupID; };
    ::System::UInt32 get_MessageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_MESSAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_MESSAGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WayPointType = ::RPG::GameCore::MissionWayPointType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WayPointType { static constexpr ::std::uintptr_t rva = 0xF5EED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WayPointType"; using Fn = Fn_get_WayPointType; };
    ::RPG::GameCore::MissionWayPointType get_WayPointType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MissionWayPointType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInMissionLevelGraphTargetFloor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInMissionLevelGraphTargetFloor { static constexpr ::std::uintptr_t rva = 0xF5EEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInMissionLevelGraphTargetFloor"; using Fn = Fn_get_IsInMissionLevelGraphTargetFloor; };
    ::System::Boolean get_IsInMissionLevelGraphTargetFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISINMISSIONLEVELGRAPHTARGETFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISINMISSIONLEVELGRAPHTARGETFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTargetWaypointFloor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTargetWaypointFloor { static constexpr ::std::uintptr_t rva = 0xF5ED620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTargetWaypointFloor"; using Fn = Fn_get_IsInTargetWaypointFloor; };
    ::System::Boolean get_IsInTargetWaypointFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISINTARGETWAYPOINTFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISINTARGETWAYPOINTFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelPlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelPlaneID { static constexpr ::std::uintptr_t rva = 0xF5ECFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelPlaneID"; using Fn = Fn_get_LevelPlaneID; };
    ::System::UInt32 get_LevelPlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_LEVELPLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_LEVELPLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelFloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelFloorID { static constexpr ::std::uintptr_t rva = 0xF5EE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelFloorID"; using Fn = Fn_get_LevelFloorID; };
    ::System::UInt32 get_LevelFloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_LEVELFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_LEVELFLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WayPointFloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WayPointFloorID { static constexpr ::std::uintptr_t rva = 0xF5EF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WayPointFloorID"; using Fn = Fn_get_WayPointFloorID; };
    ::System::UInt32 get_WayPointFloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_WAYPOINTFLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FroceMapHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FroceMapHint { static constexpr ::std::uintptr_t rva = 0xF5EE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FroceMapHint"; using Fn = Fn_get_FroceMapHint; };
    ::System::Boolean get_FroceMapHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_FROCEMAPHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_FROCEMAPHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsControlHintByDistance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsControlHintByDistance { static constexpr ::std::uintptr_t rva = 0xF5EF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsControlHintByDistance"; using Fn = Fn_get_IsControlHintByDistance; };
    ::System::Boolean get_IsControlHintByDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISCONTROLHINTBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISCONTROLHINTBYDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintMaxDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintMaxDistance { static constexpr ::std::uintptr_t rva = 0xF5EF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintMaxDistance"; using Fn = Fn_get_HintMaxDistance; };
    ::System::Single get_HintMaxDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_HINTMAXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_HINTMAXDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllFloorMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllFloorMission { static constexpr ::std::uintptr_t rva = 0xF5EF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllFloorMission"; using Fn = Fn_get_IsAllFloorMission; };
    ::System::Boolean get_IsAllFloorMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISALLFLOORMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISALLFLOORMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllFloorMission = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllFloorMission { static constexpr ::std::uintptr_t rva = 0xF5EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllFloorMission"; using Fn = Fn_set_IsAllFloorMission; };
    ::System::Void set_IsAllFloorMission(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_ISALLFLOORMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_ISALLFLOORMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xF5EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xF5EF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xF5EF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogicType = ::RPG::GameCore::SubmissionLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicType { static constexpr ::std::uintptr_t rva = 0xF5EF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicType"; using Fn = Fn_get_LogicType; };
    ::RPG::GameCore::SubmissionLogicType get_LogicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_LOGICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubmissionLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_LOGICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicType = ::System::Void (*)(void*, ::RPG::GameCore::SubmissionLogicType, const ::MethodInfo*);
    struct Hook_set_LogicType { static constexpr ::std::uintptr_t rva = 0xF5EF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicType"; using Fn = Fn_set_LogicType; };
    ::System::Void set_LogicType(::RPG::GameCore::SubmissionLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_LOGICTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SubmissionLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_LOGICTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionalTrackMode = ::RPG::GameCore::SubmissionOptionalTrackMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalTrackMode { static constexpr ::std::uintptr_t rva = 0xF5EF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalTrackMode"; using Fn = Fn_get_OptionalTrackMode; };
    ::RPG::GameCore::SubmissionOptionalTrackMode get_OptionalTrackMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_OPTIONALTRACKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SubmissionOptionalTrackMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_OPTIONALTRACKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionalTrackMode = ::System::Void (*)(void*, ::RPG::GameCore::SubmissionOptionalTrackMode, const ::MethodInfo*);
    struct Hook_set_OptionalTrackMode { static constexpr ::std::uintptr_t rva = 0xF5EF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionalTrackMode"; using Fn = Fn_set_OptionalTrackMode; };
    ::System::Void set_OptionalTrackMode(::RPG::GameCore::SubmissionOptionalTrackMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_OPTIONALTRACKMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SubmissionOptionalTrackMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_OPTIONALTRACKMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xF5EE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xF5EF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMuteNav = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMuteNav { static constexpr ::std::uintptr_t rva = 0xF5EF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMuteNav"; using Fn = Fn_get_IsMuteNav; };
    ::System::Boolean get_IsMuteNav(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISMUTENAV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISMUTENAV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FixTransferRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixTransferRotation { static constexpr ::std::uintptr_t rva = 0xF5EF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixTransferRotation"; using Fn = Fn_get_FixTransferRotation; };
    ::System::Boolean get_FixTransferRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_FIXTRANSFERROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_FIXTRANSFERROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGotoUIPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGotoUIPage { static constexpr ::std::uintptr_t rva = 0xF5EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGotoUIPage"; using Fn = Fn_get_IsGotoUIPage; };
    ::System::Boolean get_IsGotoUIPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_ISGOTOUIPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_ISGOTOUIPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMultiWayPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMultiWayPoint { static constexpr ::std::uintptr_t rva = 0xF5EF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMultiWayPoint"; using Fn = Fn_get_HasMultiWayPoint; };
    ::System::Boolean get_HasMultiWayPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_GET_HASMULTIWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_GET_HASMULTIWAYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasMultiWayPoint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasMultiWayPoint { static constexpr ::std::uintptr_t rva = 0xF5EF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasMultiWayPoint"; using Fn = Fn_set_HasMultiWayPoint; };
    ::System::Void set_HasMultiWayPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBMISSIONDATA_SET_HASMULTIWAYPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBMISSIONDATA_SET_HASMULTIWAYPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionData) == 0x98, "SubMissionData size mismatch");
static_assert(offsetof(SubMissionData, m_SoundEffectState) == 0x10, "SubMissionData.m_SoundEffectState offset mismatch");
static_assert(offsetof(SubMissionData, m_Row) == 0x18, "SubMissionData.m_Row offset mismatch");
static_assert(offsetof(SubMissionData, m_AudioEmotionState) == 0x20, "SubMissionData.m_AudioEmotionState offset mismatch");
static_assert(offsetof(SubMissionData, m_IsControlHintByDistance) == 0x28, "SubMissionData.m_IsControlHintByDistance offset mismatch");
static_assert(offsetof(SubMissionData, m_HasMultiWayPoint_k_u_BackingField) == 0x2A, "SubMissionData.m_HasMultiWayPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(SubMissionData, m_IsAllFloorMission_k_u_BackingField) == 0x2B, "SubMissionData.m_IsAllFloorMission_k_u_BackingField offset mismatch");
static_assert(offsetof(SubMissionData, m_OverrideHintMaxDistance) == 0x2C, "SubMissionData.m_OverrideHintMaxDistance offset mismatch");
static_assert(offsetof(SubMissionData, m_LevelFloorID) == 0x30, "SubMissionData.m_LevelFloorID offset mismatch");
static_assert(offsetof(SubMissionData, m_LogicType_k_u_BackingField) == 0x34, "SubMissionData.m_LogicType_k_u_BackingField offset mismatch");
static_assert(offsetof(SubMissionData, m_MissionActivePlaneType) == 0x38, "SubMissionData.m_MissionActivePlaneType offset mismatch");
static_assert(offsetof(SubMissionData, m_WayPointFloorID) == 0x3C, "SubMissionData.m_WayPointFloorID offset mismatch");
static_assert(offsetof(SubMissionData, m_CurrentProgress) == 0x40, "SubMissionData.m_CurrentProgress offset mismatch");
static_assert(offsetof(SubMissionData, m_TotalProgress) == 0x44, "SubMissionData.m_TotalProgress offset mismatch");
static_assert(offsetof(SubMissionData, m_ID) == 0x48, "SubMissionData.m_ID offset mismatch");
static_assert(offsetof(SubMissionData, m_Status) == 0x4C, "SubMissionData.m_Status offset mismatch");
static_assert(offsetof(SubMissionData, m_OptionalTrackMode_k_u_BackingField) == 0x50, "SubMissionData.m_OptionalTrackMode_k_u_BackingField offset mismatch");
static_assert(offsetof(SubMissionData, m_NoneMissionWaypointInfo) == 0x54, "SubMissionData.m_NoneMissionWaypointInfo offset mismatch");
static_assert(offsetof(SubMissionData, m_MissionActivePlane) == 0x80, "SubMissionData.m_MissionActivePlane offset mismatch");
static_assert(offsetof(SubMissionData, m_StoryLineID) == 0x88, "SubMissionData.m_StoryLineID offset mismatch");
static_assert(offsetof(SubMissionData, m_IsMuteNav) == 0x8C, "SubMissionData.m_IsMuteNav offset mismatch");
static_assert(offsetof(SubMissionData, m_FroceMapHint) == 0x8D, "SubMissionData.m_FroceMapHint offset mismatch");
static_assert(offsetof(SubMissionData, m_IsConfigInfoInited) == 0x8E, "SubMissionData.m_IsConfigInfoInited offset mismatch");
static_assert(offsetof(SubMissionData, m_IsShow) == 0x8F, "SubMissionData.m_IsShow offset mismatch");
static_assert(offsetof(SubMissionData, m_LevelPlaneID) == 0x90, "SubMissionData.m_LevelPlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
