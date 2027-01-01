#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_CTOR_OFFSET UNITYSDK_OFFSET(0xB945610)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_3_OFFSET UNITYSDK_OFFSET(0xB945620)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_strIpAddr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB945610u;
    static constexpr ::std::uintptr_t kRva_m_HttpDnsHttpRequestWithCustomHandler_b_u_3 = 0xB945620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2_TypeDefinitionIndex = 47972u;
#pragma pack(push, 1)
class HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1* CS_u_8_u_locals2; // 0x10
    ::System::String* strIpAddr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB945610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HttpDnsHttpRequestWithCustomHandler_b_u_3 { static constexpr ::std::uintptr_t rva = 0xB945620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpDnsHttpRequestWithCustomHandler>b__3"; using Fn = Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_3; };
    ::System::Void m_HttpDnsHttpRequestWithCustomHandler_b_u_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_2_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2) == 0x20, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2 size mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2, CS_u_8_u_locals2) == 0x10, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2, strIpAddr) == 0x18, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2.strIpAddr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
