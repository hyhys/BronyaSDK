#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9408E0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__HttpResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47957u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_error_msg = 0x10u;
    static constexpr ::std::size_t kField_header_response = 0x18u;
    static constexpr ::std::size_t kField_response = 0x20u;
    static constexpr ::std::size_t kField_error_code = 0x28u;
    static constexpr ::std::size_t kField_http_code = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9408E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__HttpResult_TypeDefinitionIndex = 47957u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__HttpResult : public ::Il2CppObject {
public:
    ::System::String* error_msg; // 0x10
    ::System::String* header_response; // 0x18
    ::System::String* response; // 0x20
    ::System::Int32 error_code; // 0x28
    ::System::Int32 http_code; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9408E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__HttpResult) == 0x30, "HoYoSDKHttpDnsService__HttpResult size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpResult, error_msg) == 0x10, "HoYoSDKHttpDnsService__HttpResult.error_msg offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpResult, header_response) == 0x18, "HoYoSDKHttpDnsService__HttpResult.header_response offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpResult, response) == 0x20, "HoYoSDKHttpDnsService__HttpResult.response offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpResult, error_code) == 0x28, "HoYoSDKHttpDnsService__HttpResult.error_code offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpResult, http_code) == 0x2C, "HoYoSDKHttpDnsService__HttpResult.http_code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
