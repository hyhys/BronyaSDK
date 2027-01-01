#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E28CB80)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28CBC0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_0_OFFSET UNITYSDK_OFFSET(0x1E28CBD0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_1_OFFSET UNITYSDK_OFFSET(0x1E28CC90)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderCore__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1C030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1C038u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x1C040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E28CB80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28CBC0u;
    static constexpr ::std::uintptr_t kRva_m_ThrowAsync_b_u_6_0 = 0x1E28CBD0u;
    static constexpr ::std::uintptr_t kRva_m_ThrowAsync_b_u_6_1 = 0x1E28CC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderCore__u_u_c_TypeDefinitionIndex = 1357u;
#pragma pack(push, 1)
class AsyncMethodBuilderCore__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::Runtime::CompilerServices::AsyncMethodBuilderCore__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncMethodBuilderCore__u_u_c_TypeDefinitionIndex, 0x1C030u));
    }
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncMethodBuilderCore__u_u_c_TypeDefinitionIndex, 0x1C038u));
    }
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncMethodBuilderCore__u_u_c_TypeDefinitionIndex, 0x1C040u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E28CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ThrowAsync_b_u_6_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ThrowAsync_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1E28CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ThrowAsync>b__6_0"; using Fn = Fn_m_ThrowAsync_b_u_6_0; };
    ::System::Void m_ThrowAsync_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ThrowAsync_b_u_6_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ThrowAsync_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x1E28CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ThrowAsync>b__6_1"; using Fn = Fn_m_ThrowAsync_b_u_6_1; };
    ::System::Void m_ThrowAsync_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_U_U_C_THROWASYNC_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderCore__u_u_c) == 0x10, "AsyncMethodBuilderCore__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
