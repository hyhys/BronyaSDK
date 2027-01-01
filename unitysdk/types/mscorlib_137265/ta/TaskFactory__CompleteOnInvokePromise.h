#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E122AD0)
#define SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E122BB0)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskFactory__CompleteOnInvokePromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 929u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tasks = 0x50u;
    static constexpr ::std::size_t kField_m_firstTaskAlreadyCompleted = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E122AD0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E122BB0u;
    static constexpr int kSlot_Invoke = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskFactory__CompleteOnInvokePromise_TypeDefinitionIndex = 929u;
#pragma pack(push, 1)
class TaskFactory__CompleteOnInvokePromise : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppObject* _tasks; // 0x50
    ::System::Int32 m_firstTaskAlreadyCompleted; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E122AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E122BB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKFACTORY_COMPLETEONINVOKEPROMISE_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskFactory__CompleteOnInvokePromise) == 0x60, "TaskFactory__CompleteOnInvokePromise size mismatch");
static_assert(offsetof(TaskFactory__CompleteOnInvokePromise, _tasks) == 0x50, "TaskFactory__CompleteOnInvokePromise._tasks offset mismatch");
static_assert(offsetof(TaskFactory__CompleteOnInvokePromise, m_firstTaskAlreadyCompleted) == 0x58, "TaskFactory__CompleteOnInvokePromise.m_firstTaskAlreadyCompleted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
