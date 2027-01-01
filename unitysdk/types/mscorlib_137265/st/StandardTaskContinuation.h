#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskContinuation.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskContinuationOptions.h"

#define SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E114D80)
#define SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1E115070)

namespace System::Threading::Tasks {
namespace offsets {
struct StandardTaskContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_task = 0x10u;
    static constexpr ::std::size_t kField_m_taskScheduler = 0x18u;
    static constexpr ::std::size_t kField_m_options = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E114D80u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E115070u;
    static constexpr int kSlot_Run = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardTaskContinuation_TypeDefinitionIndex = 920u;
#pragma pack(push, 1)
class StandardTaskContinuation : public ::System::Threading::Tasks::TaskContinuation {
public:
    ::System::Threading::Tasks::Task* m_task; // 0x10
    ::System::Threading::Tasks::TaskScheduler* m_taskScheduler; // 0x18
    ::System::Threading::Tasks::TaskContinuationOptions m_options; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E114D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::Tasks::Task* a1, ::System::Threading::Tasks::TaskContinuationOptions a2, ::System::Threading::Tasks::TaskScheduler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E115070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STANDARDTASKCONTINUATION_RUN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardTaskContinuation) == 0x28, "StandardTaskContinuation size mismatch");
static_assert(offsetof(StandardTaskContinuation, m_task) == 0x10, "StandardTaskContinuation.m_task offset mismatch");
static_assert(offsetof(StandardTaskContinuation, m_taskScheduler) == 0x18, "StandardTaskContinuation.m_taskScheduler offset mismatch");
static_assert(offsetof(StandardTaskContinuation, m_options) == 0x20, "StandardTaskContinuation.m_options offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
