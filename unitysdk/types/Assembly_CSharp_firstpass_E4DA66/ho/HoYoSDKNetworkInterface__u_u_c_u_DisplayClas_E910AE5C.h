#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB9454C0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_2_OFFSET UNITYSDK_OFFSET(0xB9454F0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47971u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_uri = 0x18u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9454C0u;
    static constexpr ::std::uintptr_t kRva_m_HttpDnsHttpRequestWithCustomHandler_b_u_2 = 0xB9454F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1_TypeDefinitionIndex = 47971u;
#pragma pack(push, 1)
class HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0* CS_u_8_u_locals1; // 0x10
    ::System::Uri* uri; // 0x18
    ::System::Action* timeoutCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9454C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_2 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_HttpDnsHttpRequestWithCustomHandler_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB9454F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpDnsHttpRequestWithCustomHandler>b__2"; using Fn = Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_2; };
    ::System::Void m_HttpDnsHttpRequestWithCustomHandler_b_u_2(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_1_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1) == 0x28, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1 size mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1, CS_u_8_u_locals1) == 0x10, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1, uri) == 0x18, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1.uri offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1, timeoutCallback) == 0x20, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1.timeoutCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
