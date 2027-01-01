#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E114760)
#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E114770)
#define SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1E114870)

namespace System::Threading::Tasks {
namespace offsets {
struct CompletionActionInvoker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 906u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_completingTask = 0x10u;
    static constexpr ::std::size_t kField_m_action = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E114760u;
    static constexpr ::std::uintptr_t kRva_ExecuteWorkItem = 0x1E114770u;
    static constexpr int kSlot_ExecuteWorkItem = 4;
    static constexpr ::std::uintptr_t kRva_MarkAborted = 0x1E114870u;
    static constexpr int kSlot_MarkAborted = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompletionActionInvoker_TypeDefinitionIndex = 906u;
#pragma pack(push, 1)
class CompletionActionInvoker : public ::Il2CppObject {
public:
    ::System::Threading::Tasks::Task* m_completingTask; // 0x10
    ::System::Threading::Tasks::ITaskCompletionAction* m_action; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E114760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::ITaskCompletionAction* a1, ::System::Threading::Tasks::Task* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x1E114770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ExecuteWorkItem"; using Fn = Fn_ExecuteWorkItem; };
    ::System::Void ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_MarkAborted { static constexpr ::std::uintptr_t rva = 0x1E114870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MarkAborted"; using Fn = Fn_MarkAborted; };
    ::System::Void MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_COMPLETIONACTIONINVOKER_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompletionActionInvoker) == 0x20, "CompletionActionInvoker size mismatch");
static_assert(offsetof(CompletionActionInvoker, m_completingTask) == 0x10, "CompletionActionInvoker.m_completingTask offset mismatch");
static_assert(offsetof(CompletionActionInvoker, m_action) == 0x18, "CompletionActionInvoker.m_action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
