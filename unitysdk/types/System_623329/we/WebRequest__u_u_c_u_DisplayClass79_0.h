#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2124E0B0)
#define SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_GETRESPONSEASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x2124F540)

namespace System::Net {
namespace offsets {
struct WebRequest__u_u_c_u_DisplayClass79_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentUser = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2124E0B0u;
    static constexpr ::std::uintptr_t kRva_m_GetResponseAsync_b_u_1 = 0x2124F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequest__u_u_c_u_DisplayClass79_0_TypeDefinitionIndex = 2771u;
#pragma pack(push, 1)
class WebRequest__u_u_c_u_DisplayClass79_0 : public ::Il2CppObject {
public:
    ::System::Security::Principal::WindowsIdentity* currentUser; // 0x10
    ::System::Net::WebRequest* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2124E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResponseAsync_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetResponseAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x2124F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResponseAsync>b__1"; using Fn = Fn_m_GetResponseAsync_b_u_1; };
    ::Il2CppObject* m_GetResponseAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_GETRESPONSEASYNC_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUEST_U_U_C_U_DISPLAYCLASS79_0_GETRESPONSEASYNC_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequest__u_u_c_u_DisplayClass79_0) == 0x20, "WebRequest__u_u_c_u_DisplayClass79_0 size mismatch");
static_assert(offsetof(WebRequest__u_u_c_u_DisplayClass79_0, currentUser) == 0x10, "WebRequest__u_u_c_u_DisplayClass79_0.currentUser offset mismatch");
static_assert(offsetof(WebRequest__u_u_c_u_DisplayClass79_0, u_u_4_u_this) == 0x18, "WebRequest__u_u_c_u_DisplayClass79_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
