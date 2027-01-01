#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A5C70)
#define LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0xC7A5F90)

namespace offsets {
struct LNDPPEDGDGK__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_show = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A5C70u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0xC7A5F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNDPPEDGDGK__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 78361u;
#pragma pack(push, 1)
class LNDPPEDGDGK__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::LNDPPEDGDGK__GFHHHONNANG* show; // 0x10
    ::LNDPPEDGDGK* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7A5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Boolean m_Show_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_SHOW_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_U_U_C_U_DISPLAYCLASS0_0_SHOW_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNDPPEDGDGK__u_u_c_u_DisplayClass0_0) == 0x20, "LNDPPEDGDGK__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(LNDPPEDGDGK__u_u_c_u_DisplayClass0_0, show) == 0x10, "LNDPPEDGDGK__u_u_c_u_DisplayClass0_0.show offset mismatch");
static_assert(offsetof(LNDPPEDGDGK__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "LNDPPEDGDGK__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
