#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLDCOAJPMEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1728C8F0)
#define FLDCOAJPMEP_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1728C5D0)
#define FLDCOAJPMEP_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1728C5E0)
#define FLDCOAJPMEP_GET_TOTALSYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C5F0)
#define FLDCOAJPMEP_SET_TOTALSYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C600)
#define FLDCOAJPMEP_GET_TOTALASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C610)
#define FLDCOAJPMEP_SET_TOTALASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C620)
#define FLDCOAJPMEP_GET_TOTALCREATES_OFFSET UNITYSDK_OFFSET(0x1728C630)
#define FLDCOAJPMEP_SET_TOTALCREATES_OFFSET UNITYSDK_OFFSET(0x1728C640)
#define FLDCOAJPMEP_GET_TOTALREUSES_OFFSET UNITYSDK_OFFSET(0x1728C650)
#define FLDCOAJPMEP_SET_TOTALREUSES_OFFSET UNITYSDK_OFFSET(0x1728C660)
#define FLDCOAJPMEP_GET_TOTALREMOVED_OFFSET UNITYSDK_OFFSET(0x1728C670)
#define FLDCOAJPMEP_SET_TOTALREMOVED_OFFSET UNITYSDK_OFFSET(0x1728C680)
#define FLDCOAJPMEP_GET_TOTALBLOCKEDBYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C690)
#define FLDCOAJPMEP_SET_TOTALBLOCKEDBYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C6A0)
#define FLDCOAJPMEP_GET_CURRENTFRAMETOTALREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C6B0)
#define FLDCOAJPMEP_SET_CURRENTFRAMETOTALREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C6C0)
#define FLDCOAJPMEP_GET_CURRENTFRAMESYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C6D0)
#define FLDCOAJPMEP_SET_CURRENTFRAMESYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C6E0)
#define FLDCOAJPMEP_GET_CURRENTFRAMEASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C6F0)
#define FLDCOAJPMEP_SET_CURRENTFRAMEASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C700)
#define FLDCOAJPMEP_GET_PEAKFRAMETOTALREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C710)
#define FLDCOAJPMEP_SET_PEAKFRAMETOTALREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C720)
#define FLDCOAJPMEP_GET_PEAKFRAMESYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C730)
#define FLDCOAJPMEP_SET_PEAKFRAMESYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C740)
#define FLDCOAJPMEP_GET_PEAKFRAMEASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C750)
#define FLDCOAJPMEP_SET_PEAKFRAMEASYNCREQUESTS_OFFSET UNITYSDK_OFFSET(0x1728C760)
#define FLDCOAJPMEP_GET_PEAKFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x1728C770)
#define FLDCOAJPMEP_SET_PEAKFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x1728C780)
#define FLDCOAJPMEP_GET_CURRENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C790)
#define FLDCOAJPMEP_SET_CURRENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7A0)
#define FLDCOAJPMEP_GET_PEAKACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7B0)
#define FLDCOAJPMEP_SET_PEAKACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7C0)
#define FLDCOAJPMEP_GET_PENDINGASYNCCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7D0)
#define FLDCOAJPMEP_SET_PENDINGASYNCCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7E0)
#define FLDCOAJPMEP_GET_CURRENTPOOLCACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C7F0)
#define FLDCOAJPMEP_SET_CURRENTPOOLCACHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1728C800)
#define FLDCOAJPMEP_GET_ASYNCAVGLATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C810)
#define FLDCOAJPMEP_SET_ASYNCAVGLATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C820)
#define FLDCOAJPMEP_GET_ASYNCP95LATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C830)
#define FLDCOAJPMEP_SET_ASYNCP95LATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C840)
#define FLDCOAJPMEP_GET_ASYNCMAXLATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C850)
#define FLDCOAJPMEP_SET_ASYNCMAXLATENCYMS_OFFSET UNITYSDK_OFFSET(0x1728C860)
#define FLDCOAJPMEP_GET_ASYNCLATENCYSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C870)
#define FLDCOAJPMEP_SET_ASYNCLATENCYSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1728C880)
#define FLDCOAJPMEP_GET_TOPPATHSTATS_OFFSET UNITYSDK_OFFSET(0x1728C890)
#define FLDCOAJPMEP_SET_TOPPATHSTATS_OFFSET UNITYSDK_OFFSET(0x1728C8A0)
#define FLDCOAJPMEP_GET_REMOVEREASONSTATS_OFFSET UNITYSDK_OFFSET(0x1728C8B0)
#define FLDCOAJPMEP_SET_REMOVEREASONSTATS_OFFSET UNITYSDK_OFFSET(0x1728C8C0)
#define FLDCOAJPMEP_GET_ASYNCFAILUREREASONSTATS_OFFSET UNITYSDK_OFFSET(0x1728C8D0)
#define FLDCOAJPMEP_SET_ASYNCFAILUREREASONSTATS_OFFSET UNITYSDK_OFFSET(0x1728C8E0)

