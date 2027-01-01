#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174091A0)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_0_OFFSET UNITYSDK_OFFSET(0x1740AE20)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_1_OFFSET UNITYSDK_OFFSET(0x1740AED0)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_3_OFFSET UNITYSDK_OFFSET(0x1740B060)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_2_OFFSET UNITYSDK_OFFSET(0x1740B0F0)
#define GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_4_OFFSET UNITYSDK_OFFSET(0x1740B280)

namespace offsets {
struct GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51157u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handles = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x28u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174091A0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll_b_u_0 = 0x1740AE20u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll_b_u_1 = 0x1740AED0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll_b_u_3 = 0x1740B060u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll_b_u_2 = 0x1740B0F0u;
    static constexpr ::std::uintptr_t kRva_m_RunAsyncAll_b_u_4 = 0x1740B280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 51157u;
#pragma pack(push, 1)
class GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* handles; // 0x10
    ::GCMNECJNLBL__BMAIBKMPBOI* u_u_4_u_this; // 0x18
    ::ODGPPIHLOFF* handle; // 0x20
    ::System::Action* u_u_9_u_3; // 0x28
    ::Il2CppObject* u_u_9_u_4; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174091A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncAll_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1740AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll>b__0"; using Fn = Fn_m_RunAsyncAll_b_u_0; };
    ::System::Void m_RunAsyncAll_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RunAsyncAll_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1740AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll>b__1"; using Fn = Fn_m_RunAsyncAll_b_u_1; };
    ::System::Void m_RunAsyncAll_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncAll_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1740B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll>b__3"; using Fn = Fn_m_RunAsyncAll_b_u_3; };
    ::System::Void m_RunAsyncAll_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncAll_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1740B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll>b__2"; using Fn = Fn_m_RunAsyncAll_b_u_2; };
    ::System::Void m_RunAsyncAll_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunAsyncAll_b_u_4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RunAsyncAll_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1740B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunAsyncAll>b__4"; using Fn = Fn_m_RunAsyncAll_b_u_4; };
    ::System::Void m_RunAsyncAll_b_u_4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCMNECJNLBL_BMAIBKMPBOI_U_U_C_U_DISPLAYCLASS20_0_RUNASYNCALL_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0) == 0x38, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0, handles) == 0x10, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0.handles offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x18, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0, handle) == 0x20, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0.handle offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0, u_u_9_u_3) == 0x28, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0, u_u_9_u_4) == 0x30, "GCMNECJNLBL__BMAIBKMPBOI__u_u_c_u_DisplayClass20_0.u_u_9_u_4 offset mismatch");
UNITYSDK_DIAG_POP
