#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_COOKIEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C59E0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKWebView__CookieInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48647u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_domain = 0x20u;
    static constexpr ::std::size_t kField_expires = 0x28u;
    static constexpr ::std::size_t kField_http_only = 0x30u;
    static constexpr ::std::size_t kField_secure = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C59E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKWebView__CookieInfo_TypeDefinitionIndex = 48647u;
#pragma pack(push, 1)
class HoYoSDKWebView__CookieInfo : public ::Il2CppObject {
public:
    ::System::String* key; // 0x10
    ::System::String* value; // 0x18
    ::System::String* domain; // 0x20
    ::System::String* expires; // 0x28
    ::System::Boolean http_only; // 0x30
    ::System::Boolean secure; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_COOKIEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_COOKIEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKWebView__CookieInfo) == 0x38, "HoYoSDKWebView__CookieInfo size mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, key) == 0x10, "HoYoSDKWebView__CookieInfo.key offset mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, value) == 0x18, "HoYoSDKWebView__CookieInfo.value offset mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, domain) == 0x20, "HoYoSDKWebView__CookieInfo.domain offset mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, expires) == 0x28, "HoYoSDKWebView__CookieInfo.expires offset mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, http_only) == 0x30, "HoYoSDKWebView__CookieInfo.http_only offset mismatch");
static_assert(offsetof(HoYoSDKWebView__CookieInfo, secure) == 0x31, "HoYoSDKWebView__CookieInfo.secure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
