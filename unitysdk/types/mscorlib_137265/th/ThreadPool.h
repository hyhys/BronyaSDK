#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_THREADING_THREADPOOL_GETMINTHREADS_OFFSET UNITYSDK_OFFSET(0x1E125FC0)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E126040)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E1262D0)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1E126370)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E1146C0)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET_2 UNITYSDK_OFFSET(0x1E126610)
#define SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUEUSERWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E1262B0)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEMHELPER_OFFSET UNITYSDK_OFFSET(0x1E1264D0)
#define SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUECUSTOMWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E113FB0)
#define SYSTEM_THREADING_THREADPOOL_TRYPOPCUSTOMWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E124240)
#define SYSTEM_THREADING_THREADPOOL_REQUESTWORKERTHREAD_OFFSET UNITYSDK_OFFSET(0x1E1268E0)
#define SYSTEM_THREADING_THREADPOOL_ENSUREVMINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1E126630)
#define SYSTEM_THREADING_THREADPOOL_GETMINTHREADSNATIVE_OFFSET UNITYSDK_OFFSET(0x1E126000)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E126900)
#define SYSTEM_THREADING_THREADPOOL_REPORTTHREADSTATUS_OFFSET UNITYSDK_OFFSET(0x1E1269C0)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0x1E124440)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESSNATIVE_OFFSET UNITYSDK_OFFSET(0x1E1269D0)
#define SYSTEM_THREADING_THREADPOOL_ISTHREADPOOLHOSTED_OFFSET UNITYSDK_OFFSET(0x1E126A60)
#define SYSTEM_THREADING_THREADPOOL_INITIALIZEVMTP_OFFSET UNITYSDK_OFFSET(0x1E1268F0)

