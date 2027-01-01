#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC575670)
#define KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_GETSPONSOR_B_0_OFFSET UNITYSDK_OFFSET(0xC575B60)

namespace offsets {
struct KPEKFHGKGFN__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85025u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sponsorID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC575670u;
    static constexpr ::std::uintptr_t kRva_m_GetSponsor_b_u_0 = 0xC575B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPEKFHGKGFN__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85025u;
#pragma pack(push, 1)
class KPEKFHGKGFN__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 sponsorID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC575670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSponsor_b_u_0 = ::System::Boolean (*)(void*, ::GDADEGMMPPD*, const ::MethodInfo*);
    struct Hook_m_GetSponsor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC575B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSponsor>b__0"; using Fn = Fn_m_GetSponsor_b_u_0; };
    ::System::Boolean m_GetSponsor_b_u_0(::GDADEGMMPPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_GETSPONSOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GDADEGMMPPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKFHGKGFN_U_U_C_U_DISPLAYCLASS4_0_GETSPONSOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPEKFHGKGFN__u_u_c_u_DisplayClass4_0) == 0x18, "KPEKFHGKGFN__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(KPEKFHGKGFN__u_u_c_u_DisplayClass4_0, sponsorID) == 0x10, "KPEKFHGKGFN__u_u_c_u_DisplayClass4_0.sponsorID offset mismatch");
UNITYSDK_DIAG_POP
