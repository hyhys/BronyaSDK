#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLJNBBHKKMI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1783B620)
#define HLJNBBHKKMI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1783B660)
#define HLJNBBHKKMI_U_U_C_INITCUSTOMERSERVICES_B_3_0_OFFSET UNITYSDK_OFFSET(0x1783B670)

namespace offsets {
struct HLJNBBHKKMI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78870u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x78878u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1783B620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783B660u;
    static constexpr ::std::uintptr_t kRva_m_InitCustomerServices_b_u_3_0 = 0x1783B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLJNBBHKKMI__u_u_c_TypeDefinitionIndex = 81519u;
#pragma pack(push, 1)
class HLJNBBHKKMI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HLJNBBHKKMI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HLJNBBHKKMI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HLJNBBHKKMI__u_u_c_TypeDefinitionIndex, 0x78870u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLJNBBHKKMI__u_u_c_TypeDefinitionIndex, 0x78878u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1783B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJNBBHKKMI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJNBBHKKMI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJNBBHKKMI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJNBBHKKMI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCustomerServices_b_u_3_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InitCustomerServices_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1783B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitCustomerServices>b__3_0"; using Fn = Fn_m_InitCustomerServices_b_u_3_0; };
    ::System::Void m_InitCustomerServices_b_u_3_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJNBBHKKMI_U_U_C_INITCUSTOMERSERVICES_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJNBBHKKMI_U_U_C_INITCUSTOMERSERVICES_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLJNBBHKKMI__u_u_c) == 0x10, "HLJNBBHKKMI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
