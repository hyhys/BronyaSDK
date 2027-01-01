#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET UNITYSDK_OFFSET(0x217FC5B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217FC5F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x217FCBE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_INIT_OFFSET UNITYSDK_OFFSET(0x217FC5A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_DELETE_OFFSET UNITYSDK_OFFSET(0x217FC840)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_UPDATE_OFFSET UNITYSDK_OFFSET(0x217FC8D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET UNITYSDK_OFFSET(0x217FC680)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET_2 UNITYSDK_OFFSET(0x217FCA50)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Cookie_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41075u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_cookies = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_original = 0x28u;
    static constexpr ::std::size_t kField_path = 0x30u;
    static constexpr ::std::size_t kField_domain = 0x38u;
    static constexpr ::std::size_t kField_creation = 0x40u;
    static constexpr ::std::size_t kField_expires = 0x48u;
    static constexpr ::std::size_t kField_secure = 0x58u;
    static constexpr ::std::size_t kField_httpOnly = 0x59u;
    static constexpr ::std::size_t kField_lastAccess = 0x60u;
    static constexpr ::std::uint32_t kStatic_dateRegex = 0x190A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FC5B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217FC5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217FCBE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x217FC5A0u;
    static constexpr ::std::uintptr_t kRva_Delete = 0x217FC840u;
    static constexpr ::std::uintptr_t kRva_Update = 0x217FC8D0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x217FC680u;
    static constexpr ::std::uintptr_t kRva_Copy_2 = 0x217FCA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cookie_TypeDefinitionIndex = 41075u;
#pragma pack(push, 1)
class Cookie : public ::Il2CppObject {
public:
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::Cookie__u_u_c;
    ::System::String* value; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::CookieManager* cookies; // 0x18
    ::System::String* name; // 0x20
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie* original; // 0x28
    ::System::String* path; // 0x30
    ::System::String* domain; // 0x38
    ::System::DateTime creation; // 0x40
    ::std::uint8_t expires[0x10]; // 0x48 (opaque: System.Nullable<System.DateTime>)
    ::System::Boolean secure; // 0x58
    ::System::Boolean httpOnly; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::System::DateTime lastAccess; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_dateRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie_TypeDefinitionIndex, 0x190A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::EmbeddedBrowser::CookieManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217FC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ZenFulcrum::EmbeddedBrowser::CookieManager* a1, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217FCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x217FC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Delete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Delete { static constexpr ::std::uintptr_t rva = 0x217FC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delete"; using Fn = Fn_Delete; };
    ::System::Void Delete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_DELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_DELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x217FC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, ::ZenFulcrum::EmbeddedBrowser::Cookie*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x217FC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::System::Void Copy(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie* a1, ::ZenFulcrum::EmbeddedBrowser::Cookie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, ::ZenFulcrum::EmbeddedBrowser::Cookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Copy_2 = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Cookie*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*);
    struct Hook_Copy_2 { static constexpr ::std::uintptr_t rva = 0x217FCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy_2; };
    static ::System::Void Copy_2(::ZenFulcrum::EmbeddedBrowser::Cookie* a1, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Cookie*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIE_COPY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cookie) == 0x68, "Cookie size mismatch");
static_assert(offsetof(Cookie, value) == 0x10, "Cookie.value offset mismatch");
static_assert(offsetof(Cookie, cookies) == 0x18, "Cookie.cookies offset mismatch");
static_assert(offsetof(Cookie, name) == 0x20, "Cookie.name offset mismatch");
static_assert(offsetof(Cookie, original) == 0x28, "Cookie.original offset mismatch");
static_assert(offsetof(Cookie, path) == 0x30, "Cookie.path offset mismatch");
static_assert(offsetof(Cookie, domain) == 0x38, "Cookie.domain offset mismatch");
static_assert(offsetof(Cookie, creation) == 0x40, "Cookie.creation offset mismatch");
static_assert(offsetof(Cookie, expires) == 0x48, "Cookie.expires offset mismatch");
static_assert(offsetof(Cookie, secure) == 0x58, "Cookie.secure offset mismatch");
static_assert(offsetof(Cookie, httpOnly) == 0x59, "Cookie.httpOnly offset mismatch");
static_assert(offsetof(Cookie, lastAccess) == 0x60, "Cookie.lastAccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
