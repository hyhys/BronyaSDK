#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYGOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF02C6D0)
#define RPG_CLIENT_PLAYGOMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF02C740)
#define RPG_CLIENT_PLAYGOMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF02CAA0)
#define RPG_CLIENT_PLAYGOMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF02CB20)
#define RPG_CLIENT_PLAYGOMANAGER_ONTICK_OFFSET UNITYSDK_OFFSET(0xF02CC60)
#define RPG_CLIENT_PLAYGOMANAGER_CHECKALLCHUNKDOWNLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF02CD90)
#define RPG_CLIENT_PLAYGOMANAGER_GETESTIMATEDTIME_OFFSET UNITYSDK_OFFSET(0xF02CED0)
#define RPG_CLIENT_PLAYGOMANAGER_GETUSEDTIME_OFFSET UNITYSDK_OFFSET(0xF02D020)
#define RPG_CLIENT_PLAYGOMANAGER_ADDEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xF02C940)
#define RPG_CLIENT_PLAYGOMANAGER_REMOVEEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xF02D240)
#define RPG_CLIENT_PLAYGOMANAGER_ONSTART_OFFSET UNITYSDK_OFFSET(0xF02D3A0)
#define RPG_CLIENT_PLAYGOMANAGER_ONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF02D460)
#define RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOSTARTREPORT_OFFSET UNITYSDK_OFFSET(0xF02DE70)
#define RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOPOPWINDOWREPORT_OFFSET UNITYSDK_OFFSET(0xF02E170)
#define RPG_CLIENT_PLAYGOMANAGER_ONFINISH_OFFSET UNITYSDK_OFFSET(0xF02E390)
#define RPG_CLIENT_PLAYGOMANAGER_GET_ISFINISHDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF02E4B0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_ISFINISHDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xF02E4C0)
#define RPG_CLIENT_PLAYGOMANAGER_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xF02E4D0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_PERCENT_OFFSET UNITYSDK_OFFSET(0xF02E4E0)
#define RPG_CLIENT_PLAYGOMANAGER_GET_ISRECORDSTARTEVENT_OFFSET UNITYSDK_OFFSET(0xF02E4F0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_ISRECORDSTARTEVENT_OFFSET UNITYSDK_OFFSET(0xF02E500)
#define RPG_CLIENT_PLAYGOMANAGER_GET_ISSENDSTARTEVENT_OFFSET UNITYSDK_OFFSET(0xF02E510)
#define RPG_CLIENT_PLAYGOMANAGER_SET_ISSENDSTARTEVENT_OFFSET UNITYSDK_OFFSET(0xF02E520)
#define RPG_CLIENT_PLAYGOMANAGER_GET_STARTPERCENT_OFFSET UNITYSDK_OFFSET(0xF02E530)
#define RPG_CLIENT_PLAYGOMANAGER_SET_STARTPERCENT_OFFSET UNITYSDK_OFFSET(0xF02E540)
#define RPG_CLIENT_PLAYGOMANAGER_GET_STARTPROGRESSSIZE_OFFSET UNITYSDK_OFFSET(0xF02E550)
#define RPG_CLIENT_PLAYGOMANAGER_SET_STARTPROGRESSSIZE_OFFSET UNITYSDK_OFFSET(0xF02E560)
#define RPG_CLIENT_PLAYGOMANAGER_GET_STARTTOTALSIZE_OFFSET UNITYSDK_OFFSET(0xF02E570)
#define RPG_CLIENT_PLAYGOMANAGER_SET_STARTTOTALSIZE_OFFSET UNITYSDK_OFFSET(0xF02E580)
#define RPG_CLIENT_PLAYGOMANAGER_GET_STARTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF02E590)
#define RPG_CLIENT_PLAYGOMANAGER_SET_STARTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF02E5A0)
#define RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTPROGRESSSIZE_OFFSET UNITYSDK_OFFSET(0xF02E5B0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTPROGRESSSIZE_OFFSET UNITYSDK_OFFSET(0xF02E5C0)
#define RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTTOTALSIZE_OFFSET UNITYSDK_OFFSET(0xF02E5D0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTTOTALSIZE_OFFSET UNITYSDK_OFFSET(0xF02E5E0)
#define RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF02E5F0)
#define RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTCOSTTIME_OFFSET UNITYSDK_OFFSET(0xF02E600)

