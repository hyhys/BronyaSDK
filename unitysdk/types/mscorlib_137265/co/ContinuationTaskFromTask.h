#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ta/Task.h"

#define SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E114880)
#define SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_INNERINVOKE_OFFSET UNITYSDK_OFFSET(0x1E114B50)

namespace System::Threading::Tasks {
namespace offsets {
struct ContinuationTaskFromTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 917u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_antecedent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E114880u;
    static constexpr ::std::uintptr_t kRva_InnerInvoke = 0x1E114B50u;
    static constexpr int kSlot_InnerInvoke = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContinuationTaskFromTask_TypeDefinitionIndex = 917u;
#pragma pack(push, 1)
class ContinuationTaskFromTask : public ::System::Threading::Tasks::Task {
public:
    ::System::Threading::Tasks::Task* m_antecedent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E114880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, ::System::Delegate* a2, ::Il2CppObject* a3, ::System::Threading::Tasks::TaskCreationOptions a4, ::System::Threading::Tasks::InternalTaskOptions a5, ::System::Threading::StackCrawlMark* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InnerInvoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InnerInvoke { static constexpr ::std::uintptr_t rva = 0x1E114B50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InnerInvoke"; using Fn = Fn_InnerInvoke; };
    ::System::Void InnerInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_INNERINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_CONTINUATIONTASKFROMTASK_INNERINVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerInvoke() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContinuationTaskFromTask) == 0x50, "ContinuationTaskFromTask size mismatch");
static_assert(offsetof(ContinuationTaskFromTask, m_antecedent) == 0x48, "ContinuationTaskFromTask.m_antecedent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
