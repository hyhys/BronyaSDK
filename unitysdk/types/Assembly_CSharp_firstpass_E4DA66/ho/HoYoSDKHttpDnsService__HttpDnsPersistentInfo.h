#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB941190)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__HttpDnsPersistentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47959u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dns = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB941190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__HttpDnsPersistentInfo_TypeDefinitionIndex = 47959u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__HttpDnsPersistentInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsPersistentObject*>* dns; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB941190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSPERSISTENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__HttpDnsPersistentInfo) == 0x18, "HoYoSDKHttpDnsService__HttpDnsPersistentInfo size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsPersistentInfo, dns) == 0x10, "HoYoSDKHttpDnsService__HttpDnsPersistentInfo.dns offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
