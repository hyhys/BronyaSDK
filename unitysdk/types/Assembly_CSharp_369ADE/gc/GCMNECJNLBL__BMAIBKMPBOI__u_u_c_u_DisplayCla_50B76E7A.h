#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174091C0)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_RUNASYNCALL2_B_0_OFFSET UNITYSDK_OFFSET(0x1740B3D0)

namespace offsets {
struct GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51159u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handles = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174091C0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll2_b_u_0 = 0x1740B3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 51159u;
#pragma pack(push, 1)
class GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* handles; // 0x10
    ::GCMNECJNLBL__BMAIBKMPBOI* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174091C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncAll2_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll2_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1740B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll2>b__0"; using Fn = Fn_m_RunAsyncAll2_b_u_0; };
    ::System::Void m_RunAsyncAll2_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_RUNASYNCALL2_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS22_0_RUNASYNCALL2_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0) == 0x20, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0, handles) == 0x10, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0.handles offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
