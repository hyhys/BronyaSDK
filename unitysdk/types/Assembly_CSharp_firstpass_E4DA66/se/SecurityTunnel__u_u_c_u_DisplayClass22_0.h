#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__ServerAddress.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D8090)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_SAFECONNECT_B_1_OFFSET UNITYSDK_OFFSET(0xB9E6A50)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_address = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D8090u;
    static constexpr ::std::uintptr_t kRva_m_SafeConnect_b_u_1 = 0xB9E6A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 48277u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__ServerAddress address; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeConnect_b_u_1 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ServerAddress, const ::MethodInfo*);
    struct Hook_m_SafeConnect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9E6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeConnect>b__1"; using Fn = Fn_m_SafeConnect_b_u_1; };
    ::System::Boolean m_SafeConnect_b_u_1(::MiHoYo::SDK::SecurityTunnel__ServerAddress a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_SAFECONNECT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ServerAddress, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS22_0_SAFECONNECT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass22_0) == 0x20, "SecurityTunnel__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass22_0, address) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass22_0.address offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
