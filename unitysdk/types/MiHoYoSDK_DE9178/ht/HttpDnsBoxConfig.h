#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPDNSBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3EA10)

namespace MiHoYo::SDK {
namespace offsets {
struct HttpDnsBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_httpdns_enable = 0x10u;
    static constexpr ::std::size_t kField_httpdns_cache_expire_time = 0x14u;
    static constexpr ::std::size_t kField_httpdns_env = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3EA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpDnsBoxConfig_TypeDefinitionIndex = 7970u;
#pragma pack(push, 1)
class HttpDnsBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean httpdns_enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 httpdns_cache_expire_time; // 0x14
    ::System::String* httpdns_env; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPDNSBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPDNSBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpDnsBoxConfig) == 0x20, "HttpDnsBoxConfig size mismatch");
static_assert(offsetof(HttpDnsBoxConfig, httpdns_enable) == 0x10, "HttpDnsBoxConfig.httpdns_enable offset mismatch");
static_assert(offsetof(HttpDnsBoxConfig, httpdns_cache_expire_time) == 0x14, "HttpDnsBoxConfig.httpdns_cache_expire_time offset mismatch");
static_assert(offsetof(HttpDnsBoxConfig, httpdns_env) == 0x18, "HttpDnsBoxConfig.httpdns_env offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
