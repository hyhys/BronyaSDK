#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDMBLCALNPD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD172E70)
#define PDMBLCALNPD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD172EB0)
#define PDMBLCALNPD_U_U_C_CTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0xD172EC0)

namespace offsets {
struct PDMBLCALNPD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x77850u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77858u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD172E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD172EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_23_0 = 0xD172EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMBLCALNPD__u_u_c_TypeDefinitionIndex = 84265u;
#pragma pack(push, 1)
class PDMBLCALNPD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDMBLCALNPD__u_u_c_TypeDefinitionIndex, 0x77850u));
    }
    [[nodiscard]] static ::PDMBLCALNPD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PDMBLCALNPD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PDMBLCALNPD__u_u_c_TypeDefinitionIndex, 0x77858u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD172E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD172EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_23_0 = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xD172EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__23_0"; using Fn = Fn_u_u_ctor_b_u_23_0; };
    ::System::Boolean u_u_ctor_b_u_23_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_U_U_C_CTOR_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_U_U_C_CTOR_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMBLCALNPD__u_u_c) == 0x10, "PDMBLCALNPD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
