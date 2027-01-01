#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C7320)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212C7360)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CLEANUPASYNCSTACKTRACE_B_3_0_OFFSET UNITYSDK_OFFSET(0x212C7370)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_0_OFFSET UNITYSDK_OFFSET(0x212C74D0)
#define CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_1_OFFSET UNITYSDK_OFFSET(0x212C7530)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct DiagnosticsExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0xD500u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD508u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0xD510u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xD518u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C7320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C7360u;
    static constexpr ::std::uintptr_t kRva_m_CleanupAsyncStackTrace_b_u_3_0 = 0x212C7370u;
    static constexpr ::std::uintptr_t kRva_m_BeautifyType_b_u_6_0 = 0x212C74D0u;
    static constexpr ::std::uintptr_t kRva_m_BeautifyType_b_u_6_1 = 0x212C7530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiagnosticsExtensions__u_u_c_TypeDefinitionIndex = 40246u;
#pragma pack(push, 1)
class DiagnosticsExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions__u_u_c_TypeDefinitionIndex, 0xD500u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::Internal::DiagnosticsExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::Internal::DiagnosticsExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions__u_u_c_TypeDefinitionIndex, 0xD508u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions__u_u_c_TypeDefinitionIndex, 0xD510u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiagnosticsExtensions__u_u_c_TypeDefinitionIndex, 0xD518u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CleanupAsyncStackTrace_b_u_3_0 = ::System::String* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook_m_CleanupAsyncStackTrace_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x212C7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CleanupAsyncStackTrace>b__3_0"; using Fn = Fn_m_CleanupAsyncStackTrace_b_u_3_0; };
    ::System::String* m_CleanupAsyncStackTrace_b_u_3_0(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CLEANUPASYNCSTACKTRACE_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_CLEANUPASYNCSTACKTRACE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeautifyType_b_u_6_0 = ::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_BeautifyType_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x212C74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeautifyType>b__6_0"; using Fn = Fn_m_BeautifyType_b_u_6_0; };
    ::System::String* m_BeautifyType_b_u_6_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BeautifyType_b_u_6_1 = ::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_BeautifyType_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x212C7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BeautifyType>b__6_1"; using Fn = Fn_m_BeautifyType_b_u_6_1; };
    ::System::String* m_BeautifyType_b_u_6_1(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_DIAGNOSTICSEXTENSIONS_U_U_C_BEAUTIFYTYPE_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiagnosticsExtensions__u_u_c) == 0x10, "DiagnosticsExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
