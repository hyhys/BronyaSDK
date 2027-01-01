#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9436F0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__HttpDnsResolveResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47956u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dns = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9436F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKHttpDnsService__HttpDnsResolveResult_TypeDefinitionIndex = 47956u;
#pragma pack(push, 1)
class HoYoSDKHttpDnsService__HttpDnsResolveResult : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::HoYoSDKHttpDnsService__HttpDnsResolveObject*>* dns; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9436F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_HTTPDNSRESOLVERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKHttpDnsService__HttpDnsResolveResult) == 0x18, "HoYoSDKHttpDnsService__HttpDnsResolveResult size mismatch");
static_assert(offsetof(HoYoSDKHttpDnsService__HttpDnsResolveResult, dns) == 0x10, "HoYoSDKHttpDnsService__HttpDnsResolveResult.dns offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