namespace System::Threading {
namespace offsets {
struct ThreadPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMinThreads = 0x1E125FC0u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForSingleObject = 0x1E126040u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForSingleObject_2 = 0x1E1262D0u;
    static constexpr ::std::uintptr_t kRva_RegisterWaitForSingleObject_3 = 0x1E126370u;
    static constexpr ::std::uintptr_t kRva_QueueUserWorkItem = 0x1E1146C0u;
    static constexpr ::std::uintptr_t kRva_QueueUserWorkItem_2 = 0x1E126610u;
    static constexpr ::std::uintptr_t kRva_UnsafeQueueUserWorkItem = 0x1E1262B0u;
    static constexpr ::std::uintptr_t kRva_QueueUserWorkItemHelper = 0x1E1264D0u;
    static constexpr ::std::uintptr_t kRva_UnsafeQueueCustomWorkItem = 0x1E113FB0u;
    static constexpr ::std::uintptr_t kRva_TryPopCustomWorkItem = 0x1E124240u;
    static constexpr ::std::uintptr_t kRva_RequestWorkerThread = 0x1E1268E0u;
    static constexpr ::std::uintptr_t kRva_EnsureVMInitialized = 0x1E126630u;
    static constexpr ::std::uintptr_t kRva_GetMinThreadsNative = 0x1E126000u;
    static constexpr ::std::uintptr_t kRva_NotifyWorkItemComplete = 0x1E126900u;
    static constexpr ::std::uintptr_t kRva_ReportThreadStatus = 0x1E1269C0u;
    static constexpr ::std::uintptr_t kRva_NotifyWorkItemProgress = 0x1E124440u;
    static constexpr ::std::uintptr_t kRva_NotifyWorkItemProgressNative = 0x1E1269D0u;
    static constexpr ::std::uintptr_t kRva_IsThreadPoolHosted = 0x1E126A60u;
    static constexpr ::std::uintptr_t kRva_InitializeVMTp = 0x1E1268F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPool_TypeDefinitionIndex = 865u;
#pragma pack(push, 1)
class ThreadPool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMinThreads = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetMinThreads { static constexpr ::std::uintptr_t rva = 0x1E125FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinThreads"; using Fn = Fn_GetMinThreads; };
    static ::System::Void GetMinThreads(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_GETMINTHREADS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_GETMINTHREADS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterWaitForSingleObject = ::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::UInt32, ::System::Boolean, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterWaitForSingleObject { static constexpr ::std::uintptr_t rva = 0x1E126040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForSingleObject"; using Fn = Fn_RegisterWaitForSingleObject; };
    static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject(::System::Threading::WaitHandle* a1, ::System::Threading::WaitOrTimerCallback* a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Threading::StackCrawlMark* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::UInt32, ::System::Boolean, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RegisterWaitForSingleObject_2 = ::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterWaitForSingleObject_2 { static constexpr ::std::uintptr_t rva = 0x1E1262D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForSingleObject"; using Fn = Fn_RegisterWaitForSingleObject_2; };
    static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject_2(::System::Threading::WaitHandle* a1, ::System::Threading::WaitOrTimerCallback* a2, ::Il2CppObject* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegisterWaitForSingleObject_3 = ::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterWaitForSingleObject_3 { static constexpr ::std::uintptr_t rva = 0x1E126370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWaitForSingleObject"; using Fn = Fn_RegisterWaitForSingleObject_3; };
    static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject_3(::System::Threading::WaitHandle* a1, ::System::Threading::WaitOrTimerCallback* a2, ::Il2CppObject* a3, ::System::TimeSpan a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::RegisteredWaitHandle* (*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_QueueUserWorkItem = ::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueueUserWorkItem { static constexpr ::std::uintptr_t rva = 0x1E1146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueUserWorkItem"; using Fn = Fn_QueueUserWorkItem; };
    static ::System::Boolean QueueUserWorkItem(::System::Threading::WaitCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QueueUserWorkItem_2 = ::System::Boolean (*)(::System::Threading::WaitCallback*, const ::MethodInfo*);
    struct Hook_QueueUserWorkItem_2 { static constexpr ::std::uintptr_t rva = 0x1E126610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueUserWorkItem"; using Fn = Fn_QueueUserWorkItem_2; };
    static ::System::Boolean QueueUserWorkItem_2(::System::Threading::WaitCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::WaitCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnsafeQueueUserWorkItem = ::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnsafeQueueUserWorkItem { static constexpr ::std::uintptr_t rva = 0x1E1262B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeQueueUserWorkItem"; using Fn = Fn_UnsafeQueueUserWorkItem; };
    static ::System::Boolean UnsafeQueueUserWorkItem(::System::Threading::WaitCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUEUSERWORKITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUEUSERWORKITEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QueueUserWorkItemHelper = ::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_QueueUserWorkItemHelper { static constexpr ::std::uintptr_t rva = 0x1E1264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueUserWorkItemHelper"; using Fn = Fn_QueueUserWorkItemHelper; };
    static ::System::Boolean QueueUserWorkItemHelper(::System::Threading::WaitCallback* a1, ::Il2CppObject* a2, ::System::Threading::StackCrawlMark* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEMHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::WaitCallback*, ::Il2CppObject*, ::System::Threading::StackCrawlMark*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEMHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnsafeQueueCustomWorkItem = ::System::Void (*)(::System::Threading::IThreadPoolWorkItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnsafeQueueCustomWorkItem { static constexpr ::std::uintptr_t rva = 0x1E113FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeQueueCustomWorkItem"; using Fn = Fn_UnsafeQueueCustomWorkItem; };
    static ::System::Void UnsafeQueueCustomWorkItem(::System::Threading::IThreadPoolWorkItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUECUSTOMWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::IThreadPoolWorkItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUECUSTOMWORKITEM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryPopCustomWorkItem = ::System::Boolean (*)(::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*);
    struct Hook_TryPopCustomWorkItem { static constexpr ::std::uintptr_t rva = 0x1E124240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPopCustomWorkItem"; using Fn = Fn_TryPopCustomWorkItem; };
    static ::System::Boolean TryPopCustomWorkItem(::System::Threading::IThreadPoolWorkItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_TRYPOPCUSTOMWORKITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_TRYPOPCUSTOMWORKITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RequestWorkerThread = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_RequestWorkerThread { static constexpr ::std::uintptr_t rva = 0x1E1268E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestWorkerThread"; using Fn = Fn_RequestWorkerThread; };
    static ::System::Boolean RequestWorkerThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_REQUESTWORKERTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_REQUESTWORKERTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnsureVMInitialized = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureVMInitialized { static constexpr ::std::uintptr_t rva = 0x1E126630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureVMInitialized"; using Fn = Fn_EnsureVMInitialized; };
    static ::System::Void EnsureVMInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_ENSUREVMINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_ENSUREVMINITIALIZED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMinThreadsNative = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetMinThreadsNative { static constexpr ::std::uintptr_t rva = 0x1E126000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinThreadsNative"; using Fn = Fn_GetMinThreadsNative; };
    static ::System::Void GetMinThreadsNative(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_GETMINTHREADSNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_GETMINTHREADSNATIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyWorkItemComplete = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NotifyWorkItemComplete { static constexpr ::std::uintptr_t rva = 0x1E126900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyWorkItemComplete"; using Fn = Fn_NotifyWorkItemComplete; };
    static ::System::Boolean NotifyWorkItemComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMCOMPLETE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReportThreadStatus = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportThreadStatus { static constexpr ::std::uintptr_t rva = 0x1E1269C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportThreadStatus"; using Fn = Fn_ReportThreadStatus; };
    static ::System::Void ReportThreadStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_REPORTTHREADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_REPORTTHREADSTATUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifyWorkItemProgress = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NotifyWorkItemProgress { static constexpr ::std::uintptr_t rva = 0x1E124440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyWorkItemProgress"; using Fn = Fn_NotifyWorkItemProgress; };
    static ::System::Void NotifyWorkItemProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotifyWorkItemProgressNative = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NotifyWorkItemProgressNative { static constexpr ::std::uintptr_t rva = 0x1E1269D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyWorkItemProgressNative"; using Fn = Fn_NotifyWorkItemProgressNative; };
    static ::System::Void NotifyWorkItemProgressNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESSNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESSNATIVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsThreadPoolHosted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsThreadPoolHosted { static constexpr ::std::uintptr_t rva = 0x1E126A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsThreadPoolHosted"; using Fn = Fn_IsThreadPoolHosted; };
    static ::System::Boolean IsThreadPoolHosted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_ISTHREADPOOLHOSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_ISTHREADPOOLHOSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitializeVMTp = ::System::Void (*)(::System::Boolean*, const ::MethodInfo*);
    struct Hook_InitializeVMTp { static constexpr ::std::uintptr_t rva = 0x1E1268F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeVMTp"; using Fn = Fn_InitializeVMTp; };
    static ::System::Void InitializeVMTp(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOL_INITIALIZEVMTP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOL_INITIALIZEVMTP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPool) == 0x10, "ThreadPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
