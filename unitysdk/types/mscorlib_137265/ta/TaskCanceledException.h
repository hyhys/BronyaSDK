#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/op/OperationCanceledException.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E120DB0)
#define SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E118A70)
#define SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E120E50)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskCanceledException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 915u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_canceledTask = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E120DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E118A70u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E120E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskCanceledException_TypeDefinitionIndex = 915u;
#pragma pack(push, 1)
class TaskCanceledException : public ::System::OperationCanceledException {
public:
    ::System::Threading::Tasks::Task* m_canceledTask; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E120DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E118A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E120E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKCANCELEDEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskCanceledException) == 0x98, "TaskCanceledException size mismatch");
static_assert(offsetof(TaskCanceledException, m_canceledTask) == 0x90, "TaskCanceledException.m_canceledTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
