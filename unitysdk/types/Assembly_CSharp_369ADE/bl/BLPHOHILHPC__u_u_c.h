#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLPHOHILHPC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAF3FF0)
#define BLPHOHILHPC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF4030)
#define BLPHOHILHPC_U_U_C_TRYGENERATE_B_13_0_OFFSET UNITYSDK_OFFSET(0xCAF4040)
#define BLPHOHILHPC_U_U_C_ISTOOUNIFORM_B_16_0_OFFSET UNITYSDK_OFFSET(0xCAF4060)

namespace offsets {
struct BLPHOHILHPC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x63670u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x63678u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x63680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAF3FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF4030u;
    static constexpr ::std::uintptr_t kRva_m_TryGenerate_b_u_13_0 = 0xCAF4040u;
    static constexpr ::std::uintptr_t kRva_m_IsTooUniform_b_u_16_0 = 0xCAF4060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPHOHILHPC__u_u_c_TypeDefinitionIndex = 82219u;
#pragma pack(push, 1)
class BLPHOHILHPC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLPHOHILHPC__u_u_c_TypeDefinitionIndex, 0x63670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLPHOHILHPC__u_u_c_TypeDefinitionIndex, 0x63678u));
    }
    [[nodiscard]] static ::BLPHOHILHPC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BLPHOHILHPC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BLPHOHILHPC__u_u_c_TypeDefinitionIndex, 0x63680u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAF3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGenerate_b_u_13_0 = ::System::Single (*)(void*, ::GDBCOMIAEDD*, const ::MethodInfo*);
    struct Hook_m_TryGenerate_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xCAF4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGenerate>b__13_0"; using Fn = Fn_m_TryGenerate_b_u_13_0; };
    ::System::Single m_TryGenerate_b_u_13_0(::GDBCOMIAEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_TRYGENERATE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GDBCOMIAEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_TRYGENERATE_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsTooUniform_b_u_16_0 = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IsTooUniform_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xCAF4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsTooUniform>b__16_0"; using Fn = Fn_m_IsTooUniform_b_u_16_0; };
    ::System::Single m_IsTooUniform_b_u_16_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHOHILHPC_U_U_C_ISTOOUNIFORM_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHOHILHPC_U_U_C_ISTOOUNIFORM_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPHOHILHPC__u_u_c) == 0x10, "BLPHOHILHPC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
