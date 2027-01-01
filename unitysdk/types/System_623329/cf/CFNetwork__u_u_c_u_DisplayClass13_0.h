#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21168270)
#define MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_EXECUTEPROXYAUTOCONFIGURATIONURL_B_0_OFFSET UNITYSDK_OFFSET(0x21168F40)

namespace Mono::Net {
namespace offsets {
struct CFNetwork__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxies = 0x10u;
    static constexpr ::std::size_t kField_runLoop = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21168270u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteProxyAutoConfigurationURL_b_u_0 = 0x21168F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNetwork__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 2421u;
#pragma pack(push, 1)
class CFNetwork__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::Mono::Net::CFProxy*>* proxies; // 0x10
    ::Mono::Net::CFRunLoop* runLoop; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21168270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteProxyAutoConfigurationURL_b_u_0 = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_ExecuteProxyAutoConfigurationURL_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21168F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteProxyAutoConfigurationURL>b__0"; using Fn = Fn_m_ExecuteProxyAutoConfigurationURL_b_u_0; };
    ::System::Void m_ExecuteProxyAutoConfigurationURL_b_u_0(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_EXECUTEPROXYAUTOCONFIGURATIONURL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNETWORK_U_U_C_U_DISPLAYCLASS13_0_EXECUTEPROXYAUTOCONFIGURATIONURL_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNetwork__u_u_c_u_DisplayClass13_0) == 0x20, "CFNetwork__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(CFNetwork__u_u_c_u_DisplayClass13_0, proxies) == 0x10, "CFNetwork__u_u_c_u_DisplayClass13_0.proxies offset mismatch");
static_assert(offsetof(CFNetwork__u_u_c_u_DisplayClass13_0, runLoop) == 0x18, "CFNetwork__u_u_c_u_DisplayClass13_0.runLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
