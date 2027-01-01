#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_COOKIEFETCH_CTOR_OFFSET UNITYSDK_OFFSET(0x217FDA80)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CookieManager__CookieFetch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41078u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manager = 0x10u;
    static constexpr ::std::size_t kField_result = 0x18u;
    static constexpr ::std::size_t kField_nativeCB = 0x20u;
    static constexpr ::std::size_t kField_promise = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FDA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieManager__CookieFetch_TypeDefinitionIndex = 41078u;
#pragma pack(push, 1)
class CookieManager__CookieFetch : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::CookieManager* manager; // 0x10
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::Cookie*>* result; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__GetCookieFunc* nativeCB; // 0x20
    ::Il2CppObject* promise; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_COOKIEFETCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_COOKIEFETCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieManager__CookieFetch) == 0x30, "CookieManager__CookieFetch size mismatch");
static_assert(offsetof(CookieManager__CookieFetch, manager) == 0x10, "CookieManager__CookieFetch.manager offset mismatch");
static_assert(offsetof(CookieManager__CookieFetch, result) == 0x18, "CookieManager__CookieFetch.result offset mismatch");
static_assert(offsetof(CookieManager__CookieFetch, nativeCB) == 0x20, "CookieManager__CookieFetch.nativeCB offset mismatch");
static_assert(offsetof(CookieManager__CookieFetch, promise) == 0x28, "CookieManager__CookieFetch.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
