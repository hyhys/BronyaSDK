#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17261A70)
#define FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17261AA0)
#define FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_0_OFFSET UNITYSDK_OFFSET(0x17261AB0)
#define FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_1_OFFSET UNITYSDK_OFFSET(0x17261B10)
#define FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_2_OFFSET UNITYSDK_OFFSET(0x17261B70)

namespace offsets {
struct FKKCAGOGHKL__MNPPFEPCLBF__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B8E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17261A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17261AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_6_0 = 0x17261AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_6_1 = 0x17261B10u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_6_2 = 0x17261B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKCAGOGHKL__MNPPFEPCLBF__u_u_c_TypeDefinitionIndex = 61757u;
#pragma pack(push, 1)
class FKKCAGOGHKL__MNPPFEPCLBF__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKKCAGOGHKL__MNPPFEPCLBF__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FKKCAGOGHKL__MNPPFEPCLBF__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FKKCAGOGHKL__MNPPFEPCLBF__u_u_c_TypeDefinitionIndex, 0x3B8E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17261A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17261AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x17261AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__6_0"; using Fn = Fn_u_u_cctor_b_u_6_0; };
    ::System::Void u_u_cctor_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x17261B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__6_1"; using Fn = Fn_u_u_cctor_b_u_6_1; };
    ::System::Void u_u_cctor_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_6_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0x17261B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__6_2"; using Fn = Fn_u_u_cctor_b_u_6_2; };
    ::System::Void u_u_cctor_b_u_6_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKCAGOGHKL_MNPPFEPCLBF_U_U_C_CCTOR_B_6_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKCAGOGHKL__MNPPFEPCLBF__u_u_c) == 0x10, "FKKCAGOGHKL__MNPPFEPCLBF__u_u_c size mismatch");
UNITYSDK_DIAG_POP
