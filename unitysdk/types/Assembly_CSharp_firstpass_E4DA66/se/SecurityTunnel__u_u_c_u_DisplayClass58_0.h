#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E0EB0)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_TRYWRITE_B_0_OFFSET UNITYSDK_OFFSET(0xB9E76A0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48286u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bytes = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E0EB0u;
    static constexpr ::std::uintptr_t kRva_m_TryWrite_b_u_0 = 0xB9E76A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 48286u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* bytes; // 0x10
    ::MiHoYo::SDK::SecurityTunnel* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryWrite_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryWrite_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryWrite>b__0"; using Fn = Fn_m_TryWrite_b_u_0; };
    ::System::Void m_TryWrite_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_TRYWRITE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS58_0_TRYWRITE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass58_0) == 0x20, "SecurityTunnel__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass58_0, bytes) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass58_0.bytes offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass58_0, u_u_4_u_this) == 0x18, "SecurityTunnel__u_u_c_u_DisplayClass58_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
