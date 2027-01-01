#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERFOCUSSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x217EC570)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserFocusState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41158u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_focusedTagName = 0x10u;
    static constexpr ::std::size_t kField_hasKeyboardFocus = 0x18u;
    static constexpr ::std::size_t kField_focusedNodeEditable = 0x19u;
    static constexpr ::std::size_t kField_hasMouseFocus = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EC570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserFocusState_TypeDefinitionIndex = 41158u;
#pragma pack(push, 1)
class BrowserFocusState : public ::Il2CppObject {
public:
    ::System::String* focusedTagName; // 0x10
    ::System::Boolean hasKeyboardFocus; // 0x18
    ::System::Boolean focusedNodeEditable; // 0x19
    ::System::Boolean hasMouseFocus; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERFOCUSSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERFOCUSSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserFocusState) == 0x20, "BrowserFocusState size mismatch");
static_assert(offsetof(BrowserFocusState, focusedTagName) == 0x10, "BrowserFocusState.focusedTagName offset mismatch");
static_assert(offsetof(BrowserFocusState, hasKeyboardFocus) == 0x18, "BrowserFocusState.hasKeyboardFocus offset mismatch");
static_assert(offsetof(BrowserFocusState, focusedNodeEditable) == 0x19, "BrowserFocusState.focusedNodeEditable offset mismatch");
static_assert(offsetof(BrowserFocusState, hasMouseFocus) == 0x1A, "BrowserFocusState.hasMouseFocus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
