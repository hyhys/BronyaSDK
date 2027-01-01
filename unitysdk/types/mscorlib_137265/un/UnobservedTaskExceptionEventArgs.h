#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_THREADING_TASKS_UNOBSERVEDTASKEXCEPTIONEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E121960)

namespace System::Threading::Tasks {
namespace offsets {
struct UnobservedTaskExceptionEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_exception = 0x10u;
    static constexpr ::std::size_t kField_m_observed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E121960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnobservedTaskExceptionEventArgs_TypeDefinitionIndex = 932u;
#pragma pack(push, 1)
class UnobservedTaskExceptionEventArgs : public ::System::EventArgs {
public:
    ::System::AggregateException* m_exception; // 0x10
    ::System::Boolean m_observed; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::AggregateException*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E121960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AggregateException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_UNOBSERVEDTASKEXCEPTIONEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AggregateException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_UNOBSERVEDTASKEXCEPTIONEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnobservedTaskExceptionEventArgs) == 0x20, "UnobservedTaskExceptionEventArgs size mismatch");
static_assert(offsetof(UnobservedTaskExceptionEventArgs, m_exception) == 0x10, "UnobservedTaskExceptionEventArgs.m_exception offset mismatch");
static_assert(offsetof(UnobservedTaskExceptionEventArgs, m_observed) == 0x18, "UnobservedTaskExceptionEventArgs.m_observed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
