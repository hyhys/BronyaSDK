#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNAVSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x217EC580)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNavState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41159u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x10u;
    static constexpr ::std::size_t kField_canGoForward = 0x18u;
    static constexpr ::std::size_t kField_loading = 0x19u;
    static constexpr ::std::size_t kField_canGoBack = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EC580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNavState_TypeDefinitionIndex = 41159u;
#pragma pack(push, 1)
class BrowserNavState : public ::Il2CppObject {
public:
    ::System::String* url; // 0x10
    ::System::Boolean canGoForward; // 0x18
    ::System::Boolean loading; // 0x19
    ::System::Boolean canGoBack; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNAVSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNAVSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNavState) == 0x20, "BrowserNavState size mismatch");
static_assert(offsetof(BrowserNavState, url) == 0x10, "BrowserNavState.url offset mismatch");
static_assert(offsetof(BrowserNavState, canGoForward) == 0x18, "BrowserNavState.canGoForward offset mismatch");
static_assert(offsetof(BrowserNavState, loading) == 0x19, "BrowserNavState.loading offset mismatch");
static_assert(offsetof(BrowserNavState, canGoBack) == 0x1A, "BrowserNavState.canGoBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
