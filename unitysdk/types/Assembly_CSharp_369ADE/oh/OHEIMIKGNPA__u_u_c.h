#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHEIMIKGNPA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF47350)
#define OHEIMIKGNPA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF47390)
#define OHEIMIKGNPA_U_U_C_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xCF473A0)

namespace offsets {
struct OHEIMIKGNPA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55114u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x636D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x636D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF47350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF47390u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xCF473A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHEIMIKGNPA__u_u_c_TypeDefinitionIndex = 55114u;
#pragma pack(push, 1)
class OHEIMIKGNPA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OHEIMIKGNPA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OHEIMIKGNPA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OHEIMIKGNPA__u_u_c_TypeDefinitionIndex, 0x636D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OHEIMIKGNPA__u_u_c_TypeDefinitionIndex, 0x636D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF47350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF47390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, ::OHEIMIKGNPA*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xCF473A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(::OHEIMIKGNPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEIMIKGNPA_U_U_C_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHEIMIKGNPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEIMIKGNPA_U_U_C_CTOR_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHEIMIKGNPA__u_u_c) == 0x10, "OHEIMIKGNPA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
