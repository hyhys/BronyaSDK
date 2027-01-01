#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAOLFNBNEPH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA86BB0)
#define AAOLFNBNEPH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBA86BF0)
#define AAOLFNBNEPH_U_U_C_COMPILE_B_4_0_OFFSET UNITYSDK_OFFSET(0xBA86C00)

namespace offsets {
struct AAOLFNBNEPH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x18F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x18F68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA86BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA86BF0u;
    static constexpr ::std::uintptr_t kRva_m_Compile_b_u_4_0 = 0xBA86C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAOLFNBNEPH__u_u_c_TypeDefinitionIndex = 68237u;
#pragma pack(push, 1)
class AAOLFNBNEPH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AAOLFNBNEPH__u_u_c_TypeDefinitionIndex, 0x18F60u));
    }
    [[nodiscard]] static ::AAOLFNBNEPH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AAOLFNBNEPH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AAOLFNBNEPH__u_u_c_TypeDefinitionIndex, 0x18F68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA86BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA86BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Compile_b_u_4_0 = ::System::Boolean (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_m_Compile_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xBA86C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Compile>b__4_0"; using Fn = Fn_m_Compile_b_u_4_0; };
    ::System::Boolean m_Compile_b_u_4_0(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_U_U_C_COMPILE_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_U_U_C_COMPILE_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAOLFNBNEPH__u_u_c) == 0x10, "AAOLFNBNEPH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
