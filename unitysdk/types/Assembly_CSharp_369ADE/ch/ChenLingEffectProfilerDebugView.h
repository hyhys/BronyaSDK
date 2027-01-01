#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7FAAB0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE7F9200)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7F9620)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_REFRESHNOW_OFFSET UNITYSDK_OFFSET(0xE7F93E0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_RESETPROFILERSESSION_OFFSET UNITYSDK_OFFSET(0xE7FA990)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_NNNNOOEGHBJ_OFFSET UNITYSDK_OFFSET(0xE7F9250)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_IFGNDIINEJH_OFFSET UNITYSDK_OFFSET(0xE7F96C0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingEffectProfilerDebugView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82158u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_RefreshIntervalSec = 0x1Cu;
    static constexpr ::std::size_t kField_m_TopN = 0x20u;
    static constexpr ::std::size_t kField_m_ProfilerEnabled = 0x24u;
    static constexpr ::std::size_t kField_m_Status = 0x28u;
    static constexpr ::std::size_t kField_m_TotalSyncRequests = 0x30u;
    static constexpr ::std::size_t kField_m_TotalAsyncRequests = 0x38u;
    static constexpr ::std::size_t kField_m_TotalCreates = 0x40u;
    static constexpr ::std::size_t kField_m_TotalReuses = 0x48u;
    static constexpr ::std::size_t kField_m_TotalRemoved = 0x50u;
    static constexpr ::std::size_t kField_m_TotalBlockedByMaxCount = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentFrameTotalRequests = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentFrameSyncRequests = 0x64u;
    static constexpr ::std::size_t kField_m_CurrentFrameAsyncRequests = 0x68u;
    static constexpr ::std::size_t kField_m_PeakFrameTotalRequests = 0x6Cu;
    static constexpr ::std::size_t kField_m_PeakFrameSyncRequests = 0x70u;
    static constexpr ::std::size_t kField_m_PeakFrameAsyncRequests = 0x74u;
    static constexpr ::std::size_t kField_m_PeakFrameIndex = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentActiveCount = 0x7Cu;
    static constexpr ::std::size_t kField_m_PeakActiveCount = 0x80u;
    static constexpr ::std::size_t kField_m_PendingAsyncCount = 0x84u;
    static constexpr ::std::size_t kField_m_CurrentPoolCachedCount = 0x88u;
    static constexpr ::std::size_t kField_m_ReuseRate = 0x8Cu;
    static constexpr ::std::size_t kField_m_AsyncLatencySampleCount = 0x90u;
    static constexpr ::std::size_t kField_m_AsyncAvgLatencyMs = 0x94u;
    static constexpr ::std::size_t kField_m_AsyncP95LatencyMs = 0x98u;
    static constexpr ::std::size_t kField_m_AsyncMaxLatencyMs = 0x9Cu;
    static constexpr ::std::size_t kField_m_TopPathRows = 0xA0u;
    static constexpr ::std::size_t kField_m_RemoveReasonRows = 0xA8u;
    static constexpr ::std::size_t kField_m_AsyncFailureReasonRows = 0xB0u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0xB8u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7FAAB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE7F9200u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7F9620u;
    static constexpr ::std::uintptr_t kRva_RefreshNow = 0xE7F93E0u;
    static constexpr ::std::uintptr_t kRva_ResetProfilerSession = 0xE7FA990u;
    static constexpr ::std::uintptr_t kRva_NNNNOOEGHBJ = 0xE7F9250u;
    static constexpr ::std::uintptr_t kRva_IFGNDIINEJH = 0xE7F96C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEffectProfilerDebugView_TypeDefinitionIndex = 82158u;
