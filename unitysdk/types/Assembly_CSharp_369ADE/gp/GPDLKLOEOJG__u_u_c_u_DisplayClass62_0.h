#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175F8930)
#define GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_REFRESHHOLDEDDICESDATA_B_0_OFFSET UNITYSDK_OFFSET(0x175FCD90)

namespace offsets {
struct GPDLKLOEOJG__u_u_c_u_DisplayClass62_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_dice = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175F8930u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHoldedDicesData_b_u_0 = 0x175FCD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDLKLOEOJG__u_u_c_u_DisplayClass62_0_TypeDefinitionIndex = 62760u;
#pragma pack(push, 1)
class GPDLKLOEOJG__u_u_c_u_DisplayClass62_0 : public ::Il2CppObject {
public:
    ::GPDLKLOEOJG* u_u_4_u_this; // 0x10
    ::IFLICGOLBIG* dice; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175F8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHoldedDicesData_b_u_0 = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_m_RefreshHoldedDicesData_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175FCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshHoldedDicesData>b__0"; using Fn = Fn_m_RefreshHoldedDicesData_b_u_0; };
    ::System::Boolean m_RefreshHoldedDicesData_b_u_0(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_REFRESHHOLDEDDICESDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_U_DISPLAYCLASS62_0_REFRESHHOLDEDDICESDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDLKLOEOJG__u_u_c_u_DisplayClass62_0) == 0x20, "GPDLKLOEOJG__u_u_c_u_DisplayClass62_0 size mismatch");
static_assert(offsetof(GPDLKLOEOJG__u_u_c_u_DisplayClass62_0, u_u_4_u_this) == 0x10, "GPDLKLOEOJG__u_u_c_u_DisplayClass62_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__u_u_c_u_DisplayClass62_0, dice) == 0x18, "GPDLKLOEOJG__u_u_c_u_DisplayClass62_0.dice offset mismatch");
UNITYSDK_DIAG_POP
