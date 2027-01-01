#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD38FEA0)
#define PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_SETPREADD_B_0_OFFSET UNITYSDK_OFFSET(0xD391570)

namespace offsets {
struct PHILMGOOGCK__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_preAdd = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38FEA0u;
    static constexpr ::std::uintptr_t kRva_m_SetPreAdd_b_u_0 = 0xD391570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHILMGOOGCK__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 75342u;
#pragma pack(push, 1)
class PHILMGOOGCK__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::PHILMGOOGCK* u_u_4_u_this; // 0x10
    ::System::Boolean preAdd; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPreAdd_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetPreAdd_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD391570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetPreAdd>b__0"; using Fn = Fn_m_SetPreAdd_b_u_0; };
    ::System::Void m_SetPreAdd_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_SETPREADD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHILMGOOGCK_U_U_C_U_DISPLAYCLASS35_0_SETPREADD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHILMGOOGCK__u_u_c_u_DisplayClass35_0) == 0x20, "PHILMGOOGCK__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(PHILMGOOGCK__u_u_c_u_DisplayClass35_0, u_u_4_u_this) == 0x10, "PHILMGOOGCK__u_u_c_u_DisplayClass35_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PHILMGOOGCK__u_u_c_u_DisplayClass35_0, preAdd) == 0x18, "PHILMGOOGCK__u_u_c_u_DisplayClass35_0.preAdd offset mismatch");
UNITYSDK_DIAG_POP