#pragma pack(push, 1)
class ChenLingEffectProfilerDebugView : public ::UnityEngine::MonoBehaviour {
public:
    using EffectPathRow = ::RPG::Client::LittleGame::ChenLing::ChenLingEffectProfilerDebugView__EffectPathRow;
    using ReasonRow = ::RPG::Client::LittleGame::ChenLing::ChenLingEffectProfilerDebugView__ReasonRow;
    ::System::Boolean m_AutoRefresh; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_RefreshIntervalSec; // 0x1C
    ::System::Int32 m_TopN; // 0x20
    ::System::Boolean m_ProfilerEnabled; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* m_Status; // 0x28
    ::System::Int64 m_TotalSyncRequests; // 0x30
    ::System::Int64 m_TotalAsyncRequests; // 0x38
    ::System::Int64 m_TotalCreates; // 0x40
    ::System::Int64 m_TotalReuses; // 0x48
    ::System::Int64 m_TotalRemoved; // 0x50
    ::System::Int64 m_TotalBlockedByMaxCount; // 0x58
    ::System::Int32 m_CurrentFrameTotalRequests; // 0x60
    ::System::Int32 m_CurrentFrameSyncRequests; // 0x64
    ::System::Int32 m_CurrentFrameAsyncRequests; // 0x68
    ::System::Int32 m_PeakFrameTotalRequests; // 0x6C
    ::System::Int32 m_PeakFrameSyncRequests; // 0x70
    ::System::Int32 m_PeakFrameAsyncRequests; // 0x74
    ::System::Int32 m_PeakFrameIndex; // 0x78
    ::System::Int32 m_CurrentActiveCount; // 0x7C
    ::System::Int32 m_PeakActiveCount; // 0x80
    ::System::Int32 m_PendingAsyncCount; // 0x84
    ::System::Int32 m_CurrentPoolCachedCount; // 0x88
    ::System::Single m_ReuseRate; // 0x8C
    ::System::Int32 m_AsyncLatencySampleCount; // 0x90
    ::System::Single m_AsyncAvgLatencyMs; // 0x94
    ::System::Single m_AsyncP95LatencyMs; // 0x98
    ::System::Single m_AsyncMaxLatencyMs; // 0x9C
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingEffectProfilerDebugView__EffectPathRow*>* m_TopPathRows; // 0xA0
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingEffectProfilerDebugView__ReasonRow*>* m_RemoveReasonRows; // 0xA8
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingEffectProfilerDebugView__ReasonRow*>* m_AsyncFailureReasonRows; // 0xB0
    ::System::Single PGMIOKKLHIE; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::LDLCIEJKBNH* ADJNOFMEIKM; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7FAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE7F9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7F9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshNow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNow { static constexpr ::std::uintptr_t rva = 0xE7F93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNow"; using Fn = Fn_RefreshNow; };
    ::System::Void RefreshNow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_REFRESHNOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_REFRESHNOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetProfilerSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetProfilerSession { static constexpr ::std::uintptr_t rva = 0xE7FA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetProfilerSession"; using Fn = Fn_ResetProfilerSession; };
    ::System::Void ResetProfilerSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_RESETPROFILERSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_RESETPROFILERSESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNNNOOEGHBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNNNOOEGHBJ { static constexpr ::std::uintptr_t rva = 0xE7F9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNNOOEGHBJ"; using Fn = Fn_NNNNOOEGHBJ; };
    ::System::Boolean NNNNOOEGHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_NNNNOOEGHBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_NNNNOOEGHBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGNDIINEJH = ::System::Void (*)(void*, ::FLDCOAJPMEP*, const ::MethodInfo*);
    struct Hook_IFGNDIINEJH { static constexpr ::std::uintptr_t rva = 0xE7F96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGNDIINEJH"; using Fn = Fn_IFGNDIINEJH; };
    ::System::Void IFGNDIINEJH(::FLDCOAJPMEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_IFGNDIINEJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLDCOAJPMEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGEFFECTPROFILERDEBUGVIEW_IFGNDIINEJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEffectProfilerDebugView) == 0xC8, "ChenLingEffectProfilerDebugView size mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AutoRefresh) == 0x18, "ChenLingEffectProfilerDebugView.m_AutoRefresh offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_RefreshIntervalSec) == 0x1C, "ChenLingEffectProfilerDebugView.m_RefreshIntervalSec offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TopN) == 0x20, "ChenLingEffectProfilerDebugView.m_TopN offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_ProfilerEnabled) == 0x24, "ChenLingEffectProfilerDebugView.m_ProfilerEnabled offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_Status) == 0x28, "ChenLingEffectProfilerDebugView.m_Status offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalSyncRequests) == 0x30, "ChenLingEffectProfilerDebugView.m_TotalSyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalAsyncRequests) == 0x38, "ChenLingEffectProfilerDebugView.m_TotalAsyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalCreates) == 0x40, "ChenLingEffectProfilerDebugView.m_TotalCreates offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalReuses) == 0x48, "ChenLingEffectProfilerDebugView.m_TotalReuses offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalRemoved) == 0x50, "ChenLingEffectProfilerDebugView.m_TotalRemoved offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TotalBlockedByMaxCount) == 0x58, "ChenLingEffectProfilerDebugView.m_TotalBlockedByMaxCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_CurrentFrameTotalRequests) == 0x60, "ChenLingEffectProfilerDebugView.m_CurrentFrameTotalRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_CurrentFrameSyncRequests) == 0x64, "ChenLingEffectProfilerDebugView.m_CurrentFrameSyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_CurrentFrameAsyncRequests) == 0x68, "ChenLingEffectProfilerDebugView.m_CurrentFrameAsyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PeakFrameTotalRequests) == 0x6C, "ChenLingEffectProfilerDebugView.m_PeakFrameTotalRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PeakFrameSyncRequests) == 0x70, "ChenLingEffectProfilerDebugView.m_PeakFrameSyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PeakFrameAsyncRequests) == 0x74, "ChenLingEffectProfilerDebugView.m_PeakFrameAsyncRequests offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PeakFrameIndex) == 0x78, "ChenLingEffectProfilerDebugView.m_PeakFrameIndex offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_CurrentActiveCount) == 0x7C, "ChenLingEffectProfilerDebugView.m_CurrentActiveCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PeakActiveCount) == 0x80, "ChenLingEffectProfilerDebugView.m_PeakActiveCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_PendingAsyncCount) == 0x84, "ChenLingEffectProfilerDebugView.m_PendingAsyncCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_CurrentPoolCachedCount) == 0x88, "ChenLingEffectProfilerDebugView.m_CurrentPoolCachedCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_ReuseRate) == 0x8C, "ChenLingEffectProfilerDebugView.m_ReuseRate offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AsyncLatencySampleCount) == 0x90, "ChenLingEffectProfilerDebugView.m_AsyncLatencySampleCount offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AsyncAvgLatencyMs) == 0x94, "ChenLingEffectProfilerDebugView.m_AsyncAvgLatencyMs offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AsyncP95LatencyMs) == 0x98, "ChenLingEffectProfilerDebugView.m_AsyncP95LatencyMs offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AsyncMaxLatencyMs) == 0x9C, "ChenLingEffectProfilerDebugView.m_AsyncMaxLatencyMs offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_TopPathRows) == 0xA0, "ChenLingEffectProfilerDebugView.m_TopPathRows offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_RemoveReasonRows) == 0xA8, "ChenLingEffectProfilerDebugView.m_RemoveReasonRows offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, m_AsyncFailureReasonRows) == 0xB0, "ChenLingEffectProfilerDebugView.m_AsyncFailureReasonRows offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, PGMIOKKLHIE) == 0xB8, "ChenLingEffectProfilerDebugView.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(ChenLingEffectProfilerDebugView, ADJNOFMEIKM) == 0xC0, "ChenLingEffectProfilerDebugView.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
