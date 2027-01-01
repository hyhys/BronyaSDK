#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E126AF0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1284C0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURECURRENTTHREADHASQUEUE_OFFSET UNITYSDK_OFFSET(0x1E126B70)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURETHREADREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E126DD0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_MARKTHREADREQUESTSATISFIED_OFFSET UNITYSDK_OFFSET(0x1E126E30)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x1E1266A0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_LOCALFINDANDPOP_OFFSET UNITYSDK_OFFSET(0x1E126860)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_DEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E1277B0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_DISPATCH_OFFSET UNITYSDK_OFFSET(0x1E127DF0)

namespace System::Threading {
namespace offsets {
struct ThreadPoolWorkQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_queueHead = 0x10u;
    static constexpr ::std::size_t kField_queueTail = 0x18u;
    static constexpr ::std::size_t kField_numOutstandingThreadRequests = 0x20u;
    static constexpr ::std::uint32_t kStatic_allThreadQueues = 0x2A830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E126AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1284C0u;
    static constexpr ::std::uintptr_t kRva_EnsureCurrentThreadHasQueue = 0x1E126B70u;
    static constexpr ::std::uintptr_t kRva_EnsureThreadRequested = 0x1E126DD0u;
    static constexpr ::std::uintptr_t kRva_MarkThreadRequestSatisfied = 0x1E126E30u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0x1E1266A0u;
    static constexpr ::std::uintptr_t kRva_LocalFindAndPop = 0x1E126860u;
    static constexpr ::std::uintptr_t kRva_Dequeue = 0x1E1277B0u;
    static constexpr ::std::uintptr_t kRva_Dispatch = 0x1E127DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolWorkQueue_TypeDefinitionIndex = 858u;
#pragma pack(push, 1)
class ThreadPoolWorkQueue : public ::Il2CppObject {
public:
    using SparseArray_1 = ::System::Threading::ThreadPoolWorkQueue__SparseArray_1;
    using WorkStealingQueue = ::System::Threading::ThreadPoolWorkQueue__WorkStealingQueue;
    using QueueSegment = ::System::Threading::ThreadPoolWorkQueue__QueueSegment;
    ::System::Threading::ThreadPoolWorkQueue__QueueSegment* queueHead; // 0x10
    ::System::Threading::ThreadPoolWorkQueue__QueueSegment* queueTail; // 0x18
    ::System::Int32 numOutstandingThreadRequests; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_allThreadQueues() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolWorkQueue_TypeDefinitionIndex, 0x2A830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E126AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1284C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnsureCurrentThreadHasQueue = ::System::Threading::ThreadPoolWorkQueueThreadLocals* (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureCurrentThreadHasQueue { static constexpr ::std::uintptr_t rva = 0x1E126B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCurrentThreadHasQueue"; using Fn = Fn_EnsureCurrentThreadHasQueue; };
    ::System::Threading::ThreadPoolWorkQueueThreadLocals* EnsureCurrentThreadHasQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURECURRENTTHREADHASQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ThreadPoolWorkQueueThreadLocals* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURECURRENTTHREADHASQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureThreadRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureThreadRequested { static constexpr ::std::uintptr_t rva = 0x1E126DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureThreadRequested"; using Fn = Fn_EnsureThreadRequested; };
    ::System::Void EnsureThreadRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURETHREADREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENSURETHREADREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkThreadRequestSatisfied = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkThreadRequestSatisfied { static constexpr ::std::uintptr_t rva = 0x1E126E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkThreadRequestSatisfied"; using Fn = Fn_MarkThreadRequestSatisfied; };
    ::System::Void MarkThreadRequestSatisfied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_MARKTHREADREQUESTSATISFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_MARKTHREADREQUESTSATISFIED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::System::Threading::IThreadPoolWorkItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0x1E1266A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::System::Threading::IThreadPoolWorkItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::IThreadPoolWorkItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_ENQUEUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LocalFindAndPop = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*);
    struct Hook_LocalFindAndPop { static constexpr ::std::uintptr_t rva = 0x1E126860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalFindAndPop"; using Fn = Fn_LocalFindAndPop; };
    ::System::Boolean LocalFindAndPop(::System::Threading::IThreadPoolWorkItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_LOCALFINDANDPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_LOCALFINDANDPOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dequeue = ::System::Void (*)(void*, ::System::Threading::ThreadPoolWorkQueueThreadLocals*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Dequeue { static constexpr ::std::uintptr_t rva = 0x1E1277B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dequeue"; using Fn = Fn_Dequeue; };
    ::System::Void Dequeue(::System::Threading::ThreadPoolWorkQueueThreadLocals* a1, ::System::Threading::IThreadPoolWorkItem** a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_DEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadPoolWorkQueueThreadLocals*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_DEQUEUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispatch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Dispatch { static constexpr ::std::uintptr_t rva = 0x1E127DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispatch"; using Fn = Fn_Dispatch; };
    static ::System::Boolean Dispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_DISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_DISPATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolWorkQueue) == 0x28, "ThreadPoolWorkQueue size mismatch");
static_assert(offsetof(ThreadPoolWorkQueue, queueHead) == 0x10, "ThreadPoolWorkQueue.queueHead offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue, queueTail) == 0x18, "ThreadPoolWorkQueue.queueTail offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue, numOutstandingThreadRequests) == 0x20, "ThreadPoolWorkQueue.numOutstandingThreadRequests offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
