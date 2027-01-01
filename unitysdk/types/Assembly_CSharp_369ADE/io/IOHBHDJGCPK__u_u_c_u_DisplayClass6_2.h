#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7CB0)
#define IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_RETRYLEVEL_B_3_OFFSET UNITYSDK_OFFSET(0xBEC7D10)

namespace offsets {
struct IOHBHDJGCPK__u_u_c_u_DisplayClass6_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7CB0u;
    static constexpr ::std::uintptr_t kRva_m_RetryLevel_b_u_3 = 0xBEC7D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHBHDJGCPK__u_u_c_u_DisplayClass6_2_TypeDefinitionIndex = 78377u;
#pragma pack(push, 1)
class IOHBHDJGCPK__u_u_c_u_DisplayClass6_2 : public ::Il2CppObject {
public:
    ::CIDKLLMAIGP* rsp; // 0x10
    ::IOHBHDJGCPK__u_u_c_u_DisplayClass6_0* CS_u_8_u_locals2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryLevel_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RetryLevel_b_u_3 { static constexpr ::std::uintptr_t rva = 0xBEC7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryLevel>b__3"; using Fn = Fn_m_RetryLevel_b_u_3; };
    ::System::Void m_RetryLevel_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_RETRYLEVEL_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_U_U_C_U_DISPLAYCLASS6_2_RETRYLEVEL_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHBHDJGCPK__u_u_c_u_DisplayClass6_2) == 0x20, "IOHBHDJGCPK__u_u_c_u_DisplayClass6_2 size mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass6_2, rsp) == 0x10, "IOHBHDJGCPK__u_u_c_u_DisplayClass6_2.rsp offset mismatch");
static_assert(offsetof(IOHBHDJGCPK__u_u_c_u_DisplayClass6_2, CS_u_8_u_locals2) == 0x18, "IOHBHDJGCPK__u_u_c_u_DisplayClass6_2.CS_u_8_u_locals2 offset mismatch");
UNITYSDK_DIAG_POP
