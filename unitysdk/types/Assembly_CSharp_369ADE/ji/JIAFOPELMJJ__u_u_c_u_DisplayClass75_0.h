#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0ED1C0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xC0F2C40)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_2_OFFSET UNITYSDK_OFFSET(0xC0F2C60)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_4_OFFSET UNITYSDK_OFFSET(0xC0F2C80)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass75_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61941u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataBlock = 0x10u;
    static constexpr ::std::size_t kField_dataDesign = 0x18u;
    static constexpr ::std::size_t kField_audioPatch = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0ED1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnHPatchFinish_b_u_0 = 0xC0F2C40u;
    static constexpr ::std::uintptr_t kRva_m_OnHPatchFinish_b_u_2 = 0xC0F2C60u;
    static constexpr ::std::uintptr_t kRva_m_OnHPatchFinish_b_u_4 = 0xC0F2C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass75_0_TypeDefinitionIndex = 61941u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass75_0 : public ::Il2CppObject {
public:
    ::PNFLEMCDMJD* dataBlock; // 0x10
    ::KPNOBBFKNHA* dataDesign; // 0x18
    ::CEOABLKMPKE* audioPatch; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0ED1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHPatchFinish_b_u_0 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_OnHPatchFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0F2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHPatchFinish>b__0"; using Fn = Fn_m_OnHPatchFinish_b_u_0; };
    ::System::Boolean m_OnHPatchFinish_b_u_0(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHPatchFinish_b_u_2 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_OnHPatchFinish_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC0F2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHPatchFinish>b__2"; using Fn = Fn_m_OnHPatchFinish_b_u_2; };
    ::System::Boolean m_OnHPatchFinish_b_u_2(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHPatchFinish_b_u_4 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_OnHPatchFinish_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC0F2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHPatchFinish>b__4"; using Fn = Fn_m_OnHPatchFinish_b_u_4; };
    ::System::Boolean m_OnHPatchFinish_b_u_4(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS75_0_ONHPATCHFINISH_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass75_0) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass75_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass75_0, dataBlock) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass75_0.dataBlock offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass75_0, dataDesign) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass75_0.dataDesign offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass75_0, audioPatch) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass75_0.audioPatch offset mismatch");
UNITYSDK_DIAG_POP
