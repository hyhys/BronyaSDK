#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB944EC0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0xB945050)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_1_OFFSET UNITYSDK_OFFSET(0xB9454D0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47970u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strMethod = 0x10u;
    static constexpr ::std::size_t kField_completeCallback = 0x18u;
    static constexpr ::std::size_t kField_customHttpRequestHander = 0x20u;
    static constexpr ::std::size_t kField_timeoutExternalCallback = 0x28u;
    static constexpr ::std::size_t kField_strExtraOptions = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_strUrl = 0x40u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x48u;
    static constexpr ::std::size_t kField_arraBody = 0x50u;
    static constexpr ::std::size_t kField_dicHeaders = 0x58u;
    static constexpr ::std::size_t kField_nRecvTimeout = 0x60u;
    static constexpr ::std::size_t kField_nConnectTimeout = 0x64u;
    static constexpr ::std::size_t kField_nPort = 0x68u;
    static constexpr ::std::size_t kField_bIsSkipBox = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB944EC0u;
    static constexpr ::std::uintptr_t kRva_m_HttpDnsHttpRequestWithCustomHandler_b_u_0 = 0xB945050u;
    static constexpr ::std::uintptr_t kRva_m_HttpDnsHttpRequestWithCustomHandler_b_u_1 = 0xB9454D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 47970u;
#pragma pack(push, 1)
class HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* strMethod; // 0x10
    ::Il2CppObject* completeCallback; // 0x18
    ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler* customHttpRequestHander; // 0x20
    ::System::Action* timeoutExternalCallback; // 0x28
    ::System::String* strExtraOptions; // 0x30
    ::MiHoYo::SDK::HoYoSDKNetworkInterface* u_u_4_u_this; // 0x38
    ::System::String* strUrl; // 0x40
    ::System::Action* u_u_9_u_1; // 0x48
    ::Il2CppArray<::System::Byte>* arraBody; // 0x50
    ::Il2CppDictionary<::System::String*, ::System::String*>* dicHeaders; // 0x58
    ::System::Int32 nRecvTimeout; // 0x60
    ::System::Int32 nConnectTimeout; // 0x64
    ::System::Int32 nPort; // 0x68
    ::System::Boolean bIsSkipBox; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB944EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpDnsHttpRequestWithCustomHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB945050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpDnsHttpRequestWithCustomHandler>b__0"; using Fn = Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_0; };
    ::System::Void m_HttpDnsHttpRequestWithCustomHandler_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpDnsHttpRequestWithCustomHandler_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9454D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpDnsHttpRequestWithCustomHandler>b__1"; using Fn = Fn_m_HttpDnsHttpRequestWithCustomHandler_b_u_1; };
    ::System::Void m_HttpDnsHttpRequestWithCustomHandler_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_U_U_C_U_DISPLAYCLASS12_0_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0) == 0x70, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, strMethod) == 0x10, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.strMethod offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, completeCallback) == 0x18, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.completeCallback offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, customHttpRequestHander) == 0x20, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.customHttpRequestHander offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, timeoutExternalCallback) == 0x28, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.timeoutExternalCallback offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, strExtraOptions) == 0x30, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.strExtraOptions offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x38, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, strUrl) == 0x40, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.strUrl offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, u_u_9_u_1) == 0x48, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, arraBody) == 0x50, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.arraBody offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, dicHeaders) == 0x58, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.dicHeaders offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, nRecvTimeout) == 0x60, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.nRecvTimeout offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, nConnectTimeout) == 0x64, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.nConnectTimeout offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, nPort) == 0x68, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.nPort offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0, bIsSkipBox) == 0x6C, "HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0.bIsSkipBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
