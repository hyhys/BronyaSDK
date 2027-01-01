#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17404AD0)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_0_OFFSET UNITYSDK_OFFSET(0x1740C050)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_1_OFFSET UNITYSDK_OFFSET(0x1740C370)

namespace offsets {
struct GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51164u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handl1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17404AD0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncLinkCancel_b_u_0 = 0x1740C050u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncLinkCancel_b_u_1 = 0x1740C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 51164u;
#pragma pack(push, 1)
class GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* handl1; // 0x10
    ::GCMNECJNLBL__BMAIBKMPBOI* u_u_4_u_this; // 0x18
    ::ODGPPIHLOFF* handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17404AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncLinkCancel_b_u_0 = ::System::Void (*)(void*, ::GCMNECJNLBL__LHEBMJFDNLM*, const ::MethodInfo*);
    struct Hook_m_RunAsyncLinkCancel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1740C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncLinkCancel>b__0"; using Fn = Fn_m_RunAsyncLinkCancel_b_u_0; };
    ::System::Void m_RunAsyncLinkCancel_b_u_0(::GCMNECJNLBL__LHEBMJFDNLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCMNECJNLBL__LHEBMJFDNLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RunAsyncLinkCancel_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RunAsyncLinkCancel_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1740C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncLinkCancel>b__1"; using Fn = Fn_m_RunAsyncLinkCancel_b_u_1; };
    ::System::Void m_RunAsyncLinkCancel_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS4_0_RUNASYNCLINKCANCEL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0) == 0x28, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0, handl1) == 0x10, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0.handl1 offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0, handle) == 0x20, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass4_0.handle offset mismatch");
UNITYSDK_DIAG_POP
