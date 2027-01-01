#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKCONTINUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1139E0)
#define SYSTEM_THREADING_TASKS_TASKCONTINUATION_INLINEIFPOSSIBLEORELSEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E1151D0)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1139E0u;
    static constexpr ::std::uintptr_t kRva_InlineIfPossibleOrElseQueue = 0x1E1151D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskContinuation_TypeDefinitionIndex = 919u;
#pragma pack(push, 1)
class TaskContinuation : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1139E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKCONTINUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKCONTINUATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InlineIfPossibleOrElseQueue = ::System::Void (*)(::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InlineIfPossibleOrElseQueue { static constexpr ::std::uintptr_t rva = 0x1E1151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InlineIfPossibleOrElseQueue"; using Fn = Fn_InlineIfPossibleOrElseQueue; };
    static ::System::Void InlineIfPossibleOrElseQueue(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKCONTINUATION_INLINEIFPOSSIBLEORELSEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKCONTINUATION_INLINEIFPOSSIBLEORELSEQUEUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskContinuation) == 0x10, "TaskContinuation size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
