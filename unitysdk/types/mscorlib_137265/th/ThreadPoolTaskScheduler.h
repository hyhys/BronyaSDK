#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskScheduler.h"

#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E123230)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E124540)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_LONGRUNNINGTHREADWORK_OFFSET UNITYSDK_OFFSET(0x1E123CA0)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_QUEUETASK_OFFSET UNITYSDK_OFFSET(0x1E123CF0)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET UNITYSDK_OFFSET(0x1E1240A0)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYDEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E124430)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0x1E124340)
#define SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET UNITYSDK_OFFSET(0x1E124530)

namespace System::Threading::Tasks {
namespace offsets {
struct ThreadPoolTaskScheduler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 937u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_longRunningThreadWork = 0x2A6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E123230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E124540u;
    static constexpr ::std::uintptr_t kRva_LongRunningThreadWork = 0x1E123CA0u;
    static constexpr ::std::uintptr_t kRva_QueueTask = 0x1E123CF0u;
    static constexpr int kSlot_QueueTask = 4;
    static constexpr ::std::uintptr_t kRva_TryExecuteTaskInline = 0x1E1240A0u;
    static constexpr int kSlot_TryExecuteTaskInline = 5;
    static constexpr ::std::uintptr_t kRva_TryDequeue = 0x1E124430u;
    static constexpr int kSlot_TryDequeue = 6;
    static constexpr ::std::uintptr_t kRva_NotifyWorkItemProgress = 0x1E124340u;
    static constexpr int kSlot_NotifyWorkItemProgress = 7;
    static constexpr ::std::uintptr_t kRva_get_RequiresAtomicStartTransition = 0x1E124530u;
    static constexpr int kSlot_get_RequiresAtomicStartTransition = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolTaskScheduler_TypeDefinitionIndex = 937u;
#pragma pack(push, 1)
class ThreadPoolTaskScheduler : public ::System::Threading::Tasks::TaskScheduler {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ParameterizedThreadStart** StaticGet_s_longRunningThreadWork() noexcept {
        return reinterpret_cast<::System::Threading::ParameterizedThreadStart**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolTaskScheduler_TypeDefinitionIndex, 0x2A6B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E123230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E124540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LongRunningThreadWork = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LongRunningThreadWork { static constexpr ::std::uintptr_t rva = 0x1E123CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LongRunningThreadWork"; using Fn = Fn_LongRunningThreadWork; };
    static ::System::Void LongRunningThreadWork(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_LONGRUNNINGTHREADWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_LONGRUNNINGTHREADWORK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_QueueTask = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_QueueTask { static constexpr ::std::uintptr_t rva = 0x1E123CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "QueueTask"; using Fn = Fn_QueueTask; };
    ::System::Void QueueTask(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_QUEUETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_QUEUETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_QueueTask(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryExecuteTaskInline = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryExecuteTaskInline { static constexpr ::std::uintptr_t rva = 0x1E1240A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryExecuteTaskInline"; using Fn = Fn_TryExecuteTaskInline; };
    ::System::Boolean TryExecuteTaskInline(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYEXECUTETASKINLINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryExecuteTaskInline(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_TryDequeue = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_TryDequeue { static constexpr ::std::uintptr_t rva = 0x1E124430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryDequeue"; using Fn = Fn_TryDequeue; };
    ::System::Boolean TryDequeue(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYDEQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_TRYDEQUEUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDequeue(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NotifyWorkItemProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyWorkItemProgress { static constexpr ::std::uintptr_t rva = 0x1E124340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NotifyWorkItemProgress"; using Fn = Fn_NotifyWorkItemProgress; };
    ::System::Void NotifyWorkItemProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_NOTIFYWORKITEMPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NotifyWorkItemProgress() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_RequiresAtomicStartTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresAtomicStartTransition { static constexpr ::std::uintptr_t rva = 0x1E124530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RequiresAtomicStartTransition"; using Fn = Fn_get_RequiresAtomicStartTransition; };
    ::System::Boolean get_RequiresAtomicStartTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_THREADPOOLTASKSCHEDULER_GET_REQUIRESATOMICSTARTTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequiresAtomicStartTransition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolTaskScheduler) == 0x18, "ThreadPoolTaskScheduler size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
