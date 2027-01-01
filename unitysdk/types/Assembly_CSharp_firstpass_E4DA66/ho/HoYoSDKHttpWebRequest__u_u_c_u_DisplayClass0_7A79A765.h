#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET UNITYSDK_OFFSET(0xB94DB40)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_GETRESPONSE_B_1_OFFSET UNITYSDK_OFFSET(0xB94EAE0)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48577u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_handler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94DB40u;
    static constexpr ::std::uintptr_t kRva_m_GetResponse_b_u_1 = 0xB94EAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2_TypeDefinitionIndex = 48577u;
#pragma pack(push, 1)
class HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_1* CS_u_8_u_locals2; // 0x10
    ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler* handler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResponse_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetResponse_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB94EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResponse>b__1"; using Fn = Fn_m_GetResponse_b_u_1; };
    ::System::Void m_GetResponse_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_GETRESPONSE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBREQUEST_U_U_C_U_DISPLAYCLASS0_2_GETRESPONSE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2) == 0x20, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2 size mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2, CS_u_8_u_locals2) == 0x10, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2, handler) == 0x18, "HoYoSDKHttpWebRequest__u_u_c_u_DisplayClass0_2.handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
