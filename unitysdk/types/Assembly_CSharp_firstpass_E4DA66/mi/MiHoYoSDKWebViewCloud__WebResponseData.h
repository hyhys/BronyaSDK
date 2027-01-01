#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_WEBRESPONSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xB98D080)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewCloud__WebResponseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48451u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB98D080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewCloud__WebResponseData_TypeDefinitionIndex = 48451u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewCloud__WebResponseData : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB98D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_WEBRESPONSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWCLOUD_WEBRESPONSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewCloud__WebResponseData) == 0x20, "MiHoYoSDKWebViewCloud__WebResponseData size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewCloud__WebResponseData, name) == 0x10, "MiHoYoSDKWebViewCloud__WebResponseData.name offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewCloud__WebResponseData, data) == 0x18, "MiHoYoSDKWebViewCloud__WebResponseData.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
