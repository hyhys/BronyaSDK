#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D5C70)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_ONDESIGNDATAHPATCHFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xC0EFD90)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_designPatch = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D5C70u;
    static constexpr ::std::uintptr_t kRva_m_OnDesignDataHPatchFinish_b_u_0 = 0xC0EFD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 61930u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::KPNOBBFKNHA* designPatch; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDesignDataHPatchFinish_b_u_0 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_OnDesignDataHPatchFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0EFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDesignDataHPatchFinish>b__0"; using Fn = Fn_m_OnDesignDataHPatchFinish_b_u_0; };
    ::System::Boolean m_OnDesignDataHPatchFinish_b_u_0(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_ONDESIGNDATAHPATCHFINISH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS4_0_ONDESIGNDATAHPATCHFINISH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass4_0) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass4_0, designPatch) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass4_0.designPatch offset mismatch");
UNITYSDK_DIAG_POP
