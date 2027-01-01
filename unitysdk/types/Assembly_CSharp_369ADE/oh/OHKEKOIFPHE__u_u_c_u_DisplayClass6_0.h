#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF540F0)
#define OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_SETTOASTENTRY_B_0_OFFSET UNITYSDK_OFFSET(0xCF560A0)

namespace offsets {
struct OHKEKOIFPHE__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entry = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF540F0u;
    static constexpr ::std::uintptr_t kRva_m_SetToastEntry_b_u_0 = 0xCF560A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKEKOIFPHE__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 74731u;
#pragma pack(push, 1)
class OHKEKOIFPHE__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::OHKEKOIFPHE* u_u_4_u_this; // 0x10
    ::GOJNGCCBOGI* entry; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF540F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetToastEntry_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetToastEntry_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetToastEntry>b__0"; using Fn = Fn_m_SetToastEntry_b_u_0; };
    ::System::Void m_SetToastEntry_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_SETTOASTENTRY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKEKOIFPHE_U_U_C_U_DISPLAYCLASS6_0_SETTOASTENTRY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKEKOIFPHE__u_u_c_u_DisplayClass6_0) == 0x20, "OHKEKOIFPHE__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(OHKEKOIFPHE__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "OHKEKOIFPHE__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OHKEKOIFPHE__u_u_c_u_DisplayClass6_0, entry) == 0x18, "OHKEKOIFPHE__u_u_c_u_DisplayClass6_0.entry offset mismatch");
UNITYSDK_DIAG_POP
