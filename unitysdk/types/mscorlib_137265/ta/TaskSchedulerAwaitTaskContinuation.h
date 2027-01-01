#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/aw/AwaitTaskContinuation.h"

#define SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11B470)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1E123300)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskSchedulerAwaitTaskContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 923u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_scheduler = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11B470u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E123300u;
    static constexpr int kSlot_Run = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskSchedulerAwaitTaskContinuation_TypeDefinitionIndex = 923u;
#pragma pack(push, 1)
class TaskSchedulerAwaitTaskContinuation : public ::System::Threading::Tasks::AwaitTaskContinuation {
public:
    using u_u_c = ::System::Threading::Tasks::TaskSchedulerAwaitTaskContinuation__u_u_c;
    ::System::Threading::Tasks::TaskScheduler* m_scheduler; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::TaskScheduler*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::TaskScheduler* a1, ::System::Action* a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::TaskScheduler*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E123300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_RUN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskSchedulerAwaitTaskContinuation) == 0x28, "TaskSchedulerAwaitTaskContinuation size mismatch");
static_assert(offsetof(TaskSchedulerAwaitTaskContinuation, m_scheduler) == 0x20, "TaskSchedulerAwaitTaskContinuation.m_scheduler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