namespace RPG::Client {
namespace offsets {
struct PlayGoManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71451u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayGoImpl = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressInfo = 0x18u;
    static constexpr ::std::size_t kField_lastSize = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentCostTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StartCostTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentProgressSize_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StartPercent_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFinishDownload_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsRecordStartEvent_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_IsSendStartEvent_k_u_BackingField = 0x46u;
    static constexpr ::std::size_t kField_m_StartProgressSize_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Percent_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_lastTime = 0x54u;
    static constexpr ::std::size_t kField_m_StartTotalSize_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentTotalSize_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02C6D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF02C740u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF02CAA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF02CB20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xF02CC60u;
    static constexpr ::std::uintptr_t kRva_CheckAllChunkDownloadComplete = 0xF02CD90u;
    static constexpr ::std::uintptr_t kRva_GetEstimatedTime = 0xF02CED0u;
    static constexpr ::std::uintptr_t kRva_GetUsedTime = 0xF02D020u;
    static constexpr ::std::uintptr_t kRva_AddEventListener = 0xF02C940u;
    static constexpr ::std::uintptr_t kRva_RemoveEventListener = 0xF02D240u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xF02D3A0u;
    static constexpr ::std::uintptr_t kRva_OnProgress = 0xF02D460u;
    static constexpr ::std::uintptr_t kRva_TrySendPlayGoStartReport = 0xF02DE70u;
    static constexpr ::std::uintptr_t kRva_TrySendPlayGoPopWindowReport = 0xF02E170u;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xF02E390u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishDownload = 0xF02E4B0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinishDownload = 0xF02E4C0u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0xF02E4D0u;
    static constexpr ::std::uintptr_t kRva_set_Percent = 0xF02E4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecordStartEvent = 0xF02E4F0u;
    static constexpr ::std::uintptr_t kRva_set_IsRecordStartEvent = 0xF02E500u;
    static constexpr ::std::uintptr_t kRva_get_IsSendStartEvent = 0xF02E510u;
    static constexpr ::std::uintptr_t kRva_set_IsSendStartEvent = 0xF02E520u;
    static constexpr ::std::uintptr_t kRva_get_StartPercent = 0xF02E530u;
    static constexpr ::std::uintptr_t kRva_set_StartPercent = 0xF02E540u;
    static constexpr ::std::uintptr_t kRva_get_StartProgressSize = 0xF02E550u;
    static constexpr ::std::uintptr_t kRva_set_StartProgressSize = 0xF02E560u;
    static constexpr ::std::uintptr_t kRva_get_StartTotalSize = 0xF02E570u;
    static constexpr ::std::uintptr_t kRva_set_StartTotalSize = 0xF02E580u;
    static constexpr ::std::uintptr_t kRva_get_StartCostTime = 0xF02E590u;
    static constexpr ::std::uintptr_t kRva_set_StartCostTime = 0xF02E5A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgressSize = 0xF02E5B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentProgressSize = 0xF02E5C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTotalSize = 0xF02E5D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTotalSize = 0xF02E5E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCostTime = 0xF02E5F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCostTime = 0xF02E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayGoManager_TypeDefinitionIndex = 71451u;
#pragma pack(push, 1)
class PlayGoManager : public ::Il2CppObject {
public:
    ::AOPAPLJPPCB* m_PlayGoImpl; // 0x10
    ::RPG::Client::VersionUpdateProgressInfo* m_ProgressInfo; // 0x18
    ::System::Int64 lastSize; // 0x20
    ::System::Int64 m_CurrentCostTime_k_u_BackingField; // 0x28
    ::System::Int64 m_StartCostTime_k_u_BackingField; // 0x30
    ::System::Int64 m_CurrentProgressSize_k_u_BackingField; // 0x38
    ::System::Single m_StartPercent_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFinishDownload_k_u_BackingField; // 0x44
    ::System::Boolean m_IsRecordStartEvent_k_u_BackingField; // 0x45
    ::System::Boolean m_IsSendStartEvent_k_u_BackingField; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Int64 m_StartProgressSize_k_u_BackingField; // 0x48
    ::System::Single m_Percent_k_u_BackingField; // 0x50
    ::System::Single lastTime; // 0x54
    ::System::Int64 m_StartTotalSize_k_u_BackingField; // 0x58
    ::System::Int64 m_CurrentTotalSize_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF02C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF02CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::RPG::Client::Promises::IPromise* Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_START_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF02CB20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xF02CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_ONTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAllChunkDownloadComplete = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckAllChunkDownloadComplete { static constexpr ::std::uintptr_t rva = 0xF02CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllChunkDownloadComplete"; using Fn = Fn_CheckAllChunkDownloadComplete; };
    ::System::Void CheckAllChunkDownloadComplete(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_CHECKALLCHUNKDOWNLOADCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_CHECKALLCHUNKDOWNLOADCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEstimatedTime = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEstimatedTime { static constexpr ::std::uintptr_t rva = 0xF02CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEstimatedTime"; using Fn = Fn_GetEstimatedTime; };
    ::System::Void GetEstimatedTime(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GETESTIMATEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GETESTIMATEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUsedTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUsedTime { static constexpr ::std::uintptr_t rva = 0xF02D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsedTime"; using Fn = Fn_GetUsedTime; };
    ::System::UInt64 GetUsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GETUSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GETUSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEventListener = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddEventListener { static constexpr ::std::uintptr_t rva = 0xF02C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventListener"; using Fn = Fn_AddEventListener; };
    ::System::Void AddEventListener(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_ADDEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_ADDEVENTLISTENER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveEventListener = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveEventListener { static constexpr ::std::uintptr_t rva = 0xF02D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEventListener"; using Fn = Fn_RemoveEventListener; };
    ::System::Void RemoveEventListener(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_REMOVEEVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_REMOVEEVENTLISTENER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, ::DODJIGDAJFE*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xF02D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(::DODJIGDAJFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DODJIGDAJFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_ONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnProgress = ::System::Void (*)(void*, ::HPIFMHPHMGB*, const ::MethodInfo*);
    struct Hook_OnProgress { static constexpr ::std::uintptr_t rva = 0xF02D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProgress"; using Fn = Fn_OnProgress; };
    ::System::Void OnProgress(::HPIFMHPHMGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_ONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPIFMHPHMGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_ONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySendPlayGoStartReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySendPlayGoStartReport { static constexpr ::std::uintptr_t rva = 0xF02DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendPlayGoStartReport"; using Fn = Fn_TrySendPlayGoStartReport; };
    ::System::Void TrySendPlayGoStartReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOSTARTREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOSTARTREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySendPlayGoPopWindowReport = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySendPlayGoPopWindowReport { static constexpr ::std::uintptr_t rva = 0xF02E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendPlayGoPopWindowReport"; using Fn = Fn_TrySendPlayGoPopWindowReport; };
    ::System::Void TrySendPlayGoPopWindowReport(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOPOPWINDOWREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_TRYSENDPLAYGOPOPWINDOWREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::ENHCOHMNNOD*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xF02E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::ENHCOHMNNOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHCOHMNNOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinishDownload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishDownload { static constexpr ::std::uintptr_t rva = 0xF02E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishDownload"; using Fn = Fn_get_IsFinishDownload; };
    ::System::Boolean get_IsFinishDownload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_ISFINISHDOWNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_ISFINISHDOWNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinishDownload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinishDownload { static constexpr ::std::uintptr_t rva = 0xF02E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinishDownload"; using Fn = Fn_set_IsFinishDownload; };
    ::System::Void set_IsFinishDownload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_ISFINISHDOWNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_ISFINISHDOWNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0xF02E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Single get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Percent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Percent { static constexpr ::std::uintptr_t rva = 0xF02E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Percent"; using Fn = Fn_set_Percent; };
    ::System::Void set_Percent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_PERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_PERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecordStartEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecordStartEvent { static constexpr ::std::uintptr_t rva = 0xF02E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecordStartEvent"; using Fn = Fn_get_IsRecordStartEvent; };
    ::System::Boolean get_IsRecordStartEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_ISRECORDSTARTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_ISRECORDSTARTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecordStartEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecordStartEvent { static constexpr ::std::uintptr_t rva = 0xF02E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecordStartEvent"; using Fn = Fn_set_IsRecordStartEvent; };
    ::System::Void set_IsRecordStartEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_ISRECORDSTARTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_ISRECORDSTARTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSendStartEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSendStartEvent { static constexpr ::std::uintptr_t rva = 0xF02E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSendStartEvent"; using Fn = Fn_get_IsSendStartEvent; };
    ::System::Boolean get_IsSendStartEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_ISSENDSTARTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_ISSENDSTARTEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSendStartEvent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSendStartEvent { static constexpr ::std::uintptr_t rva = 0xF02E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSendStartEvent"; using Fn = Fn_set_IsSendStartEvent; };
    ::System::Void set_IsSendStartEvent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_ISSENDSTARTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_ISSENDSTARTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPercent { static constexpr ::std::uintptr_t rva = 0xF02E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPercent"; using Fn = Fn_get_StartPercent; };
    ::System::Single get_StartPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_STARTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_STARTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPercent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartPercent { static constexpr ::std::uintptr_t rva = 0xF02E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPercent"; using Fn = Fn_set_StartPercent; };
    ::System::Void set_StartPercent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_STARTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_STARTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartProgressSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartProgressSize { static constexpr ::std::uintptr_t rva = 0xF02E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartProgressSize"; using Fn = Fn_get_StartProgressSize; };
    ::System::Int64 get_StartProgressSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_STARTPROGRESSSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_STARTPROGRESSSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartProgressSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartProgressSize { static constexpr ::std::uintptr_t rva = 0xF02E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartProgressSize"; using Fn = Fn_set_StartProgressSize; };
    ::System::Void set_StartProgressSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_STARTPROGRESSSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_STARTPROGRESSSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartTotalSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTotalSize { static constexpr ::std::uintptr_t rva = 0xF02E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTotalSize"; using Fn = Fn_get_StartTotalSize; };
    ::System::Int64 get_StartTotalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_STARTTOTALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_STARTTOTALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTotalSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartTotalSize { static constexpr ::std::uintptr_t rva = 0xF02E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTotalSize"; using Fn = Fn_set_StartTotalSize; };
    ::System::Void set_StartTotalSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_STARTTOTALSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_STARTTOTALSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartCostTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCostTime { static constexpr ::std::uintptr_t rva = 0xF02E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCostTime"; using Fn = Fn_get_StartCostTime; };
    ::System::Int64 get_StartCostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_STARTCOSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_STARTCOSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartCostTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartCostTime { static constexpr ::std::uintptr_t rva = 0xF02E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartCostTime"; using Fn = Fn_set_StartCostTime; };
    ::System::Void set_StartCostTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_STARTCOSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_STARTCOSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentProgressSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgressSize { static constexpr ::std::uintptr_t rva = 0xF02E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgressSize"; using Fn = Fn_get_CurrentProgressSize; };
    ::System::Int64 get_CurrentProgressSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTPROGRESSSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTPROGRESSSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentProgressSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CurrentProgressSize { static constexpr ::std::uintptr_t rva = 0xF02E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentProgressSize"; using Fn = Fn_set_CurrentProgressSize; };
    ::System::Void set_CurrentProgressSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTPROGRESSSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTPROGRESSSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTotalSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTotalSize { static constexpr ::std::uintptr_t rva = 0xF02E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTotalSize"; using Fn = Fn_get_CurrentTotalSize; };
    ::System::Int64 get_CurrentTotalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTTOTALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTTOTALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTotalSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CurrentTotalSize { static constexpr ::std::uintptr_t rva = 0xF02E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTotalSize"; using Fn = Fn_set_CurrentTotalSize; };
    ::System::Void set_CurrentTotalSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTTOTALSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTTOTALSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCostTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCostTime { static constexpr ::std::uintptr_t rva = 0xF02E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCostTime"; using Fn = Fn_get_CurrentCostTime; };
    ::System::Int64 get_CurrentCostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTCOSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_GET_CURRENTCOSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCostTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_CurrentCostTime { static constexpr ::std::uintptr_t rva = 0xF02E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCostTime"; using Fn = Fn_set_CurrentCostTime; };
    ::System::Void set_CurrentCostTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTCOSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYGOMANAGER_SET_CURRENTCOSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayGoManager) == 0x68, "PlayGoManager size mismatch");
static_assert(offsetof(PlayGoManager, m_PlayGoImpl) == 0x10, "PlayGoManager.m_PlayGoImpl offset mismatch");
static_assert(offsetof(PlayGoManager, m_ProgressInfo) == 0x18, "PlayGoManager.m_ProgressInfo offset mismatch");
static_assert(offsetof(PlayGoManager, lastSize) == 0x20, "PlayGoManager.lastSize offset mismatch");
static_assert(offsetof(PlayGoManager, m_CurrentCostTime_k_u_BackingField) == 0x28, "PlayGoManager.m_CurrentCostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_StartCostTime_k_u_BackingField) == 0x30, "PlayGoManager.m_StartCostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_CurrentProgressSize_k_u_BackingField) == 0x38, "PlayGoManager.m_CurrentProgressSize_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_StartPercent_k_u_BackingField) == 0x40, "PlayGoManager.m_StartPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_IsFinishDownload_k_u_BackingField) == 0x44, "PlayGoManager.m_IsFinishDownload_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_IsRecordStartEvent_k_u_BackingField) == 0x45, "PlayGoManager.m_IsRecordStartEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_IsSendStartEvent_k_u_BackingField) == 0x46, "PlayGoManager.m_IsSendStartEvent_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_StartProgressSize_k_u_BackingField) == 0x48, "PlayGoManager.m_StartProgressSize_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_Percent_k_u_BackingField) == 0x50, "PlayGoManager.m_Percent_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, lastTime) == 0x54, "PlayGoManager.lastTime offset mismatch");
static_assert(offsetof(PlayGoManager, m_StartTotalSize_k_u_BackingField) == 0x58, "PlayGoManager.m_StartTotalSize_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayGoManager, m_CurrentTotalSize_k_u_BackingField) == 0x60, "PlayGoManager.m_CurrentTotalSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
