#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21173B10)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_INNERREAD_B_0_OFFSET UNITYSDK_OFFSET(0x21173B20)

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2440u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_len = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21173B10u;
    static constexpr ::std::uintptr_t kRva_m_InnerRead_b_u_0 = 0x21173B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0_TypeDefinitionIndex = 2440u;
#pragma pack(push, 1)
class MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0 : public ::Il2CppObject {
public:
    ::Mono::Net::Security::MobileAuthenticatedStream* u_u_4_u_this; // 0x10
    ::System::Int32 len; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21173B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InnerRead_b_u_0 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_InnerRead_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21173B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InnerRead>b__0"; using Fn = Fn_m_InnerRead_b_u_0; };
    ::System::Int32 m_InnerRead_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_INNERREAD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_U_U_C_U_DISPLAYCLASS66_0_INNERREAD_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0) == 0x20, "MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0 size mismatch");
static_assert(offsetof(MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0, u_u_4_u_this) == 0x10, "MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0, len) == 0x18, "MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0.len offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
