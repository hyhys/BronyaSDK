#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD173070)
#define PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_TRYCREATE_B_0_OFFSET UNITYSDK_OFFSET(0xD173080)

namespace offsets {
struct PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_orderConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD173070u;
    static constexpr ::std::uintptr_t kRva_m_TryCreate_b_u_0 = 0xD173080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 84264u;
#pragma pack(push, 1)
class PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::PDMBLCALNPD__LPHOHLAIJBE* u_u_4_u_this; // 0x10
    ::JLNEKELMDNJ* orderConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD173070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreate_b_u_0 = ::INKNLLODDHF* (*)(void*, ::POIONNNNCMJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryCreate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD173080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreate>b__0"; using Fn = Fn_m_TryCreate_b_u_0; };
    ::INKNLLODDHF* m_TryCreate_b_u_0(::POIONNNNCMJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_TRYCREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INKNLLODDHF* (*)(void*, ::POIONNNNCMJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDMBLCALNPD_LPHOHLAIJBE_U_U_C_U_DISPLAYCLASS3_0_TRYCREATE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0) == 0x20, "PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0, orderConfig) == 0x18, "PDMBLCALNPD__LPHOHLAIJBE__u_u_c_u_DisplayClass3_0.orderConfig offset mismatch");
UNITYSDK_DIAG_POP
