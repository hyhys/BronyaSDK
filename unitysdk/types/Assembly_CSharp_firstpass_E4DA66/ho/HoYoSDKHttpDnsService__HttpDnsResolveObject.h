#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9436D0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__HttpDnsResolveObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47955u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_host = 0x10u;
    static constexpr ::std::size_t kField_client_ip = 0x18u;
    static constexpr ::std::size_t kField_ips = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::size_t kField_ttl = 0x2Cu;
    static constexpr ::std::size_t kField_origin_ttl = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9436D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__HttpDnsResolveObject_TypeDefinitionIndex = 47955u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__HttpDnsResolveObject : public ::Il2CppObject {
public:
    ::System::String* host; // 0x10
    ::System::String* client_ip; // 0x18
    ::Il2CppList<::System::String*>* ips; // 0x20
    ::System::Int32 type; // 0x28
    ::System::Int32 ttl; // 0x2C
    ::System::Int32 origin_ttl; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9436D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__HttpDnsResolveObject) == 0x38, "HoYoSDKHttpDnsService__HttpDnsResolveObject size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, host) == 0x10, "HoYoSDKHttpDnsService__HttpDnsResolveObject.host offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, client_ip) == 0x18, "HoYoSDKHttpDnsService__HttpDnsResolveObject.client_ip offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, ips) == 0x20, "HoYoSDKHttpDnsService__HttpDnsResolveObject.ips offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, type) == 0x28, "HoYoSDKHttpDnsService__HttpDnsResolveObject.type offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, ttl) == 0x2C, "HoYoSDKHttpDnsService__HttpDnsResolveObject.ttl offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveObject, origin_ttl) == 0x30, "HoYoSDKHttpDnsService__HttpDnsResolveObject.origin_ttl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
