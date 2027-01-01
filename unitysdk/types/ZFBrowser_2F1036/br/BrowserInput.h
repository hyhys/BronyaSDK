#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/mo/MouseButton.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x217E1BD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x217EA1C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEMOUSEINPUT_OFFSET UNITYSDK_OFFSET(0x217F0890)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FEEDSCROLLING_OFFSET UNITYSDK_OFFSET(0x217F1190)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET UNITYSDK_OFFSET(0x217F0FC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET_2 UNITYSDK_OFFSET(0x217F17D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEFOCUSLOSS_OFFSET UNITYSDK_OFFSET(0x217EAE10)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FIRECOMMANDS_OFFSET UNITYSDK_OFFSET(0x217F1BA0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40957u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keysToReleaseOnFocusLoss = 0x10u;
    static constexpr ::std::size_t kField_extraEventsToInject = 0x18u;
    static constexpr ::std::size_t kField_leftClickHistory = 0x20u;
    static constexpr ::std::size_t kField_browser = 0x28u;
    static constexpr ::std::size_t kField_prevButtons = 0x30u;
    static constexpr ::std::size_t kField_lastScrollEvent = 0x34u;
    static constexpr ::std::size_t kField_accumulatedScroll = 0x38u;
    static constexpr ::std::size_t kField_prevPos = 0x40u;
    static constexpr ::std::size_t kField_kbWasFocused = 0x48u;
    static constexpr ::std::size_t kField_mouseWasFocused = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E1BD0u;
    static constexpr ::std::uintptr_t kRva_HandleInput = 0x217EA1C0u;
    static constexpr ::std::uintptr_t kRva_HandleMouseInput = 0x217F0890u;
    static constexpr ::std::uintptr_t kRva_FeedScrolling = 0x217F1190u;
    static constexpr ::std::uintptr_t kRva_HandleKeyInput = 0x217F0FC0u;
    static constexpr ::std::uintptr_t kRva_HandleKeyInput_2 = 0x217F17D0u;
    static constexpr ::std::uintptr_t kRva_HandleFocusLoss = 0x217EAE10u;
    static constexpr ::std::uintptr_t kRva_FireCommands = 0x217F1BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserInput_TypeDefinitionIndex = 40957u;
#pragma pack(push, 1)
class BrowserInput : public ::Il2CppObject {
public:
    using ButtonHistory = ::ZenFulcrum::EmbeddedBrowser::BrowserInput__ButtonHistory;
    ::Il2CppObject* keysToReleaseOnFocusLoss; // 0x10
    ::Il2CppList<::UnityEngine::Event*>* extraEventsToInject; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::BrowserInput__ButtonHistory* leftClickHistory; // 0x20
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x28
    ::ZenFulcrum::EmbeddedBrowser::MouseButton prevButtons; // 0x30
    ::System::Single lastScrollEvent; // 0x34
    ::UnityEngine::Vector2 accumulatedScroll; // 0x38
    ::UnityEngine::Vector2 prevPos; // 0x40
    ::System::Boolean kbWasFocused; // 0x48
    ::System::Boolean mouseWasFocused; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleInput { static constexpr ::std::uintptr_t rva = 0x217EA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleInput"; using Fn = Fn_HandleInput; };
    ::System::Void HandleInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleMouseInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleMouseInput { static constexpr ::std::uintptr_t rva = 0x217F0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleMouseInput"; using Fn = Fn_HandleMouseInput; };
    ::System::Void HandleMouseInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEMOUSEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEMOUSEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FeedScrolling = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FeedScrolling { static constexpr ::std::uintptr_t rva = 0x217F1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FeedScrolling"; using Fn = Fn_FeedScrolling; };
    ::System::Void FeedScrolling(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FEEDSCROLLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FEEDSCROLLING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleKeyInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleKeyInput { static constexpr ::std::uintptr_t rva = 0x217F0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyInput"; using Fn = Fn_HandleKeyInput; };
    ::System::Void HandleKeyInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleKeyInput_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Event*>*, const ::MethodInfo*);
    struct Hook_HandleKeyInput_2 { static constexpr ::std::uintptr_t rva = 0x217F17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyInput"; using Fn = Fn_HandleKeyInput_2; };
    ::System::Void HandleKeyInput_2(::Il2CppList<::UnityEngine::Event*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Event*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEKEYINPUT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleFocusLoss = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleFocusLoss { static constexpr ::std::uintptr_t rva = 0x217EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleFocusLoss"; using Fn = Fn_HandleFocusLoss; };
    ::System::Void HandleFocusLoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEFOCUSLOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_HANDLEFOCUSLOSS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireCommands = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_FireCommands { static constexpr ::std::uintptr_t rva = 0x217F1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireCommands"; using Fn = Fn_FireCommands; };
    ::System::Void FireCommands(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FIRECOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_FIRECOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserInput) == 0x50, "BrowserInput size mismatch");
static_assert(offsetof(BrowserInput, keysToReleaseOnFocusLoss) == 0x10, "BrowserInput.keysToReleaseOnFocusLoss offset mismatch");
static_assert(offsetof(BrowserInput, extraEventsToInject) == 0x18, "BrowserInput.extraEventsToInject offset mismatch");
static_assert(offsetof(BrowserInput, leftClickHistory) == 0x20, "BrowserInput.leftClickHistory offset mismatch");
static_assert(offsetof(BrowserInput, browser) == 0x28, "BrowserInput.browser offset mismatch");
static_assert(offsetof(BrowserInput, prevButtons) == 0x30, "BrowserInput.prevButtons offset mismatch");
static_assert(offsetof(BrowserInput, lastScrollEvent) == 0x34, "BrowserInput.lastScrollEvent offset mismatch");
static_assert(offsetof(BrowserInput, accumulatedScroll) == 0x38, "BrowserInput.accumulatedScroll offset mismatch");
static_assert(offsetof(BrowserInput, prevPos) == 0x40, "BrowserInput.prevPos offset mismatch");
static_assert(offsetof(BrowserInput, kbWasFocused) == 0x48, "BrowserInput.kbWasFocused offset mismatch");
static_assert(offsetof(BrowserInput, mouseWasFocused) == 0x49, "BrowserInput.mouseWasFocused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
