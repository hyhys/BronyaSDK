#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE6B060)
#define MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_TRYHTTPREQUESTBYHTTPDNS_B_0_OFFSET UNITYSDK_OFFSET(0x1DE6B400)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8251u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeoutCallback = 0x10u;
    static constexpr ::std::size_t kField_responseCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE6B060u;
    static constexpr ::std::uintptr_t kRva_m_TryHttpRequestByHttpDns_b_u_0 = 0x1DE6B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 8251u;
#pragma pack(push, 1)
class NetUtil__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::System::Action* timeoutCallback; // 0x10
    ::MiHoYo::SDK::NetUtil__ResponseCallback* responseCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE6B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryHttpRequestByHttpDns_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryHttpRequestByHttpDns_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE6B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryHttpRequestByHttpDns>b__0"; using Fn = Fn_m_TryHttpRequestByHttpDns_b_u_0; };
    ::System::Void m_TryHttpRequestByHttpDns_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_TRYHTTPREQUESTBYHTTPDNS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_U_U_C_U_DISPLAYCLASS22_0_TRYHTTPREQUESTBYHTTPDNS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil__u_u_c_u_DisplayClass22_0) == 0x20, "NetUtil__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(NetUtil__u_u_c_u_DisplayClass22_0, timeoutCallback) == 0x10, "NetUtil__u_u_c_u_DisplayClass22_0.timeoutCallback offset mismatch");
static_assert(offsetof(NetUtil__u_u_c_u_DisplayClass22_0, responseCallback) == 0x18, "NetUtil__u_u_c_u_DisplayClass22_0.responseCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