namespace offsets {
struct FLDCOAJPMEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82161u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TopPathStats_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AsyncFailureReasonStats_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemoveReasonStats_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalRemoved_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentFrameAsyncRequests_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PendingAsyncCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PeakFrameAsyncRequests_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PeakFrameIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_AsyncAvgLatencyMs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TotalBlockedByMaxCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TotalAsyncRequests_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AsyncP95LatencyMs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PeakActiveCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentFrameSyncRequests_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_PeakFrameTotalRequests_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AsyncLatencySampleCount_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_PeakFrameSyncRequests_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentActiveCount_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_AsyncMaxLatencyMs_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_TotalReuses_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_TotalSyncRequests_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_TotalCreates_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_CurrentFrameTotalRequests_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_CurrentPoolCachedCount_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728C8F0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x1728C5D0u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x1728C5E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSyncRequests = 0x1728C5F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalSyncRequests = 0x1728C600u;
    static constexpr ::std::uintptr_t kRva_get_TotalAsyncRequests = 0x1728C610u;
    static constexpr ::std::uintptr_t kRva_set_TotalAsyncRequests = 0x1728C620u;
    static constexpr ::std::uintptr_t kRva_get_TotalCreates = 0x1728C630u;
    static constexpr ::std::uintptr_t kRva_set_TotalCreates = 0x1728C640u;
    static constexpr ::std::uintptr_t kRva_get_TotalReuses = 0x1728C650u;
    static constexpr ::std::uintptr_t kRva_set_TotalReuses = 0x1728C660u;
    static constexpr ::std::uintptr_t kRva_get_TotalRemoved = 0x1728C670u;
    static constexpr ::std::uintptr_t kRva_set_TotalRemoved = 0x1728C680u;
    static constexpr ::std::uintptr_t kRva_get_TotalBlockedByMaxCount = 0x1728C690u;
    static constexpr ::std::uintptr_t kRva_set_TotalBlockedByMaxCount = 0x1728C6A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrameTotalRequests = 0x1728C6B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrameTotalRequests = 0x1728C6C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrameSyncRequests = 0x1728C6D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrameSyncRequests = 0x1728C6E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrameAsyncRequests = 0x1728C6F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrameAsyncRequests = 0x1728C700u;
    static constexpr ::std::uintptr_t kRva_get_PeakFrameTotalRequests = 0x1728C710u;
    static constexpr ::std::uintptr_t kRva_set_PeakFrameTotalRequests = 0x1728C720u;
    static constexpr ::std::uintptr_t kRva_get_PeakFrameSyncRequests = 0x1728C730u;
    static constexpr ::std::uintptr_t kRva_set_PeakFrameSyncRequests = 0x1728C740u;
    static constexpr ::std::uintptr_t kRva_get_PeakFrameAsyncRequests = 0x1728C750u;
    static constexpr ::std::uintptr_t kRva_set_PeakFrameAsyncRequests = 0x1728C760u;
    static constexpr ::std::uintptr_t kRva_get_PeakFrameIndex = 0x1728C770u;
    static constexpr ::std::uintptr_t kRva_set_PeakFrameIndex = 0x1728C780u;
    static constexpr ::std::uintptr_t kRva_get_CurrentActiveCount = 0x1728C790u;
    static constexpr ::std::uintptr_t kRva_set_CurrentActiveCount = 0x1728C7A0u;
    static constexpr ::std::uintptr_t kRva_get_PeakActiveCount = 0x1728C7B0u;
    static constexpr ::std::uintptr_t kRva_set_PeakActiveCount = 0x1728C7C0u;
    static constexpr ::std::uintptr_t kRva_get_PendingAsyncCount = 0x1728C7D0u;
    static constexpr ::std::uintptr_t kRva_set_PendingAsyncCount = 0x1728C7E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPoolCachedCount = 0x1728C7F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPoolCachedCount = 0x1728C800u;
    static constexpr ::std::uintptr_t kRva_get_AsyncAvgLatencyMs = 0x1728C810u;
    static constexpr ::std::uintptr_t kRva_set_AsyncAvgLatencyMs = 0x1728C820u;
    static constexpr ::std::uintptr_t kRva_get_AsyncP95LatencyMs = 0x1728C830u;
    static constexpr ::std::uintptr_t kRva_set_AsyncP95LatencyMs = 0x1728C840u;
    static constexpr ::std::uintptr_t kRva_get_AsyncMaxLatencyMs = 0x1728C850u;
    static constexpr ::std::uintptr_t kRva_set_AsyncMaxLatencyMs = 0x1728C860u;
    static constexpr ::std::uintptr_t kRva_get_AsyncLatencySampleCount = 0x1728C870u;
    static constexpr ::std::uintptr_t kRva_set_AsyncLatencySampleCount = 0x1728C880u;
    static constexpr ::std::uintptr_t kRva_get_TopPathStats = 0x1728C890u;
    static constexpr ::std::uintptr_t kRva_set_TopPathStats = 0x1728C8A0u;
    static constexpr ::std::uintptr_t kRva_get_RemoveReasonStats = 0x1728C8B0u;
    static constexpr ::std::uintptr_t kRva_set_RemoveReasonStats = 0x1728C8C0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncFailureReasonStats = 0x1728C8D0u;
    static constexpr ::std::uintptr_t kRva_set_AsyncFailureReasonStats = 0x1728C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLDCOAJPMEP_TypeDefinitionIndex = 82161u;
#pragma pack(push, 1)
class FLDCOAJPMEP : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TopPathStats_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AsyncFailureReasonStats_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RemoveReasonStats_k_u_BackingField; // 0x20
    ::System::Int64 m_TotalRemoved_k_u_BackingField; // 0x28
    ::System::Int32 m_CurrentFrameAsyncRequests_k_u_BackingField; // 0x30
    ::System::Int32 m_PendingAsyncCount_k_u_BackingField; // 0x34
    ::System::Int32 m_PeakFrameAsyncRequests_k_u_BackingField; // 0x38
    ::System::Int32 m_PeakFrameIndex_k_u_BackingField; // 0x3C
    ::System::Double m_AsyncAvgLatencyMs_k_u_BackingField; // 0x40
    ::System::Int64 m_TotalBlockedByMaxCount_k_u_BackingField; // 0x48
    ::System::Int64 m_TotalAsyncRequests_k_u_BackingField; // 0x50
    ::System::Double m_AsyncP95LatencyMs_k_u_BackingField; // 0x58
    ::System::Int32 m_PeakActiveCount_k_u_BackingField; // 0x60
    ::System::Int32 m_CurrentFrameSyncRequests_k_u_BackingField; // 0x64
    ::System::Int32 m_PeakFrameTotalRequests_k_u_BackingField; // 0x68
    ::System::Int32 m_AsyncLatencySampleCount_k_u_BackingField; // 0x6C
    ::System::Int32 m_PeakFrameSyncRequests_k_u_BackingField; // 0x70
    ::System::Int32 m_CurrentActiveCount_k_u_BackingField; // 0x74
    ::System::Double m_AsyncMaxLatencyMs_k_u_BackingField; // 0x78
    ::System::Int64 m_TotalReuses_k_u_BackingField; // 0x80
    ::System::Int64 m_TotalSyncRequests_k_u_BackingField; // 0x88
    ::System::Int64 m_TotalCreates_k_u_BackingField; // 0x90
    ::System::Int32 m_CurrentFrameTotalRequests_k_u_BackingField; // 0x98
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::System::Int32 m_CurrentPoolCachedCount_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x1728C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x1728C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSyncRequests = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSyncRequests"; using Fn = Fn_get_TotalSyncRequests; };
    ::System::Int64 get_TotalSyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALSYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALSYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSyncRequests = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSyncRequests"; using Fn = Fn_set_TotalSyncRequests; };
    ::System::Void set_TotalSyncRequests(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALSYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALSYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAsyncRequests = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAsyncRequests"; using Fn = Fn_get_TotalAsyncRequests; };
    ::System::Int64 get_TotalAsyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALASYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALASYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalAsyncRequests = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAsyncRequests"; using Fn = Fn_set_TotalAsyncRequests; };
    ::System::Void set_TotalAsyncRequests(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALASYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALASYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCreates = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCreates { static constexpr ::std::uintptr_t rva = 0x1728C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCreates"; using Fn = Fn_get_TotalCreates; };
    ::System::Int64 get_TotalCreates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALCREATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALCREATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCreates = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalCreates { static constexpr ::std::uintptr_t rva = 0x1728C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCreates"; using Fn = Fn_set_TotalCreates; };
    ::System::Void set_TotalCreates(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALCREATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALCREATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalReuses = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalReuses { static constexpr ::std::uintptr_t rva = 0x1728C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalReuses"; using Fn = Fn_get_TotalReuses; };
    ::System::Int64 get_TotalReuses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALREUSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALREUSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalReuses = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalReuses { static constexpr ::std::uintptr_t rva = 0x1728C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalReuses"; using Fn = Fn_set_TotalReuses; };
    ::System::Void set_TotalReuses(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALREUSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALREUSES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRemoved = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRemoved { static constexpr ::std::uintptr_t rva = 0x1728C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRemoved"; using Fn = Fn_get_TotalRemoved; };
    ::System::Int64 get_TotalRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRemoved = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalRemoved { static constexpr ::std::uintptr_t rva = 0x1728C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRemoved"; using Fn = Fn_set_TotalRemoved; };
    ::System::Void set_TotalRemoved(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalBlockedByMaxCount = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalBlockedByMaxCount { static constexpr ::std::uintptr_t rva = 0x1728C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalBlockedByMaxCount"; using Fn = Fn_get_TotalBlockedByMaxCount; };
    ::System::Int64 get_TotalBlockedByMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOTALBLOCKEDBYMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOTALBLOCKEDBYMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalBlockedByMaxCount = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TotalBlockedByMaxCount { static constexpr ::std::uintptr_t rva = 0x1728C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalBlockedByMaxCount"; using Fn = Fn_set_TotalBlockedByMaxCount; };
    ::System::Void set_TotalBlockedByMaxCount(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOTALBLOCKEDBYMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOTALBLOCKEDBYMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFrameTotalRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFrameTotalRequests { static constexpr ::std::uintptr_t rva = 0x1728C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrameTotalRequests"; using Fn = Fn_get_CurrentFrameTotalRequests; };
    ::System::Int32 get_CurrentFrameTotalRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_CURRENTFRAMETOTALREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_CURRENTFRAMETOTALREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFrameTotalRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentFrameTotalRequests { static constexpr ::std::uintptr_t rva = 0x1728C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrameTotalRequests"; using Fn = Fn_set_CurrentFrameTotalRequests; };
    ::System::Void set_CurrentFrameTotalRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_CURRENTFRAMETOTALREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_CURRENTFRAMETOTALREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFrameSyncRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFrameSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrameSyncRequests"; using Fn = Fn_get_CurrentFrameSyncRequests; };
    ::System::Int32 get_CurrentFrameSyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_CURRENTFRAMESYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_CURRENTFRAMESYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFrameSyncRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentFrameSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrameSyncRequests"; using Fn = Fn_set_CurrentFrameSyncRequests; };
    ::System::Void set_CurrentFrameSyncRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_CURRENTFRAMESYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_CURRENTFRAMESYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFrameAsyncRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFrameAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrameAsyncRequests"; using Fn = Fn_get_CurrentFrameAsyncRequests; };
    ::System::Int32 get_CurrentFrameAsyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_CURRENTFRAMEASYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_CURRENTFRAMEASYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFrameAsyncRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentFrameAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrameAsyncRequests"; using Fn = Fn_set_CurrentFrameAsyncRequests; };
    ::System::Void set_CurrentFrameAsyncRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_CURRENTFRAMEASYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_CURRENTFRAMEASYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakFrameTotalRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakFrameTotalRequests { static constexpr ::std::uintptr_t rva = 0x1728C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakFrameTotalRequests"; using Fn = Fn_get_PeakFrameTotalRequests; };
    ::System::Int32 get_PeakFrameTotalRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PEAKFRAMETOTALREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PEAKFRAMETOTALREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakFrameTotalRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakFrameTotalRequests { static constexpr ::std::uintptr_t rva = 0x1728C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakFrameTotalRequests"; using Fn = Fn_set_PeakFrameTotalRequests; };
    ::System::Void set_PeakFrameTotalRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PEAKFRAMETOTALREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PEAKFRAMETOTALREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakFrameSyncRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakFrameSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakFrameSyncRequests"; using Fn = Fn_get_PeakFrameSyncRequests; };
    ::System::Int32 get_PeakFrameSyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PEAKFRAMESYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PEAKFRAMESYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakFrameSyncRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakFrameSyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakFrameSyncRequests"; using Fn = Fn_set_PeakFrameSyncRequests; };
    ::System::Void set_PeakFrameSyncRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PEAKFRAMESYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PEAKFRAMESYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakFrameAsyncRequests = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakFrameAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakFrameAsyncRequests"; using Fn = Fn_get_PeakFrameAsyncRequests; };
    ::System::Int32 get_PeakFrameAsyncRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PEAKFRAMEASYNCREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PEAKFRAMEASYNCREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakFrameAsyncRequests = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakFrameAsyncRequests { static constexpr ::std::uintptr_t rva = 0x1728C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakFrameAsyncRequests"; using Fn = Fn_set_PeakFrameAsyncRequests; };
    ::System::Void set_PeakFrameAsyncRequests(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PEAKFRAMEASYNCREQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PEAKFRAMEASYNCREQUESTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakFrameIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakFrameIndex { static constexpr ::std::uintptr_t rva = 0x1728C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakFrameIndex"; using Fn = Fn_get_PeakFrameIndex; };
    ::System::Int32 get_PeakFrameIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PEAKFRAMEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PEAKFRAMEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakFrameIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakFrameIndex { static constexpr ::std::uintptr_t rva = 0x1728C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakFrameIndex"; using Fn = Fn_set_PeakFrameIndex; };
    ::System::Void set_PeakFrameIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PEAKFRAMEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PEAKFRAMEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentActiveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentActiveCount { static constexpr ::std::uintptr_t rva = 0x1728C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentActiveCount"; using Fn = Fn_get_CurrentActiveCount; };
    ::System::Int32 get_CurrentActiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_CURRENTACTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_CURRENTACTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentActiveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentActiveCount { static constexpr ::std::uintptr_t rva = 0x1728C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentActiveCount"; using Fn = Fn_set_CurrentActiveCount; };
    ::System::Void set_CurrentActiveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_CURRENTACTIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_CURRENTACTIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakActiveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakActiveCount { static constexpr ::std::uintptr_t rva = 0x1728C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakActiveCount"; using Fn = Fn_get_PeakActiveCount; };
    ::System::Int32 get_PeakActiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PEAKACTIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PEAKACTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakActiveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PeakActiveCount { static constexpr ::std::uintptr_t rva = 0x1728C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakActiveCount"; using Fn = Fn_set_PeakActiveCount; };
    ::System::Void set_PeakActiveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PEAKACTIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PEAKACTIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingAsyncCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingAsyncCount { static constexpr ::std::uintptr_t rva = 0x1728C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingAsyncCount"; using Fn = Fn_get_PendingAsyncCount; };
    ::System::Int32 get_PendingAsyncCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_PENDINGASYNCCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_PENDINGASYNCCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingAsyncCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PendingAsyncCount { static constexpr ::std::uintptr_t rva = 0x1728C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingAsyncCount"; using Fn = Fn_set_PendingAsyncCount; };
    ::System::Void set_PendingAsyncCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_PENDINGASYNCCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_PENDINGASYNCCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPoolCachedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPoolCachedCount { static constexpr ::std::uintptr_t rva = 0x1728C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPoolCachedCount"; using Fn = Fn_get_CurrentPoolCachedCount; };
    ::System::Int32 get_CurrentPoolCachedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_CURRENTPOOLCACHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_CURRENTPOOLCACHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPoolCachedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPoolCachedCount { static constexpr ::std::uintptr_t rva = 0x1728C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPoolCachedCount"; using Fn = Fn_set_CurrentPoolCachedCount; };
    ::System::Void set_CurrentPoolCachedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_CURRENTPOOLCACHEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_CURRENTPOOLCACHEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncAvgLatencyMs = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncAvgLatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncAvgLatencyMs"; using Fn = Fn_get_AsyncAvgLatencyMs; };
    ::System::Double get_AsyncAvgLatencyMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ASYNCAVGLATENCYMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ASYNCAVGLATENCYMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncAvgLatencyMs = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsyncAvgLatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncAvgLatencyMs"; using Fn = Fn_set_AsyncAvgLatencyMs; };
    ::System::Void set_AsyncAvgLatencyMs(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ASYNCAVGLATENCYMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ASYNCAVGLATENCYMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncP95LatencyMs = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncP95LatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncP95LatencyMs"; using Fn = Fn_get_AsyncP95LatencyMs; };
    ::System::Double get_AsyncP95LatencyMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ASYNCP95LATENCYMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ASYNCP95LATENCYMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncP95LatencyMs = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsyncP95LatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncP95LatencyMs"; using Fn = Fn_set_AsyncP95LatencyMs; };
    ::System::Void set_AsyncP95LatencyMs(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ASYNCP95LATENCYMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ASYNCP95LATENCYMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncMaxLatencyMs = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncMaxLatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncMaxLatencyMs"; using Fn = Fn_get_AsyncMaxLatencyMs; };
    ::System::Double get_AsyncMaxLatencyMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ASYNCMAXLATENCYMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ASYNCMAXLATENCYMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncMaxLatencyMs = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_AsyncMaxLatencyMs { static constexpr ::std::uintptr_t rva = 0x1728C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncMaxLatencyMs"; using Fn = Fn_set_AsyncMaxLatencyMs; };
    ::System::Void set_AsyncMaxLatencyMs(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ASYNCMAXLATENCYMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ASYNCMAXLATENCYMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncLatencySampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncLatencySampleCount { static constexpr ::std::uintptr_t rva = 0x1728C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncLatencySampleCount"; using Fn = Fn_get_AsyncLatencySampleCount; };
    ::System::Int32 get_AsyncLatencySampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ASYNCLATENCYSAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ASYNCLATENCYSAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncLatencySampleCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AsyncLatencySampleCount { static constexpr ::std::uintptr_t rva = 0x1728C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncLatencySampleCount"; using Fn = Fn_set_AsyncLatencySampleCount; };
    ::System::Void set_AsyncLatencySampleCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ASYNCLATENCYSAMPLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ASYNCLATENCYSAMPLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopPathStats = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopPathStats { static constexpr ::std::uintptr_t rva = 0x1728C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopPathStats"; using Fn = Fn_get_TopPathStats; };
    ::Il2CppObject* get_TopPathStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_TOPPATHSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_TOPPATHSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TopPathStats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TopPathStats { static constexpr ::std::uintptr_t rva = 0x1728C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TopPathStats"; using Fn = Fn_set_TopPathStats; };
    ::System::Void set_TopPathStats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_TOPPATHSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_TOPPATHSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemoveReasonStats = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveReasonStats { static constexpr ::std::uintptr_t rva = 0x1728C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveReasonStats"; using Fn = Fn_get_RemoveReasonStats; };
    ::Il2CppObject* get_RemoveReasonStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_REMOVEREASONSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_REMOVEREASONSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemoveReasonStats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RemoveReasonStats { static constexpr ::std::uintptr_t rva = 0x1728C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemoveReasonStats"; using Fn = Fn_set_RemoveReasonStats; };
    ::System::Void set_RemoveReasonStats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_REMOVEREASONSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_REMOVEREASONSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncFailureReasonStats = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncFailureReasonStats { static constexpr ::std::uintptr_t rva = 0x1728C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncFailureReasonStats"; using Fn = Fn_get_AsyncFailureReasonStats; };
    ::Il2CppObject* get_AsyncFailureReasonStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_GET_ASYNCFAILUREREASONSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_GET_ASYNCFAILUREREASONSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncFailureReasonStats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AsyncFailureReasonStats { static constexpr ::std::uintptr_t rva = 0x1728C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncFailureReasonStats"; using Fn = Fn_set_AsyncFailureReasonStats; };
    ::System::Void set_AsyncFailureReasonStats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLDCOAJPMEP_SET_ASYNCFAILUREREASONSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLDCOAJPMEP_SET_ASYNCFAILUREREASONSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLDCOAJPMEP) == 0xA8, "FLDCOAJPMEP size mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TopPathStats_k_u_BackingField) == 0x10, "FLDCOAJPMEP.m_TopPathStats_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_AsyncFailureReasonStats_k_u_BackingField) == 0x18, "FLDCOAJPMEP.m_AsyncFailureReasonStats_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_RemoveReasonStats_k_u_BackingField) == 0x20, "FLDCOAJPMEP.m_RemoveReasonStats_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalRemoved_k_u_BackingField) == 0x28, "FLDCOAJPMEP.m_TotalRemoved_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_CurrentFrameAsyncRequests_k_u_BackingField) == 0x30, "FLDCOAJPMEP.m_CurrentFrameAsyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PendingAsyncCount_k_u_BackingField) == 0x34, "FLDCOAJPMEP.m_PendingAsyncCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PeakFrameAsyncRequests_k_u_BackingField) == 0x38, "FLDCOAJPMEP.m_PeakFrameAsyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PeakFrameIndex_k_u_BackingField) == 0x3C, "FLDCOAJPMEP.m_PeakFrameIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_AsyncAvgLatencyMs_k_u_BackingField) == 0x40, "FLDCOAJPMEP.m_AsyncAvgLatencyMs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalBlockedByMaxCount_k_u_BackingField) == 0x48, "FLDCOAJPMEP.m_TotalBlockedByMaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalAsyncRequests_k_u_BackingField) == 0x50, "FLDCOAJPMEP.m_TotalAsyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_AsyncP95LatencyMs_k_u_BackingField) == 0x58, "FLDCOAJPMEP.m_AsyncP95LatencyMs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PeakActiveCount_k_u_BackingField) == 0x60, "FLDCOAJPMEP.m_PeakActiveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_CurrentFrameSyncRequests_k_u_BackingField) == 0x64, "FLDCOAJPMEP.m_CurrentFrameSyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PeakFrameTotalRequests_k_u_BackingField) == 0x68, "FLDCOAJPMEP.m_PeakFrameTotalRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_AsyncLatencySampleCount_k_u_BackingField) == 0x6C, "FLDCOAJPMEP.m_AsyncLatencySampleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_PeakFrameSyncRequests_k_u_BackingField) == 0x70, "FLDCOAJPMEP.m_PeakFrameSyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_CurrentActiveCount_k_u_BackingField) == 0x74, "FLDCOAJPMEP.m_CurrentActiveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_AsyncMaxLatencyMs_k_u_BackingField) == 0x78, "FLDCOAJPMEP.m_AsyncMaxLatencyMs_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalReuses_k_u_BackingField) == 0x80, "FLDCOAJPMEP.m_TotalReuses_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalSyncRequests_k_u_BackingField) == 0x88, "FLDCOAJPMEP.m_TotalSyncRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_TotalCreates_k_u_BackingField) == 0x90, "FLDCOAJPMEP.m_TotalCreates_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_CurrentFrameTotalRequests_k_u_BackingField) == 0x98, "FLDCOAJPMEP.m_CurrentFrameTotalRequests_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_Enabled_k_u_BackingField) == 0x9C, "FLDCOAJPMEP.m_Enabled_k_u_BackingField offset mismatch");
static_assert(offsetof(FLDCOAJPMEP, m_CurrentPoolCachedCount_k_u_BackingField) == 0xA0, "FLDCOAJPMEP.m_CurrentPoolCachedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
