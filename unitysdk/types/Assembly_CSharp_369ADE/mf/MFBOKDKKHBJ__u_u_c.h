#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFBOKDKKHBJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9217E0)
#define MFBOKDKKHBJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC921820)
#define MFBOKDKKHBJ_U_U_C_GETLENGTH_B_7_0_OFFSET UNITYSDK_OFFSET(0xC921830)

namespace offsets {
struct MFBOKDKKHBJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x77F98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9217E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC921820u;
    static constexpr ::std::uintptr_t kRva_m_GetLength_b_u_7_0 = 0xC921830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFBOKDKKHBJ__u_u_c_TypeDefinitionIndex = 77957u;
#pragma pack(push, 1)
class MFBOKDKKHBJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MFBOKDKKHBJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MFBOKDKKHBJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MFBOKDKKHBJ__u_u_c_TypeDefinitionIndex, 0x77F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFBOKDKKHBJ__u_u_c_TypeDefinitionIndex, 0x77F98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9217E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC921820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLength_b_u_7_0 = ::System::Single (*)(void*, ::EJLMLFDJLLH*, const ::MethodInfo*);
    struct Hook_m_GetLength_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC921830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLength>b__7_0"; using Fn = Fn_m_GetLength_b_u_7_0; };
    ::System::Single m_GetLength_b_u_7_0(::EJLMLFDJLLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBOKDKKHBJ_U_U_C_GETLENGTH_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::EJLMLFDJLLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBOKDKKHBJ_U_U_C_GETLENGTH_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFBOKDKKHBJ__u_u_c) == 0x10, "MFBOKDKKHBJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
