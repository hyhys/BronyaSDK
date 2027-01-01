#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionReplayModule__DownloadState.h"

#define RPG_CLIENT_MISSIONREPLAYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB53F30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_REPLAY_OFFSET UNITYSDK_OFFSET(0xEB505E0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYCONTEXT_OFFSET UNITYSDK_OFFSET(0xEB50620)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB50670)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB507E0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETCURPERFORMANCEDATA_OFFSET UNITYSDK_OFFSET(0xEB50830)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETNEXTPERFORMANCEDATA_OFFSET UNITYSDK_OFFSET(0xEB50AD0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_STARTREPLAYMISSION_OFFSET UNITYSDK_OFFSET(0xEB50EF0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_PLAYNEXTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB51590)
#define RPG_CLIENT_MISSIONREPLAYMODULE_BACKTOCHRONICLEPAGE_OFFSET UNITYSDK_OFFSET(0xEB51600)
#define RPG_CLIENT_MISSIONREPLAYMODULE_EXITREPLAY_GM_OFFSET UNITYSDK_OFFSET(0xEB51870)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ONSINGLEPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xEB51960)
#define RPG_CLIENT_MISSIONREPLAYMODULE_BEGINBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0xEB525B0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_CLOSEBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0xEB52450)
#define RPG_CLIENT_MISSIONREPLAYMODULE_HAVENEXTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB522A0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETCURINDEX_OFFSET UNITYSDK_OFFSET(0xEB528E0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETISAUTOPLAYNEXT_OFFSET UNITYSDK_OFFSET(0xEB52550)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETISAUTOPLAYNEXT_OFFSET UNITYSDK_OFFSET(0xEB52930)
#define RPG_CLIENT_MISSIONREPLAYMODULE_PLAYCURRENTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB512C0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_TRYSTARTREPLAYMISSION_OFFSET UNITYSDK_OFFSET(0xEB52990)
#define RPG_CLIENT_MISSIONREPLAYMODULE_CHECKCURINDEX_OFFSET UNITYSDK_OFFSET(0xEB510A0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_CHECKHAVENEXTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB50C90)
#define RPG_CLIENT_MISSIONREPLAYMODULE_CHECKPERFORMANCELIST_OFFSET UNITYSDK_OFFSET(0xEB52F40)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_OPENCHOOSEPLOTDIALOG_OFFSET UNITYSDK_OFFSET(0xEB52660)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_PERFORMANCEFINISH_OFFSET UNITYSDK_OFFSET(0xEB51D30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ONAUTOSELECTSETTINGCHANGEDURINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB530C0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYCONTEXT_OFFSET UNITYSDK_OFFSET(0xEB53210)
#define RPG_CLIENT_MISSIONREPLAYMODULE_STARTRECORDFORSDKREPORTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEB52D70)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GET_MISSIONREPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEB506C0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB509B0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SET_CURINDEX_OFFSET UNITYSDK_OFFSET(0xEB50F60)
#define RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_RESOURCE_OFFSET UNITYSDK_OFFSET(0xEB53250)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ISMISSIONRESCOMPLETED_OFFSET UNITYSDK_OFFSET(0xEB53320)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETNEEDDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xEB534A0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_BEGINDOWNLOADMISSIONRES_OFFSET UNITYSDK_OFFSET(0xEB53620)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0xEB53A30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_STOPDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xEB53A70)
#define RPG_CLIENT_MISSIONREPLAYMODULE_PAUSEDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xEB53B90)
#define RPG_CLIENT_MISSIONREPLAYMODULE_RESUMEDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xEB53C00)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADEDMISSIONREPLAYRESSIZE_OFFSET UNITYSDK_OFFSET(0xEB53C70)
#define RPG_CLIENT_MISSIONREPLAYMODULE_DELETEDOWNLOADEDMISSIONREPLAYRES_OFFSET UNITYSDK_OFFSET(0xEB53CD0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSEDOWNLOADHANDLER_OFFSET UNITYSDK_OFFSET(0xEB532C0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETDOWNLOADSTATE_OFFSET UNITYSDK_OFFSET(0xEB539B0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADSUCCESS_OFFSET UNITYSDK_OFFSET(0xEB53D30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADFAILED_OFFSET UNITYSDK_OFFSET(0xEB53E30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEB53F50)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEB53FA0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEB53FE0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB54040)
#define RPG_CLIENT_MISSIONREPLAYMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xEB540C0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYSUBPAGEPATHID_OFFSET UNITYSDK_OFFSET(0xEB54200)
#define RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYPERFORMANCENUMBER_OFFSET UNITYSDK_OFFSET(0xEB542B0)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xEB51790)
#define RPG_CLIENT_MISSIONREPLAYMODULE_RECORDBEFOREREPLAY_OFFSET UNITYSDK_OFFSET(0xEB52C10)
#define RPG_CLIENT_MISSIONREPLAYMODULE_SETNEXTLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xEB517D0)

