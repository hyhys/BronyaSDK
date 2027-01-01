#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketResponseCallback.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E7460)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_SAFEENQUEUECALLBACK_B_1_OFFSET UNITYSDK_OFFSET(0xB9E7470)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass55_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48282u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cbk = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E7460u;
    static constexpr ::std::uintptr_t kRva_m_SafeEnqueueCallback_b_u_1 = 0xB9E7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass55_1_TypeDefinitionIndex = 48282u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass55_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__PacketResponseCallback cbk; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass55_0* CS_u_8_u_locals1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeEnqueueCallback_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SafeEnqueueCallback_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9E7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeEnqueueCallback>b__1"; using Fn = Fn_m_SafeEnqueueCallback_b_u_1; };
    ::System::Void m_SafeEnqueueCallback_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_SAFEENQUEUECALLBACK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS55_1_SAFEENQUEUECALLBACK_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass55_1) == 0x30, "SecurityTunnel__u_u_c_u_DisplayClass55_1 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass55_1, cbk) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass55_1.cbk offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass55_1, CS_u_8_u_locals1) == 0x28, "SecurityTunnel__u_u_c_u_DisplayClass55_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
