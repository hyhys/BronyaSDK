#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E11FF40)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E11FF70)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_0_OFFSET UNITYSDK_OFFSET(0x1E11FF80)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_1_OFFSET UNITYSDK_OFFSET(0x1E120290)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_0_OFFSET UNITYSDK_OFFSET(0x1E1202F0)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_1_OFFSET UNITYSDK_OFFSET(0x1E120310)
#define SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_2_OFFSET UNITYSDK_OFFSET(0x1E120330)

namespace System::Threading::Tasks {
namespace offsets {
struct Task__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_276_0 = 0x2A490u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_276_1 = 0x2A498u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A4A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E11FF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E11FF70u;
    static constexpr ::std::uintptr_t kRva_m_Delay_b_u_276_0 = 0x1E11FF80u;
    static constexpr ::std::uintptr_t kRva_m_Delay_b_u_276_1 = 0x1E120290u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_295_0 = 0x1E1202F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_295_1 = 0x1E120310u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_295_2 = 0x1E120330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task__u_u_c_TypeDefinitionIndex = 905u;
#pragma pack(push, 1)
class Task__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_276_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task__u_u_c_TypeDefinitionIndex, 0x2A490u));
    }
    [[nodiscard]] static ::System::Threading::TimerCallback** StaticGet_u_u_9_u_276_1() noexcept {
        return reinterpret_cast<::System::Threading::TimerCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Task__u_u_c_TypeDefinitionIndex, 0x2A498u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::Task__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::Task__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Task__u_u_c_TypeDefinitionIndex, 0x2A4A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E11FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E11FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Delay_b_u_276_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Delay_b_u_276_0 { static constexpr ::std::uintptr_t rva = 0x1E11FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Delay>b__276_0"; using Fn = Fn_m_Delay_b_u_276_0; };
    ::System::Void m_Delay_b_u_276_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Delay_b_u_276_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Delay_b_u_276_1 { static constexpr ::std::uintptr_t rva = 0x1E120290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Delay>b__276_1"; using Fn = Fn_m_Delay_b_u_276_1; };
    ::System::Void m_Delay_b_u_276_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_DELAY_B_276_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_295_0 = ::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_295_0 { static constexpr ::std::uintptr_t rva = 0x1E1202F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__295_0"; using Fn = Fn_u_u_cctor_b_u_295_0; };
    ::System::Threading::Tasks::Task__ContingentProperties* u_u_cctor_b_u_295_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_295_1 = ::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_295_1 { static constexpr ::std::uintptr_t rva = 0x1E120310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__295_1"; using Fn = Fn_u_u_cctor_b_u_295_1; };
    ::System::Boolean u_u_cctor_b_u_295_1(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_295_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_295_2 { static constexpr ::std::uintptr_t rva = 0x1E120330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__295_2"; using Fn = Fn_u_u_cctor_b_u_295_2; };
    ::System::Boolean u_u_cctor_b_u_295_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_U_U_C_CCTOR_B_295_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task__u_u_c) == 0x10, "Task__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
