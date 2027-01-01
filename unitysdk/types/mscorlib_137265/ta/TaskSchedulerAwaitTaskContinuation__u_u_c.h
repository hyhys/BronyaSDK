#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E123710)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E123750)
#define SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_RUN_B_2_0_OFFSET UNITYSDK_OFFSET(0x1E123760)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskSchedulerAwaitTaskContinuation__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 924u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x2A610u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A618u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E123710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E123750u;
    static constexpr ::std::uintptr_t kRva_m_Run_b_u_2_0 = 0x1E123760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskSchedulerAwaitTaskContinuation__u_u_c_TypeDefinitionIndex = 924u;
#pragma pack(push, 1)
class TaskSchedulerAwaitTaskContinuation__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TaskSchedulerAwaitTaskContinuation__u_u_c_TypeDefinitionIndex, 0x2A610u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::TaskSchedulerAwaitTaskContinuation__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::TaskSchedulerAwaitTaskContinuation__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TaskSchedulerAwaitTaskContinuation__u_u_c_TypeDefinitionIndex, 0x2A618u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E123710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E123750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Run_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Run_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1E123760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Run>b__2_0"; using Fn = Fn_m_Run_b_u_2_0; };
    ::System::Void m_Run_b_u_2_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_RUN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKSCHEDULERAWAITTASKCONTINUATION_U_U_C_RUN_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskSchedulerAwaitTaskContinuation__u_u_c) == 0x10, "TaskSchedulerAwaitTaskContinuation__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
