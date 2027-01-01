#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NATIVECOOKIE_CTOR_OFFSET UNITYSDK_OFFSET(0x217FA930)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__NativeCookie_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40986u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_domain = 0x20u;
    static constexpr ::std::size_t kField_path = 0x28u;
    static constexpr ::std::size_t kField_creation = 0x30u;
    static constexpr ::std::size_t kField_lastAccess = 0x38u;
    static constexpr ::std::size_t kField_expires = 0x40u;
    static constexpr ::std::size_t kField_secure = 0x48u;
    static constexpr ::std::size_t kField_httpOnly = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FA930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__NativeCookie_TypeDefinitionIndex = 40986u;
#pragma pack(push, 1)
class BrowserNative__NativeCookie : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* value; // 0x18
    ::System::String* domain; // 0x20
    ::System::String* path; // 0x28
    ::System::String* creation; // 0x30
    ::System::String* lastAccess; // 0x38
    ::System::String* expires; // 0x40
    ::System::Byte secure; // 0x48
    ::System::Byte httpOnly; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NATIVECOOKIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NATIVECOOKIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__NativeCookie) == 0x50, "BrowserNative__NativeCookie size mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, name) == 0x10, "BrowserNative__NativeCookie.name offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, value) == 0x18, "BrowserNative__NativeCookie.value offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, domain) == 0x20, "BrowserNative__NativeCookie.domain offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, path) == 0x28, "BrowserNative__NativeCookie.path offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, creation) == 0x30, "BrowserNative__NativeCookie.creation offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, lastAccess) == 0x38, "BrowserNative__NativeCookie.lastAccess offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, expires) == 0x40, "BrowserNative__NativeCookie.expires offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, secure) == 0x48, "BrowserNative__NativeCookie.secure offset mismatch");
static_assert(offsetof(BrowserNative__NativeCookie, httpOnly) == 0x49, "BrowserNative__NativeCookie.httpOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
