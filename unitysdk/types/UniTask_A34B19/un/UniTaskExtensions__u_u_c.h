#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212FB350)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212FB380)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASUNITASK_B_33_0_OFFSET UNITYSDK_OFFSET(0x212FB390)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASTASK_B_35_0_OFFSET UNITYSDK_OFFSET(0x212FB5F0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_FORGET_B_48_0_OFFSET UNITYSDK_OFFSET(0x212FB7F0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0xF760u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xF768u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0xF770u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0xF778u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212FB350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212FB380u;
    static constexpr ::std::uintptr_t kRva_m_AsUniTask_b_u_33_0 = 0x212FB390u;
    static constexpr ::std::uintptr_t kRva_m_AsTask_b_u_35_0 = 0x212FB5F0u;
    static constexpr ::std::uintptr_t kRva_m_Forget_b_u_48_0 = 0x212FB7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions__u_u_c_TypeDefinitionIndex = 39998u;
#pragma pack(push, 1)
class UniTaskExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskExtensions__u_u_c_TypeDefinitionIndex, 0xF760u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskExtensions__u_u_c_TypeDefinitionIndex, 0xF768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskExtensions__u_u_c_TypeDefinitionIndex, 0xF770u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskExtensions__u_u_c_TypeDefinitionIndex, 0xF778u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212FB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsUniTask_b_u_33_0 = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AsUniTask_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x212FB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsUniTask>b__33_0"; using Fn = Fn_m_AsUniTask_b_u_33_0; };
    ::System::Void m_AsUniTask_b_u_33_0(::System::Threading::Tasks::Task* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASUNITASK_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASUNITASK_B_33_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AsTask_b_u_35_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AsTask_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0x212FB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsTask>b__35_0"; using Fn = Fn_m_AsTask_b_u_35_0; };
    ::System::Void m_AsTask_b_u_35_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASTASK_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_ASTASK_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Forget_b_u_48_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Forget_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x212FB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Forget>b__48_0"; using Fn = Fn_m_Forget_b_u_48_0; };
    ::System::Void m_Forget_b_u_48_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_FORGET_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_U_U_C_FORGET_B_48_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskExtensions__u_u_c) == 0x10, "UniTaskExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
