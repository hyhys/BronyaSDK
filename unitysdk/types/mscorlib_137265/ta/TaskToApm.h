#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASKTOAPM_BEGIN_OFFSET UNITYSDK_OFFSET(0x1E1238E0)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_END_OFFSET UNITYSDK_OFFSET(0x1E123AA0)
#define SYSTEM_THREADING_TASKS_TASKTOAPM_INVOKECALLBACKWHENTASKCOMPLETES_OFFSET UNITYSDK_OFFSET(0x1E123A10)

namespace System::Threading::Tasks {
namespace offsets {
struct TaskToApm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Begin = 0x1E1238E0u;
    static constexpr ::std::uintptr_t kRva_End = 0x1E123AA0u;
    static constexpr ::std::uintptr_t kRva_InvokeCallbackWhenTaskCompletes = 0x1E123A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskToApm_TypeDefinitionIndex = 934u;
#pragma pack(push, 1)
class TaskToApm : public ::Il2CppObject {
public:
    using TaskWrapperAsyncResult = ::System::Threading::Tasks::TaskToApm__TaskWrapperAsyncResult;
    using u_u_c_u_DisplayClass3_0 = ::System::Threading::Tasks::TaskToApm__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Begin = ::System::IAsyncResult* (*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x1E1238E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    static ::System::IAsyncResult* Begin(::System::Threading::Tasks::Task* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_BEGIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x1E123AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    static ::System::Void End(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_END_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeCallbackWhenTaskCompletes = ::System::Void (*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_InvokeCallbackWhenTaskCompletes { static constexpr ::std::uintptr_t rva = 0x1E123A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallbackWhenTaskCompletes"; using Fn = Fn_InvokeCallbackWhenTaskCompletes; };
    static ::System::Void InvokeCallbackWhenTaskCompletes(::System::Threading::Tasks::Task* a1, ::System::AsyncCallback* a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASKTOAPM_INVOKECALLBACKWHENTASKCOMPLETES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, ::System::AsyncCallback*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASKTOAPM_INVOKECALLBACKWHENTASKCOMPLETES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskToApm) == 0x10, "TaskToApm size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
