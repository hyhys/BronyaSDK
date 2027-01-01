#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9487C0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkNative__HttpResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47975u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_response = 0x10u;
    static constexpr ::std::size_t kField_header_response = 0x18u;
    static constexpr ::std::size_t kField_http_code = 0x20u;
    static constexpr ::std::size_t kField_error_code = 0x24u;
    static constexpr ::std::size_t kField_error_msg = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9487C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkNative__HttpResponse_TypeDefinitionIndex = 47975u;
#pragma pack(push, 1)
class HoYoSDKNetworkNative__HttpResponse : public ::Il2CppObject {
public:
    ::System::String* response; // 0x10
    ::System::String* header_response; // 0x18
    ::System::Int32 http_code; // 0x20
    ::System::Int32 error_code; // 0x24
    ::System::String* error_msg; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9487C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkNative__HttpResponse) == 0x30, "HoYoSDKNetworkNative__HttpResponse size mismatch");
static_assert(offsetof(HoYoSDKNetworkNative__HttpResponse, response) == 0x10, "HoYoSDKNetworkNative__HttpResponse.response offset mismatch");
static_assert(offsetof(HoYoSDKNetworkNative__HttpResponse, header_response) == 0x18, "HoYoSDKNetworkNative__HttpResponse.header_response offset mismatch");
static_assert(offsetof(HoYoSDKNetworkNative__HttpResponse, http_code) == 0x20, "HoYoSDKNetworkNative__HttpResponse.http_code offset mismatch");
static_assert(offsetof(HoYoSDKNetworkNative__HttpResponse, error_code) == 0x24, "HoYoSDKNetworkNative__HttpResponse.error_code offset mismatch");
static_assert(offsetof(HoYoSDKNetworkNative__HttpResponse, error_msg) == 0x28, "HoYoSDKNetworkNative__HttpResponse.error_msg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
