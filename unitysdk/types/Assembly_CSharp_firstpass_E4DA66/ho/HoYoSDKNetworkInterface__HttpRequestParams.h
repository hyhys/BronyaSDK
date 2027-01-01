#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xB945EF0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkInterface__HttpRequestParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47968u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strHeaders = 0x10u;
    static constexpr ::std::size_t kField_m_strIpAddr = 0x18u;
    static constexpr ::std::size_t kField_m_strMethodName = 0x20u;
    static constexpr ::std::size_t kField_m_strUrl = 0x28u;
    static constexpr ::std::size_t kField_m_strOptions = 0x30u;
    static constexpr ::std::size_t kField_m_arraBody = 0x38u;
    static constexpr ::std::size_t kField_m_nRecvTimeout = 0x40u;
    static constexpr ::std::size_t kField_m_nPort = 0x44u;
    static constexpr ::std::size_t kField_m_nConnectTimeout = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB945EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkInterface__HttpRequestParams_TypeDefinitionIndex = 47968u;
#pragma pack(push, 1)
class HoYoSDKNetworkInterface__HttpRequestParams : public ::Il2CppObject {
public:
    ::System::String* m_strHeaders; // 0x10
    ::System::String* m_strIpAddr; // 0x18
    ::System::String* m_strMethodName; // 0x20
    ::System::String* m_strUrl; // 0x28
    ::System::String* m_strOptions; // 0x30
    ::Il2CppArray<::System::Byte>* m_arraBody; // 0x38
    ::System::Int32 m_nRecvTimeout; // 0x40
    ::System::Int32 m_nPort; // 0x44
    ::System::Int32 m_nConnectTimeout; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB945EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkInterface__HttpRequestParams) == 0x50, "HoYoSDKNetworkInterface__HttpRequestParams size mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_strHeaders) == 0x10, "HoYoSDKNetworkInterface__HttpRequestParams.m_strHeaders offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_strIpAddr) == 0x18, "HoYoSDKNetworkInterface__HttpRequestParams.m_strIpAddr offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_strMethodName) == 0x20, "HoYoSDKNetworkInterface__HttpRequestParams.m_strMethodName offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_strUrl) == 0x28, "HoYoSDKNetworkInterface__HttpRequestParams.m_strUrl offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_strOptions) == 0x30, "HoYoSDKNetworkInterface__HttpRequestParams.m_strOptions offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_arraBody) == 0x38, "HoYoSDKNetworkInterface__HttpRequestParams.m_arraBody offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_nRecvTimeout) == 0x40, "HoYoSDKNetworkInterface__HttpRequestParams.m_nRecvTimeout offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_nPort) == 0x44, "HoYoSDKNetworkInterface__HttpRequestParams.m_nPort offset mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface__HttpRequestParams, m_nConnectTimeout) == 0x48, "HoYoSDKNetworkInterface__HttpRequestParams.m_nConnectTimeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
