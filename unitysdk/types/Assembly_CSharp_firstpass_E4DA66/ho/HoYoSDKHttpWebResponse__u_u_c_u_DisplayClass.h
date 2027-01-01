#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB94F0C0)
#define MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_DOHTTPREQUEST_B_1_OFFSET UNITYSDK_OFFSET(0xB94F5A0)

namespace MiHoYo::SDK::HttpDns {
namespace offsets {
struct HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_responseHeaderStream = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94F0C0u;
    static constexpr ::std::uintptr_t kRva_m_DoHttpRequest_b_u_1 = 0xB94F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 48571u;
#pragma pack(push, 1)
class HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::IO::Stream* responseHeaderStream; // 0x10
    ::MiHoYo::SDK::HttpDns::HoYoSDKHttpWebResponse* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoHttpRequest_b_u_1 = ::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_m_DoHttpRequest_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB94F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoHttpRequest>b__1"; using Fn = Fn_m_DoHttpRequest_b_u_1; };
    ::System::UInt64 m_DoHttpRequest_b_u_1(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_DOHTTPREQUEST_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNS_HOYOSDKHTTPWEBRESPONSE_U_U_C_U_DISPLAYCLASS4_0_DOHTTPREQUEST_B_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0) == 0x20, "HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0, responseHeaderStream) == 0x10, "HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0.responseHeaderStream offset mismatch");
static_assert(offsetof(HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "HoYoSDKHttpWebResponse__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HttpDns
