#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E123B00)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_INVOKECALLBACKWHENTASKCOMPLETES_B_0_OFFSET UNITYSDK_OFFSET(0x1E123B10)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskToApm__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_asyncResult = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E123B00u;
    static constexpr ::std::uintptr_t kRva_m_InvokeCallbackWhenTaskCompletes_b_u_0 = 0x1E123B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskToApm__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 936u;
#pragma pack(push, 1)
class TaskToApm__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::AsyncCallback* callback; // 0x10
    ::System::IAsyncResult* asyncResult; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E123B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeCallbackWhenTaskCompletes_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvokeCallbackWhenTaskCompletes_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E123B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeCallbackWhenTaskCompletes>b__0"; using Fn = Fn_m_InvokeCallbackWhenTaskCompletes_b_u_0; };
    ::System::Void m_InvokeCallbackWhenTaskCompletes_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_INVOKECALLBACKWHENTASKCOMPLETES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_U_U_C_U_DISPLAYCLASS3_0_INVOKECALLBACKWHENTASKCOMPLETES_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskToApm__u_u_c_u_DisplayClass3_0) == 0x20, "TaskToApm__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(TaskToApm__u_u_c_u_DisplayClass3_0, callback) == 0x10, "TaskToApm__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(TaskToApm__u_u_c_u_DisplayClass3_0, asyncResult) == 0x18, "TaskToApm__u_u_c_u_DisplayClass3_0.asyncResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
