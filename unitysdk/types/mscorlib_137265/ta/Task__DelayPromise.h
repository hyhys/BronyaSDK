#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11F600)
#define SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x1E11FFE0)

namespace System::Threading::Tasks {
namespace offsets {
struct Task__DelayPromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 903u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Timer = 0x50u;
    static constexpr ::std::size_t kField_Token = 0x58u;
    static constexpr ::std::size_t kField_Registration = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11F600u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x1E11FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task__DelayPromise_TypeDefinitionIndex = 903u;
#pragma pack(push, 1)
class Task__DelayPromise : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::System::Threading::Timer* Timer; // 0x50
    ::System::Threading::CancellationToken Token; // 0x58
    ::std::uint8_t Registration[0x18]; // 0x60 (opaque: System.Threading.CancellationTokenRegistration)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x1E11FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DELAYPROMISE_COMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task__DelayPromise) == 0x78, "Task__DelayPromise size mismatch");
static_assert(offsetof(Task__DelayPromise, Timer) == 0x50, "Task__DelayPromise.Timer offset mismatch");
static_assert(offsetof(Task__DelayPromise, Token) == 0x58, "Task__DelayPromise.Token offset mismatch");
static_assert(offsetof(Task__DelayPromise, Registration) == 0x60, "Task__DelayPromise.Registration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
