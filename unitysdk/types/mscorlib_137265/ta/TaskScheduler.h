#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E116030)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1231E0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYRUNINLINE_OFFSET UNITYSDK_OFFSET(0x1E11B920)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYDEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E122F80)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0x1E122F90)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET UNITYSDK_OFFSET(0x1E122FA0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_INTERNALQUEUETASK_OFFSET UNITYSDK_OFFSET(0x1E1182E0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_ADDTOACTIVETASKSCHEDULERS_OFFSET UNITYSDK_OFFSET(0x1E122FB0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1E1230F0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E11C5C0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_INTERNALCURRENT_OFFSET UNITYSDK_OFFSET(0x1E1140C0)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_FROMCURRENTSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E123120)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E123170)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYEXECUTETASK_OFFSET UNITYSDK_OFFSET(0x1E116220)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E121990)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskScheduler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_taskSchedulerId = 0x10u;
    static constexpr ::std::uint32_t kStatic__unobservedTaskException = 0xE370u;
    static constexpr ::std::uint32_t kStatic__unobservedTaskExceptionLockObject = 0xE378u;
    static constexpr ::std::uint32_t kStatic_s_defaultTaskScheduler = 0xE380u;
    static constexpr ::std::uint32_t kStatic_s_activeTaskSchedulers = 0xE388u;
    static constexpr ::std::uint32_t kStatic_s_taskSchedulerIdCounter = 0x53C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E116030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1231E0u;
    static constexpr ::std::uintptr_t kRva_TryRunInline = 0x1E11B920u;
    static constexpr ::std::uintptr_t kRva_TryDequeue = 0x1E122F80u;
    static constexpr int kSlot_TryDequeue = 6;
    static constexpr ::std::uintptr_t kRva_NotifyWorkItemProgress = 0x1E122F90u;
    static constexpr int kSlot_NotifyWorkItemProgress = 7;
    static constexpr ::std::uintptr_t kRva_get_RequiresAtomicStartTransition = 0x1E122FA0u;
    static constexpr int kSlot_get_RequiresAtomicStartTransition = 8;
    static constexpr ::std::uintptr_t kRva_InternalQueueTask = 0x1E1182E0u;
    static constexpr ::std::uintptr_t kRva_AddToActiveTaskSchedulers = 0x1E122FB0u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1E1230F0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E11C5C0u;
    static constexpr ::std::uintptr_t kRva_get_InternalCurrent = 0x1E1140C0u;
    static constexpr ::std::uintptr_t kRva_FromCurrentSynchronizationContext = 0x1E123120u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1E123170u;
    static constexpr ::std::uintptr_t kRva_TryExecuteTask = 0x1E116220u;
    static constexpr ::std::uintptr_t kRva_PublishUnobservedTaskException = 0x1E121990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskScheduler_TypeDefinitionIndex = 930u;
#pragma pack(push, 1)
class TaskScheduler : public ::Il2CppObject {
public:
    ::System::Int32 m_taskSchedulerId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__unobservedTaskException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TaskScheduler_TypeDefinitionIndex, 0xE370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__unobservedTaskExceptionLockObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TaskScheduler_TypeDefinitionIndex, 0xE378u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::TaskScheduler** StaticGet_s_defaultTaskScheduler() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::TaskScheduler**>(::Il2CppClass::GetStaticFieldFromIndex(TaskScheduler_TypeDefinitionIndex, 0xE380u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_activeTaskSchedulers() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TaskScheduler_TypeDefinitionIndex, 0xE388u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_taskSchedulerIdCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TaskScheduler_TypeDefinitionIndex, 0x53C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E116030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1231E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryRunInline = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryRunInline { static constexpr ::std::uintptr_t rva = 0x1E11B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRunInline"; using Fn = Fn_TryRunInline; };
    ::System::Boolean TryRunInline(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYRUNINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYRUNINLINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryDequeue = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_TryDequeue { static constexpr ::std::uintptr_t rva = 0x1E122F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryDequeue"; using Fn = Fn_TryDequeue; };
    ::System::Boolean TryDequeue(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYDEQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYDEQUEUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDequeue(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NotifyWorkItemProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyWorkItemProgress { static constexpr ::std::uintptr_t rva = 0x1E122F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NotifyWorkItemProgress"; using Fn = Fn_NotifyWorkItemProgress; };
    ::System::Void NotifyWorkItemProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NotifyWorkItemProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_RequiresAtomicStartTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresAtomicStartTransition { static constexpr ::std::uintptr_t rva = 0x1E122FA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RequiresAtomicStartTransition"; using Fn = Fn_get_RequiresAtomicStartTransition; };
    ::System::Boolean get_RequiresAtomicStartTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequiresAtomicStartTransition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_InternalQueueTask = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_InternalQueueTask { static constexpr ::std::uintptr_t rva = 0x1E1182E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalQueueTask"; using Fn = Fn_InternalQueueTask; };
    ::System::Void InternalQueueTask(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_INTERNALQUEUETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_INTERNALQUEUETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToActiveTaskSchedulers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddToActiveTaskSchedulers { static constexpr ::std::uintptr_t rva = 0x1E122FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToActiveTaskSchedulers"; using Fn = Fn_AddToActiveTaskSchedulers; };
    ::System::Void AddToActiveTaskSchedulers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_ADDTOACTIVETASKSCHEDULERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_ADDTOACTIVETASKSCHEDULERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Default = ::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1E1230F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::System::Threading::Tasks::TaskScheduler* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Current = ::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E11C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::System::Threading::Tasks::TaskScheduler* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InternalCurrent = ::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*);
    struct Hook_get_InternalCurrent { static constexpr ::std::uintptr_t rva = 0x1E1140C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalCurrent"; using Fn = Fn_get_InternalCurrent; };
    static ::System::Threading::Tasks::TaskScheduler* get_InternalCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_INTERNALCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_INTERNALCURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FromCurrentSynchronizationContext = ::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*);
    struct Hook_FromCurrentSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x1E123120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCurrentSynchronizationContext"; using Fn = Fn_FromCurrentSynchronizationContext; };
    static ::System::Threading::Tasks::TaskScheduler* FromCurrentSynchronizationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_FROMCURRENTSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskScheduler* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_FROMCURRENTSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1E123170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryExecuteTask = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_TryExecuteTask { static constexpr ::std::uintptr_t rva = 0x1E116220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryExecuteTask"; using Fn = Fn_TryExecuteTask; };
    ::System::Boolean TryExecuteTask(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYEXECUTETASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_TRYEXECUTETASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PublishUnobservedTaskException = ::System::Void (*)(::Il2CppObject*, ::System::Threading::Tasks::UnobservedTaskExceptionEventArgs*, const ::MethodInfo*);
    struct Hook_PublishUnobservedTaskException { static constexpr ::std::uintptr_t rva = 0x1E121990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishUnobservedTaskException"; using Fn = Fn_PublishUnobservedTaskException; };
    static ::System::Void PublishUnobservedTaskException(::Il2CppObject* a1, ::System::Threading::Tasks::UnobservedTaskExceptionEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Threading::Tasks::UnobservedTaskExceptionEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULER_PUBLISHUNOBSERVEDTASKEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskScheduler) == 0x18, "TaskScheduler size mismatch");
static_assert(offsetof(TaskScheduler, m_taskSchedulerId) == 0x10, "TaskScheduler.m_taskSchedulerId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
