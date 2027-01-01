#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9411E0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__HttpDnsPersistentObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_host = 0x10u;
    static constexpr ::std::size_t kField_ip = 0x18u;
    static constexpr ::std::size_t kField_timestamp = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9411E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__HttpDnsPersistentObject_TypeDefinitionIndex = 47958u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__HttpDnsPersistentObject : public ::Il2CppObject {
public:
    ::System::String* host; // 0x10
    ::System::String* ip; // 0x18
    ::System::Int64 timestamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9411E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__HttpDnsPersistentObject) == 0x28, "HoYoSDKHttpDnsService__HttpDnsPersistentObject size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsPersistentObject, host) == 0x10, "HoYoSDKHttpDnsService__HttpDnsPersistentObject.host offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsPersistentObject, ip) == 0x18, "HoYoSDKHttpDnsService__HttpDnsPersistentObject.ip offset mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsPersistentObject, timestamp) == 0x20, "HoYoSDKHttpDnsService__HttpDnsPersistentObject.timestamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
