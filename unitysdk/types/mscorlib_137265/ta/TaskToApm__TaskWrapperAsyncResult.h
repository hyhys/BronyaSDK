#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E123A00)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x1E123B40)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x1E123B50)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E123B60)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E123BA0)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskToApm__TaskWrapperAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Task = 0x10u;
    static constexpr ::std::size_t kField_m_state = 0x18u;
    static constexpr ::std::size_t kField_m_completedSynchronously = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E123A00u;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_AsyncState = 0x1E123B40u;
    static constexpr int kSlot_System_IAsyncResult_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_CompletedSynchronously = 0x1E123B50u;
    static constexpr int kSlot_System_IAsyncResult_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_IsCompleted = 0x1E123B60u;
    static constexpr int kSlot_System_IAsyncResult_get_IsCompleted = 4;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_AsyncWaitHandle = 0x1E123BA0u;
    static constexpr int kSlot_System_IAsyncResult_get_AsyncWaitHandle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskToApm__TaskWrapperAsyncResult_TypeDefinitionIndex = 935u;
#pragma pack(push, 1)
class TaskToApm__TaskWrapperAsyncResult : public ::Il2CppObject {
public:
    ::System::Threading::Tasks::Task* Task; // 0x10
    ::Il2CppObject* m_state; // 0x18
    ::System::Boolean m_completedSynchronously; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E123A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_System_IAsyncResult_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x1E123B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IAsyncResult.get_AsyncState"; using Fn = Fn_System_IAsyncResult_get_AsyncState; };
    ::Il2CppObject* System_IAsyncResult_get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_IAsyncResult_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_IAsyncResult_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x1E123B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IAsyncResult.get_CompletedSynchronously"; using Fn = Fn_System_IAsyncResult_get_CompletedSynchronously; };
    ::System::Boolean System_IAsyncResult_get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IAsyncResult_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_IAsyncResult_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x1E123B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IAsyncResult.get_IsCompleted"; using Fn = Fn_System_IAsyncResult_get_IsCompleted; };
    ::System::Boolean System_IAsyncResult_get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IAsyncResult_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_IAsyncResult_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E123BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IAsyncResult.get_AsyncWaitHandle"; using Fn = Fn_System_IAsyncResult_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* System_IAsyncResult_get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_TASKWRAPPERASYNCRESULT_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_System_IAsyncResult_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskToApm__TaskWrapperAsyncResult) == 0x28, "TaskToApm__TaskWrapperAsyncResult size mismatch");
static_assert(offsetof(TaskToApm__TaskWrapperAsyncResult, Task) == 0x10, "TaskToApm__TaskWrapperAsyncResult.Task offset mismatch");
static_assert(offsetof(TaskToApm__TaskWrapperAsyncResult, m_state) == 0x18, "TaskToApm__TaskWrapperAsyncResult.m_state offset mismatch");
static_assert(offsetof(TaskToApm__TaskWrapperAsyncResult, m_completedSynchronously) == 0x20, "TaskToApm__TaskWrapperAsyncResult.m_completedSynchronously offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