namespace RPG::Client {
namespace offsets {
struct MissionReplayModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69333u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastClickMainPagePathData = 0x10u;
    static constexpr ::std::size_t kField_m_LastClickSubPagePathData = 0x18u;
    static constexpr ::std::size_t kField_m_ReplayContext = 0x20u;
    static constexpr ::std::size_t kField_m_DownloadHandler = 0x28u;
    static constexpr ::std::size_t kField_m_CurDownloadState = 0x30u;
    static constexpr ::std::size_t kField_m_IsWaitShowOriginalPage = 0x34u;
    static constexpr ::std::size_t kField_m_IsPausing = 0x35u;
    static constexpr ::std::size_t kField_m_IsAutoPlayNextOpenedAtBegin = 0x36u;
    static constexpr ::std::size_t kField_m_IsAutoSelectUsed = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB53F30u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_Replay = 0xEB505E0u;
    static constexpr ::std::uintptr_t kRva_SetMissionReplayContext = 0xEB50620u;
    static constexpr ::std::uintptr_t kRva_GetCurMissionReplayData = 0xEB50670u;
    static constexpr ::std::uintptr_t kRva_SetMissionReplayData = 0xEB507E0u;
    static constexpr ::std::uintptr_t kRva_GetCurPerformanceData = 0xEB50830u;
    static constexpr ::std::uintptr_t kRva_m_GetNextPerformanceData = 0xEB50AD0u;
    static constexpr ::std::uintptr_t kRva_StartReplayMission = 0xEB50EF0u;
    static constexpr ::std::uintptr_t kRva_PlayNextPerformance = 0xEB51590u;
    static constexpr ::std::uintptr_t kRva_BackToChroniclePage = 0xEB51600u;
    static constexpr ::std::uintptr_t kRva_ExitReplay_GM = 0xEB51870u;
    static constexpr ::std::uintptr_t kRva_OnSinglePerformanceEnd = 0xEB51960u;
    static constexpr ::std::uintptr_t kRva_m_BeginBlackScreen = 0xEB525B0u;
    static constexpr ::std::uintptr_t kRva_m_CloseBlackScreen = 0xEB52450u;
    static constexpr ::std::uintptr_t kRva_HaveNextPerformance = 0xEB522A0u;
    static constexpr ::std::uintptr_t kRva_GetCurIndex = 0xEB528E0u;
    static constexpr ::std::uintptr_t kRva_GetIsAutoPlayNext = 0xEB52550u;
    static constexpr ::std::uintptr_t kRva_SetIsAutoPlayNext = 0xEB52930u;
    static constexpr ::std::uintptr_t kRva_m_PlayCurrentPerformance = 0xEB512C0u;
    static constexpr ::std::uintptr_t kRva_m_TryStartReplayMission = 0xEB52990u;
    static constexpr ::std::uintptr_t kRva_m_CheckCurIndex = 0xEB510A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHaveNextPerformance = 0xEB50C90u;
    static constexpr ::std::uintptr_t kRva_m_CheckPerformanceList = 0xEB52F40u;
    static constexpr ::std::uintptr_t kRva_SDKReport_OpenChoosePlotDialog = 0xEB52660u;
    static constexpr ::std::uintptr_t kRva_SDKReport_PerformanceFinish = 0xEB51D30u;
    static constexpr ::std::uintptr_t kRva_OnAutoSelectSettingChangeDuringPerformance = 0xEB530C0u;
    static constexpr ::std::uintptr_t kRva_GetCurMissionReplayContext = 0xEB53210u;
    static constexpr ::std::uintptr_t kRva_m_StartRecordForSDKReportPerformance = 0xEB52D70u;
    static constexpr ::std::uintptr_t kRva_get_u_MissionReplayData = 0xEB506C0u;
    static constexpr ::std::uintptr_t kRva_get_u_CurIndex = 0xEB509B0u;
    static constexpr ::std::uintptr_t kRva_set_u_CurIndex = 0xEB50F60u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_Resource = 0xEB53250u;
    static constexpr ::std::uintptr_t kRva_IsMissionResCompleted = 0xEB53320u;
    static constexpr ::std::uintptr_t kRva_GetNeedDownloadSize = 0xEB534A0u;
    static constexpr ::std::uintptr_t kRva_BeginDownloadMissionRes = 0xEB53620u;
    static constexpr ::std::uintptr_t kRva_GetDownloadState = 0xEB53A30u;
    static constexpr ::std::uintptr_t kRva_StopDownload = 0xEB53A70u;
    static constexpr ::std::uintptr_t kRva_PauseDownload = 0xEB53B90u;
    static constexpr ::std::uintptr_t kRva_ResumeDownload = 0xEB53C00u;
    static constexpr ::std::uintptr_t kRva_GetDownloadedMissionReplayResSize = 0xEB53C70u;
    static constexpr ::std::uintptr_t kRva_DeleteDownloadedMissionReplayRes = 0xEB53CD0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeDownloadHandler = 0xEB532C0u;
    static constexpr ::std::uintptr_t kRva_m_SetDownloadState = 0xEB539B0u;
    static constexpr ::std::uintptr_t kRva_m_OnDownloadSuccess = 0xEB53D30u;
    static constexpr ::std::uintptr_t kRva_m_OnDownloadFailed = 0xEB53E30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB53F50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEB53FA0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEB53FE0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB54040u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xEB540C0u;
    static constexpr ::std::uintptr_t kRva_GetLastReplaySubPagePathID = 0xEB54200u;
    static constexpr ::std::uintptr_t kRva_GetLastReplayPerformanceNumber = 0xEB542B0u;
    static constexpr ::std::uintptr_t kRva_m_SetAutoShow = 0xEB51790u;
    static constexpr ::std::uintptr_t kRva_m_RecordBeforeReplay = 0xEB52C10u;
    static constexpr ::std::uintptr_t kRva_m_SetNextLoadingPage = 0xEB517D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionReplayModule_TypeDefinitionIndex = 69333u;
#pragma pack(push, 1)
class MissionReplayModule : public ::RPG::Client::BaseModule {
public:
    using DownloadState = ::RPG::Client::MissionReplayModule__DownloadState;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::MissionReplayModule__u_u_c_u_DisplayClass18_0;
    ::RPG::Client::MissionChronicleBasePathData* m_LastClickMainPagePathData; // 0x10
    ::RPG::Client::MissionChronicleBasePathData* m_LastClickSubPagePathData; // 0x18
    ::RPG::Client::MissionReplayData::IMissionReplayContext* m_ReplayContext; // 0x20
    ::JAFIJLKFFCP* m_DownloadHandler; // 0x28
    ::RPG::Client::MissionReplayModule__DownloadState m_CurDownloadState; // 0x30
    ::System::Boolean m_IsWaitShowOriginalPage; // 0x34
    ::System::Boolean m_IsPausing; // 0x35
    ::System::Boolean m_IsAutoPlayNextOpenedAtBegin; // 0x36
    ::System::Boolean m_IsAutoSelectUsed; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB53F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Dispose_Replay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Dispose_Replay { static constexpr ::std::uintptr_t rva = 0xEB505E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Dispose_Replay"; using Fn = Fn_m_Dispose_Replay; };
    ::System::Void m_Dispose_Replay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_REPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_REPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMissionReplayContext = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayContext*, const ::MethodInfo*);
    struct Hook_SetMissionReplayContext { static constexpr ::std::uintptr_t rva = 0xEB50620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionReplayContext"; using Fn = Fn_SetMissionReplayContext; };
    ::System::Void SetMissionReplayContext(::RPG::Client::MissionReplayData::IMissionReplayContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurMissionReplayData = ::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMissionReplayData { static constexpr ::std::uintptr_t rva = 0xEB50670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMissionReplayData"; using Fn = Fn_GetCurMissionReplayData; };
    ::RPG::Client::MissionReplayData::IMissionReplayData* GetCurMissionReplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMissionReplayData = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_SetMissionReplayData { static constexpr ::std::uintptr_t rva = 0xEB507E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionReplayData"; using Fn = Fn_SetMissionReplayData; };
    ::System::Void SetMissionReplayData(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETMISSIONREPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurPerformanceData = ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPerformanceData { static constexpr ::std::uintptr_t rva = 0xEB50830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPerformanceData"; using Fn = Fn_GetCurPerformanceData; };
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* GetCurPerformanceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETCURPERFORMANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETCURPERFORMANCEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextPerformanceData = ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNextPerformanceData { static constexpr ::std::uintptr_t rva = 0xEB50AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextPerformanceData"; using Fn = Fn_m_GetNextPerformanceData; };
    ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* m_GetNextPerformanceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETNEXTPERFORMANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETNEXTPERFORMANCEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartReplayMission = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartReplayMission { static constexpr ::std::uintptr_t rva = 0xEB50EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartReplayMission"; using Fn = Fn_StartReplayMission; };
    ::System::Void StartReplayMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_STARTREPLAYMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_STARTREPLAYMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayNextPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayNextPerformance { static constexpr ::std::uintptr_t rva = 0xEB51590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayNextPerformance"; using Fn = Fn_PlayNextPerformance; };
    ::System::Void PlayNextPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_PLAYNEXTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_PLAYNEXTPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BackToChroniclePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackToChroniclePage { static constexpr ::std::uintptr_t rva = 0xEB51600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackToChroniclePage"; using Fn = Fn_BackToChroniclePage; };
    ::System::Void BackToChroniclePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_BACKTOCHRONICLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_BACKTOCHRONICLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitReplay_GM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitReplay_GM { static constexpr ::std::uintptr_t rva = 0xEB51870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitReplay_GM"; using Fn = Fn_ExitReplay_GM; };
    ::System::Void ExitReplay_GM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_EXITREPLAY_GM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_EXITREPLAY_GM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSinglePerformanceEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnSinglePerformanceEnd { static constexpr ::std::uintptr_t rva = 0xEB51960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSinglePerformanceEnd"; using Fn = Fn_OnSinglePerformanceEnd; };
    ::System::Void OnSinglePerformanceEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ONSINGLEPERFORMANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ONSINGLEPERFORMANCEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeginBlackScreen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginBlackScreen { static constexpr ::std::uintptr_t rva = 0xEB525B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginBlackScreen"; using Fn = Fn_m_BeginBlackScreen; };
    ::System::Void m_BeginBlackScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_BEGINBLACKSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_BEGINBLACKSCREEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CloseBlackScreen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseBlackScreen { static constexpr ::std::uintptr_t rva = 0xEB52450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseBlackScreen"; using Fn = Fn_m_CloseBlackScreen; };
    ::System::Void m_CloseBlackScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_CLOSEBLACKSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_CLOSEBLACKSCREEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveNextPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveNextPerformance { static constexpr ::std::uintptr_t rva = 0xEB522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveNextPerformance"; using Fn = Fn_HaveNextPerformance; };
    ::System::Boolean HaveNextPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_HAVENEXTPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_HAVENEXTPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurIndex { static constexpr ::std::uintptr_t rva = 0xEB528E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurIndex"; using Fn = Fn_GetCurIndex; };
    ::System::UInt32 GetCurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETCURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETCURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsAutoPlayNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsAutoPlayNext { static constexpr ::std::uintptr_t rva = 0xEB52550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsAutoPlayNext"; using Fn = Fn_GetIsAutoPlayNext; };
    ::System::Boolean GetIsAutoPlayNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETISAUTOPLAYNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETISAUTOPLAYNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsAutoPlayNext = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsAutoPlayNext { static constexpr ::std::uintptr_t rva = 0xEB52930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsAutoPlayNext"; using Fn = Fn_SetIsAutoPlayNext; };
    ::System::Void SetIsAutoPlayNext(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETISAUTOPLAYNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETISAUTOPLAYNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayCurrentPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayCurrentPerformance { static constexpr ::std::uintptr_t rva = 0xEB512C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCurrentPerformance"; using Fn = Fn_m_PlayCurrentPerformance; };
    ::System::Void m_PlayCurrentPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_PLAYCURRENTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_PLAYCURRENTPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartReplayMission = ::System::Boolean (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, const ::MethodInfo*);
    struct Hook_m_TryStartReplayMission { static constexpr ::std::uintptr_t rva = 0xEB52990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartReplayMission"; using Fn = Fn_m_TryStartReplayMission; };
    ::System::Boolean m_TryStartReplayMission(::RPG::Client::MissionReplayData::IMissionReplayPerformanceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_TRYSTARTREPLAYMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayPerformanceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_TRYSTARTREPLAYMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCurIndex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCurIndex { static constexpr ::std::uintptr_t rva = 0xEB510A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCurIndex"; using Fn = Fn_m_CheckCurIndex; };
    ::System::Boolean m_CheckCurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_CHECKCURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_CHECKCURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHaveNextPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHaveNextPerformance { static constexpr ::std::uintptr_t rva = 0xEB50C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHaveNextPerformance"; using Fn = Fn_m_CheckHaveNextPerformance; };
    ::System::Boolean m_CheckHaveNextPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_CHECKHAVENEXTPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_CHECKHAVENEXTPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckPerformanceList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckPerformanceList { static constexpr ::std::uintptr_t rva = 0xEB52F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckPerformanceList"; using Fn = Fn_m_CheckPerformanceList; };
    ::System::Boolean m_CheckPerformanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_CHECKPERFORMANCELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_CHECKPERFORMANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SDKReport_OpenChoosePlotDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SDKReport_OpenChoosePlotDialog { static constexpr ::std::uintptr_t rva = 0xEB52660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport_OpenChoosePlotDialog"; using Fn = Fn_SDKReport_OpenChoosePlotDialog; };
    ::System::Void SDKReport_OpenChoosePlotDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_OPENCHOOSEPLOTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_OPENCHOOSEPLOTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SDKReport_PerformanceFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SDKReport_PerformanceFinish { static constexpr ::std::uintptr_t rva = 0xEB51D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReport_PerformanceFinish"; using Fn = Fn_SDKReport_PerformanceFinish; };
    ::System::Void SDKReport_PerformanceFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_PERFORMANCEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SDKREPORT_PERFORMANCEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAutoSelectSettingChangeDuringPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAutoSelectSettingChangeDuringPerformance { static constexpr ::std::uintptr_t rva = 0xEB530C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAutoSelectSettingChangeDuringPerformance"; using Fn = Fn_OnAutoSelectSettingChangeDuringPerformance; };
    ::System::Void OnAutoSelectSettingChangeDuringPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ONAUTOSELECTSETTINGCHANGEDURINGPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ONAUTOSELECTSETTINGCHANGEDURINGPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurMissionReplayContext = ::RPG::Client::MissionReplayData::IMissionReplayContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMissionReplayContext { static constexpr ::std::uintptr_t rva = 0xEB53210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMissionReplayContext"; using Fn = Fn_GetCurMissionReplayContext; };
    ::RPG::Client::MissionReplayData::IMissionReplayContext* GetCurMissionReplayContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETCURMISSIONREPLAYCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartRecordForSDKReportPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartRecordForSDKReportPerformance { static constexpr ::std::uintptr_t rva = 0xEB52D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartRecordForSDKReportPerformance"; using Fn = Fn_m_StartRecordForSDKReportPerformance; };
    ::System::Void m_StartRecordForSDKReportPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_STARTRECORDFORSDKREPORTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_STARTRECORDFORSDKREPORTPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MissionReplayData = ::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MissionReplayData { static constexpr ::std::uintptr_t rva = 0xEB506C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MissionReplayData"; using Fn = Fn_get_u_MissionReplayData; };
    ::RPG::Client::MissionReplayData::IMissionReplayData* get_u_MissionReplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GET_MISSIONREPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayData::IMissionReplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GET_MISSIONREPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CurIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB509B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurIndex"; using Fn = Fn_get_u_CurIndex; };
    ::System::Int32 get_u_CurIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GET_CURINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GET_CURINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CurIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_u_CurIndex { static constexpr ::std::uintptr_t rva = 0xEB50F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CurIndex"; using Fn = Fn_set_u_CurIndex; };
    ::System::Void set_u_CurIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SET_CURINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SET_CURINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Dispose_Resource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Dispose_Resource { static constexpr ::std::uintptr_t rva = 0xEB53250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Dispose_Resource"; using Fn = Fn_m_Dispose_Resource; };
    ::System::Void m_Dispose_Resource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_RESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_RESOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMissionResCompleted = ::System::Boolean (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_IsMissionResCompleted { static constexpr ::std::uintptr_t rva = 0xEB53320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionResCompleted"; using Fn = Fn_IsMissionResCompleted; };
    ::System::Boolean IsMissionResCompleted(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ISMISSIONRESCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ISMISSIONRESCOMPLETED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNeedDownloadSize = ::System::Int64 (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_GetNeedDownloadSize { static constexpr ::std::uintptr_t rva = 0xEB534A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeedDownloadSize"; using Fn = Fn_GetNeedDownloadSize; };
    ::System::Int64 GetNeedDownloadSize(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETNEEDDOWNLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETNEEDDOWNLOADSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginDownloadMissionRes = ::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*);
    struct Hook_BeginDownloadMissionRes { static constexpr ::std::uintptr_t rva = 0xEB53620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDownloadMissionRes"; using Fn = Fn_BeginDownloadMissionRes; };
    ::System::Void BeginDownloadMissionRes(::RPG::Client::MissionReplayData::IMissionReplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_BEGINDOWNLOADMISSIONRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayData::IMissionReplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_BEGINDOWNLOADMISSIONRES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDownloadState = ::RPG::Client::MissionReplayModule__DownloadState (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadState { static constexpr ::std::uintptr_t rva = 0xEB53A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadState"; using Fn = Fn_GetDownloadState; };
    ::RPG::Client::MissionReplayModule__DownloadState GetDownloadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionReplayModule__DownloadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopDownload { static constexpr ::std::uintptr_t rva = 0xEB53A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopDownload"; using Fn = Fn_StopDownload; };
    ::System::Void StopDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_STOPDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_STOPDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseDownload { static constexpr ::std::uintptr_t rva = 0xEB53B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseDownload"; using Fn = Fn_PauseDownload; };
    ::System::Void PauseDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_PAUSEDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_PAUSEDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeDownload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeDownload { static constexpr ::std::uintptr_t rva = 0xEB53C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeDownload"; using Fn = Fn_ResumeDownload; };
    ::System::Void ResumeDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_RESUMEDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_RESUMEDOWNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDownloadedMissionReplayResSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDownloadedMissionReplayResSize { static constexpr ::std::uintptr_t rva = 0xEB53C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadedMissionReplayResSize"; using Fn = Fn_GetDownloadedMissionReplayResSize; };
    ::System::Int64 GetDownloadedMissionReplayResSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADEDMISSIONREPLAYRESSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETDOWNLOADEDMISSIONREPLAYRESSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteDownloadedMissionReplayRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteDownloadedMissionReplayRes { static constexpr ::std::uintptr_t rva = 0xEB53CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteDownloadedMissionReplayRes"; using Fn = Fn_DeleteDownloadedMissionReplayRes; };
    ::System::Void DeleteDownloadedMissionReplayRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_DELETEDOWNLOADEDMISSIONREPLAYRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_DELETEDOWNLOADEDMISSIONREPLAYRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeDownloadHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeDownloadHandler { static constexpr ::std::uintptr_t rva = 0xEB532C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeDownloadHandler"; using Fn = Fn_m_DisposeDownloadHandler; };
    ::System::Void m_DisposeDownloadHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSEDOWNLOADHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSEDOWNLOADHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDownloadState = ::System::Void (*)(void*, ::RPG::Client::MissionReplayModule__DownloadState, const ::MethodInfo*);
    struct Hook_m_SetDownloadState { static constexpr ::std::uintptr_t rva = 0xEB539B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDownloadState"; using Fn = Fn_m_SetDownloadState; };
    ::System::Void m_SetDownloadState(::RPG::Client::MissionReplayModule__DownloadState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETDOWNLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionReplayModule__DownloadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETDOWNLOADSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDownloadSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDownloadSuccess { static constexpr ::std::uintptr_t rva = 0xEB53D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDownloadSuccess"; using Fn = Fn_m_OnDownloadSuccess; };
    ::System::Void m_OnDownloadSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDownloadFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDownloadFailed { static constexpr ::std::uintptr_t rva = 0xEB53E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDownloadFailed"; using Fn = Fn_m_OnDownloadFailed; };
    ::System::Void m_OnDownloadFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ONDOWNLOADFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB53F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEB53FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEB53FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB54040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xEB540C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastReplaySubPagePathID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastReplaySubPagePathID { static constexpr ::std::uintptr_t rva = 0xEB54200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastReplaySubPagePathID"; using Fn = Fn_GetLastReplaySubPagePathID; };
    ::System::UInt32 GetLastReplaySubPagePathID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYSUBPAGEPATHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYSUBPAGEPATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastReplayPerformanceNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastReplayPerformanceNumber { static constexpr ::std::uintptr_t rva = 0xEB542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastReplayPerformanceNumber"; using Fn = Fn_GetLastReplayPerformanceNumber; };
    ::System::UInt32 GetLastReplayPerformanceNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYPERFORMANCENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_GETLASTREPLAYPERFORMANCENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAutoShow { static constexpr ::std::uintptr_t rva = 0xEB51790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAutoShow"; using Fn = Fn_m_SetAutoShow; };
    ::System::Void m_SetAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordBeforeReplay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordBeforeReplay { static constexpr ::std::uintptr_t rva = 0xEB52C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordBeforeReplay"; using Fn = Fn_m_RecordBeforeReplay; };
    ::System::Void m_RecordBeforeReplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_RECORDBEFOREREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_RECORDBEFOREREPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetNextLoadingPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNextLoadingPage { static constexpr ::std::uintptr_t rva = 0xEB517D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNextLoadingPage"; using Fn = Fn_m_SetNextLoadingPage; };
    ::System::Void m_SetNextLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_SETNEXTLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_SETNEXTLOADINGPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionReplayModule) == 0x38, "MissionReplayModule size mismatch");
static_assert(offsetof(MissionReplayModule, m_LastClickMainPagePathData) == 0x10, "MissionReplayModule.m_LastClickMainPagePathData offset mismatch");
static_assert(offsetof(MissionReplayModule, m_LastClickSubPagePathData) == 0x18, "MissionReplayModule.m_LastClickSubPagePathData offset mismatch");
static_assert(offsetof(MissionReplayModule, m_ReplayContext) == 0x20, "MissionReplayModule.m_ReplayContext offset mismatch");
static_assert(offsetof(MissionReplayModule, m_DownloadHandler) == 0x28, "MissionReplayModule.m_DownloadHandler offset mismatch");
static_assert(offsetof(MissionReplayModule, m_CurDownloadState) == 0x30, "MissionReplayModule.m_CurDownloadState offset mismatch");
static_assert(offsetof(MissionReplayModule, m_IsWaitShowOriginalPage) == 0x34, "MissionReplayModule.m_IsWaitShowOriginalPage offset mismatch");
static_assert(offsetof(MissionReplayModule, m_IsPausing) == 0x35, "MissionReplayModule.m_IsPausing offset mismatch");
static_assert(offsetof(MissionReplayModule, m_IsAutoPlayNextOpenedAtBegin) == 0x36, "MissionReplayModule.m_IsAutoPlayNextOpenedAtBegin offset mismatch");
static_assert(offsetof(MissionReplayModule, m_IsAutoSelectUsed) == 0x37, "MissionReplayModule.m_IsAutoSelectUsed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
