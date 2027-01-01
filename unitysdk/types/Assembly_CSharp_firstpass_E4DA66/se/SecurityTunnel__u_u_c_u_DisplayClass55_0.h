#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E0CA0)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_SAFEENQUEUECALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xB9E7170)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48281u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_packet = 0x18u;
    static constexpr ::std::size_t kField_id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E0CA0u;
    static constexpr ::std::uintptr_t kRva_m_SafeEnqueueCallback_b_u_0 = 0xB9E7170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 48281u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__Packet* packet; // 0x18
    ::System::UInt64 id; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeEnqueueCallback_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*);
    struct Hook_m_SafeEnqueueCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9E7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeEnqueueCallback>b__0"; using Fn = Fn_m_SafeEnqueueCallback_b_u_0; };
    ::System::Void m_SafeEnqueueCallback_b_u_0(::Il2CppObject* a1, ::System::Timers::ElapsedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_SAFEENQUEUECALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_0_SAFEENQUEUECALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass55_0) == 0x28, "SecurityTunnel__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass55_0, u_u_4_u_this) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass55_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass55_0, packet) == 0x18, "SecurityTunnel__u_u_c_u_DisplayClass55_0.packet offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass55_0, id) == 0x20, "SecurityTunnel__u_u_c_u_DisplayClass55_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
