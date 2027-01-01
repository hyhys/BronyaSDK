#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskContinuation.h"

#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E113990)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1139F0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CREATETASK_OFFSET UNITYSDK_OFFSET(0x1E113A30)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1E113BF0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GET_ISVALIDLOCATIONFORINLINING_OFFSET UNITYSDK_OFFSET(0x1E113D00)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_EXECUTEWORKITEMHELPER_OFFSET UNITYSDK_OFFSET(0x1E114170)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E1142D0)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1E114310)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_INVOKEACTION_OFFSET UNITYSDK_OFFSET(0x1E114320)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GETINVOKEACTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E114360)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E113E80)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNORSCHEDULEACTION_OFFSET UNITYSDK_OFFSET(0x1E114580)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_UNSAFESCHEDULEACTION_OFFSET UNITYSDK_OFFSET(0x1E114690)
#define SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_THROWASYNCIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x1E1143D0)

namespace System::Threading::Tasks {
namespace offsets {
struct AwaitTaskContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_action = 0x10u;
    static constexpr ::std::size_t kField_m_capturedContext = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_invokeActionCallback = 0x29C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E113990u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1139F0u;
    static constexpr ::std::uintptr_t kRva_CreateTask = 0x1E113A30u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E113BF0u;
    static constexpr int kSlot_Run = 4;
    static constexpr ::std::uintptr_t kRva_get_IsValidLocationForInlining = 0x1E113D00u;
    static constexpr ::std::uintptr_t kRva_ExecuteWorkItemHelper = 0x1E114170u;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 0x1E1142D0u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 5;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_MarkAborted = 0x1E114310u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_MarkAborted = 6;
    static constexpr ::std::uintptr_t kRva_InvokeAction = 0x1E114320u;
    static constexpr ::std::uintptr_t kRva_GetInvokeActionCallback = 0x1E114360u;
    static constexpr ::std::uintptr_t kRva_RunCallback = 0x1E113E80u;
    static constexpr ::std::uintptr_t kRva_RunOrScheduleAction = 0x1E114580u;
    static constexpr ::std::uintptr_t kRva_UnsafeScheduleAction = 0x1E114690u;
    static constexpr ::std::uintptr_t kRva_ThrowAsyncIfNecessary = 0x1E1143D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AwaitTaskContinuation_TypeDefinitionIndex = 925u;
#pragma pack(push, 1)
class AwaitTaskContinuation : public ::System::Threading::Tasks::TaskContinuation {
public:
    using u_u_c = ::System::Threading::Tasks::AwaitTaskContinuation__u_u_c;
    ::System::Action* m_action; // 0x10
    ::System::Threading::ExecutionContext* m_capturedContext; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_invokeActionCallback() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AwaitTaskContinuation_TypeDefinitionIndex, 0x29C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E113990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Boolean a2, ::System::Threading::StackCrawlMark* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTask = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_CreateTask { static constexpr ::std::uintptr_t rva = 0x1E113A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTask"; using Fn = Fn_CreateTask; };
    ::System::Threading::Tasks::Task* CreateTask(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::TaskScheduler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CREATETASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_CREATETASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E113BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_IsValidLocationForInlining = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsValidLocationForInlining { static constexpr ::std::uintptr_t rva = 0x1E113D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidLocationForInlining"; using Fn = Fn_get_IsValidLocationForInlining; };
    static ::System::Boolean get_IsValidLocationForInlining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GET_ISVALIDLOCATIONFORINLINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GET_ISVALIDLOCATIONFORINLINING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteWorkItemHelper = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteWorkItemHelper { static constexpr ::std::uintptr_t rva = 0x1E114170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteWorkItemHelper"; using Fn = Fn_ExecuteWorkItemHelper; };
    ::System::Void ExecuteWorkItemHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_EXECUTEWORKITEMHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_EXECUTEWORKITEMHELPER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x1E1142D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.ExecuteWorkItem"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem; };
    ::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_MarkAborted { static constexpr ::std::uintptr_t rva = 0x1E114310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.MarkAborted"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_MarkAborted; };
    ::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_InvokeAction = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeAction { static constexpr ::std::uintptr_t rva = 0x1E114320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAction"; using Fn = Fn_InvokeAction; };
    static ::System::Void InvokeAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_INVOKEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_INVOKEACTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInvokeActionCallback = ::System::Threading::ContextCallback* (*)(const ::MethodInfo*);
    struct Hook_GetInvokeActionCallback { static constexpr ::std::uintptr_t rva = 0x1E114360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvokeActionCallback"; using Fn = Fn_GetInvokeActionCallback; };
    static ::System::Threading::ContextCallback* GetInvokeActionCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GETINVOKEACTIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ContextCallback* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_GETINVOKEACTIONCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RunCallback = ::System::Void (*)(void*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Threading::Tasks::Task**, const ::MethodInfo*);
    struct Hook_RunCallback { static constexpr ::std::uintptr_t rva = 0x1E113E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunCallback"; using Fn = Fn_RunCallback; };
    ::System::Void RunCallback(::System::Threading::ContextCallback* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::Task** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ContextCallback*, ::Il2CppObject*, ::System::Threading::Tasks::Task**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RunOrScheduleAction = ::System::Void (*)(::System::Action*, ::System::Boolean, ::System::Threading::Tasks::Task**, const ::MethodInfo*);
    struct Hook_RunOrScheduleAction { static constexpr ::std::uintptr_t rva = 0x1E114580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOrScheduleAction"; using Fn = Fn_RunOrScheduleAction; };
    static ::System::Void RunOrScheduleAction(::System::Action* a1, ::System::Boolean a2, ::System::Threading::Tasks::Task** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNORSCHEDULEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Boolean, ::System::Threading::Tasks::Task**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_RUNORSCHEDULEACTION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnsafeScheduleAction = ::System::Void (*)(::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_UnsafeScheduleAction { static constexpr ::std::uintptr_t rva = 0x1E114690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeScheduleAction"; using Fn = Fn_UnsafeScheduleAction; };
    static ::System::Void UnsafeScheduleAction(::System::Action* a1, ::System::Threading::Tasks::Task* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_UNSAFESCHEDULEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_UNSAFESCHEDULEACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowAsyncIfNecessary = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_ThrowAsyncIfNecessary { static constexpr ::std::uintptr_t rva = 0x1E1143D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAsyncIfNecessary"; using Fn = Fn_ThrowAsyncIfNecessary; };
    static ::System::Void ThrowAsyncIfNecessary(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_THROWASYNCIFNECESSARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_AWAITTASKCONTINUATION_THROWASYNCIFNECESSARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AwaitTaskContinuation) == 0x20, "AwaitTaskContinuation size mismatch");
static_assert(offsetof(AwaitTaskContinuation, m_action) == 0x10, "AwaitTaskContinuation.m_action offset mismatch");
static_assert(offsetof(AwaitTaskContinuation, m_capturedContext) == 0x18, "AwaitTaskContinuation.m_capturedContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
