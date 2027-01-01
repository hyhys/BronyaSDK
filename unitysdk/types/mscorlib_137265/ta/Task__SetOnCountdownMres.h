#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/ManualResetEventSlim.h"

#define SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11EFA0)
#define SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E120D90)

namespace System::Threading::Tasks {
namespace offsets {
struct Task__SetOnCountdownMres_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 902u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__count = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11EFA0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E120D90u;
    static constexpr int kSlot_Invoke = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task__SetOnCountdownMres_TypeDefinitionIndex = 902u;
#pragma pack(push, 1)
class Task__SetOnCountdownMres : public ::System::Threading::ManualResetEventSlim {
public:
    ::System::Int32 _count; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E120D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SETONCOUNTDOWNMRES_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task__SetOnCountdownMres) == 0x30, "Task__SetOnCountdownMres size mismatch");
static_assert(offsetof(Task__SetOnCountdownMres, _count) == 0x28, "Task__SetOnCountdownMres._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
