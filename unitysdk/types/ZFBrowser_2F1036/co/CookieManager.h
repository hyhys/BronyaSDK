#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x217E1BC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_GETCOOKIES_OFFSET UNITYSDK_OFFSET(0x217FD830)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CB_GETCOOKIEFUNC_OFFSET UNITYSDK_OFFSET(0x217FD460)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0x217FDAA0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CookieManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41077u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_browser = 0x10u;
    static constexpr ::std::uint32_t kStatic_currentFetch = 0x192E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E1BC0u;
    static constexpr ::std::uintptr_t kRva_GetCookies = 0x217FD830u;
    static constexpr ::std::uintptr_t kRva_CB_GetCookieFunc = 0x217FD460u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0x217FDAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieManager_TypeDefinitionIndex = 41077u;
#pragma pack(push, 1)
class CookieManager : public ::Il2CppObject {
public:
    using CookieFetch = ::ZenFulcrum::EmbeddedBrowser::CookieManager__CookieFetch;
    using u_u_O = ::ZenFulcrum::EmbeddedBrowser::CookieManager__u_u_O;
    using u_u_c_u_DisplayClass5_0 = ::ZenFulcrum::EmbeddedBrowser::CookieManager__u_u_c_u_DisplayClass5_0;
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::CookieManager__CookieFetch** StaticGet_currentFetch() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::CookieManager__CookieFetch**>(::Il2CppClass::GetStaticFieldFromIndex(CookieManager_TypeDefinitionIndex, 0x192E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCookies { static constexpr ::std::uintptr_t rva = 0x217FD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookies"; using Fn = Fn_GetCookies; };
    ::Il2CppObject* GetCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_GETCOOKIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_GETCOOKIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CB_GetCookieFunc = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*);
    struct Hook_CB_GetCookieFunc { static constexpr ::std::uintptr_t rva = 0x217FD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_GetCookieFunc"; using Fn = Fn_CB_GetCookieFunc; };
    static ::System::Void CB_GetCookieFunc(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CB_GETCOOKIEFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CB_GETCOOKIEFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0x217FDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieManager) == 0x18, "CookieManager size mismatch");
static_assert(offsetof(CookieManager, browser) == 0x10, "CookieManager.browser offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
