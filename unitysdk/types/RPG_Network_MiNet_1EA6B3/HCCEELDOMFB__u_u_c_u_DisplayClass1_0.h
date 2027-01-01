#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE56360)
#define HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_PINGBYUDPASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1FE577A0)

namespace offsets {
struct HCCEELDOMFB__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45763u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ipEndPoints = 0x10u;
    static constexpr ::std::size_t kField_onCompleted = 0x18u;
    static constexpr ::std::size_t kField_timeout = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE56360u;
    static constexpr ::std::uintptr_t kRva_m_PingByUdpAsync_b_u_0 = 0x1FE577A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCEELDOMFB__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 45763u;
#pragma pack(push, 1)
class HCCEELDOMFB__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* ipEndPoints; // 0x10
    ::Il2CppObject* onCompleted; // 0x18
    ::System::UInt64 timeout; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE56360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PingByUdpAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PingByUdpAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1FE577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PingByUdpAsync>b__0"; using Fn = Fn_m_PingByUdpAsync_b_u_0; };
    ::System::Void m_PingByUdpAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_PINGBYUDPASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_U_U_C_U_DISPLAYCLASS1_0_PINGBYUDPASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCEELDOMFB__u_u_c_u_DisplayClass1_0) == 0x28, "HCCEELDOMFB__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(HCCEELDOMFB__u_u_c_u_DisplayClass1_0, ipEndPoints) == 0x10, "HCCEELDOMFB__u_u_c_u_DisplayClass1_0.ipEndPoints offset mismatch");
static_assert(offsetof(HCCEELDOMFB__u_u_c_u_DisplayClass1_0, onCompleted) == 0x18, "HCCEELDOMFB__u_u_c_u_DisplayClass1_0.onCompleted offset mismatch");
static_assert(offsetof(HCCEELDOMFB__u_u_c_u_DisplayClass1_0, timeout) == 0x20, "HCCEELDOMFB__u_u_c_u_DisplayClass1_0.timeout offset mismatch");
UNITYSDK_DIAG_POP
