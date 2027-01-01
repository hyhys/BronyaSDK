#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalTaskOptions.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskCreationOptions.h"

#define SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11A9C0)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_EXECUTESELFREPLICATING_B_0_OFFSET UNITYSDK_OFFSET(0x1E120340)

namespace System::Threading::Tasks {
namespace offsets {
struct Task__u_u_c_u_DisplayClass178_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 904u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_taskReplicaDelegate = 0x10u;
    static constexpr ::std::size_t kField_root = 0x18u;
    static constexpr ::std::size_t kField_creationOptionsForReplicas = 0x20u;
    static constexpr ::std::size_t kField_internalOptionsForReplicas = 0x24u;
    static constexpr ::std::size_t kField_replicasAreQuitting = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11A9C0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteSelfReplicating_b_u_0 = 0x1E120340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task__u_u_c_u_DisplayClass178_0_TypeDefinitionIndex = 904u;
#pragma pack(push, 1)
class Task__u_u_c_u_DisplayClass178_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* taskReplicaDelegate; // 0x10
    ::System::Threading::Tasks::Task* root; // 0x18
    ::System::Threading::Tasks::TaskCreationOptions creationOptionsForReplicas; // 0x20
    ::System::Threading::Tasks::InternalTaskOptions internalOptionsForReplicas; // 0x24
    ::System::Boolean replicasAreQuitting; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteSelfReplicating_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ExecuteSelfReplicating_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E120340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteSelfReplicating>b__0"; using Fn = Fn_m_ExecuteSelfReplicating_b_u_0; };
    ::System::Void m_ExecuteSelfReplicating_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_EXECUTESELFREPLICATING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_U_DISPLAYCLASS178_0_EXECUTESELFREPLICATING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task__u_u_c_u_DisplayClass178_0) == 0x30, "Task__u_u_c_u_DisplayClass178_0 size mismatch");
static_assert(offsetof(Task__u_u_c_u_DisplayClass178_0, taskReplicaDelegate) == 0x10, "Task__u_u_c_u_DisplayClass178_0.taskReplicaDelegate offset mismatch");
static_assert(offsetof(Task__u_u_c_u_DisplayClass178_0, root) == 0x18, "Task__u_u_c_u_DisplayClass178_0.root offset mismatch");
static_assert(offsetof(Task__u_u_c_u_DisplayClass178_0, creationOptionsForReplicas) == 0x20, "Task__u_u_c_u_DisplayClass178_0.creationOptionsForReplicas offset mismatch");
static_assert(offsetof(Task__u_u_c_u_DisplayClass178_0, internalOptionsForReplicas) == 0x24, "Task__u_u_c_u_DisplayClass178_0.internalOptionsForReplicas offset mismatch");
static_assert(offsetof(Task__u_u_c_u_DisplayClass178_0, replicasAreQuitting) == 0x28, "Task__u_u_c_u_DisplayClass178_0.replicasAreQuitting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
