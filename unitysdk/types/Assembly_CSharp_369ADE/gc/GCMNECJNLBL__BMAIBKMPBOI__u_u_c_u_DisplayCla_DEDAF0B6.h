#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1740BC90)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_RUNASYNCLINKCANCEL_1_B_4_OFFSET UNITYSDK_OFFSET(0x1740BE90)

namespace offsets {
struct GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_d = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740BC90u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncLinkCancel_1_b_u_4 = 0x1740BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 51163u;
#pragma pack(push, 1)
class GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x10
    ::GCMNECJNLBL__LHEBMJFDNLM* d; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncLinkCancel_1_b_u_4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RunAsyncLinkCancel_1_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1740BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncLinkCancel_1>b__4"; using Fn = Fn_m_RunAsyncLinkCancel_1_b_u_4; };
    ::System::Void m_RunAsyncLinkCancel_1_b_u_4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_RUNASYNCLINKCANCEL_1_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS3_1_RUNASYNCLINKCANCEL_1_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1) == 0x20, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x10, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1, d) == 0x18, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass3_1.d offset mismatch");
UNITYSDK_DIAG_POP
