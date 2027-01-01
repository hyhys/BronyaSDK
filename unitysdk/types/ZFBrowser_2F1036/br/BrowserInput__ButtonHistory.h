#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x217F0880)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_BUTTONPRESS_OFFSET UNITYSDK_OFFSET(0x217F1490)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserInput__ButtonHistory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastPosition = 0x10u;
    static constexpr ::std::size_t kField_lastPressTime = 0x1Cu;
    static constexpr ::std::size_t kField_repeatCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F0880u;
    static constexpr ::std::uintptr_t kRva_ButtonPress = 0x217F1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserInput__ButtonHistory_TypeDefinitionIndex = 40958u;
#pragma pack(push, 1)
class BrowserInput__ButtonHistory : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 lastPosition; // 0x10
    ::System::Single lastPressTime; // 0x1C
    ::System::Int32 repeatCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ButtonPress = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ButtonPress { static constexpr ::std::uintptr_t rva = 0x217F1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ButtonPress"; using Fn = Fn_ButtonPress; };
    ::System::Void ButtonPress(::UnityEngine::Vector3 a1, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI* a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_BUTTONPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUT_BUTTONHISTORY_BUTTONPRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserInput__ButtonHistory) == 0x28, "BrowserInput__ButtonHistory size mismatch");
static_assert(offsetof(BrowserInput__ButtonHistory, lastPosition) == 0x10, "BrowserInput__ButtonHistory.lastPosition offset mismatch");
static_assert(offsetof(BrowserInput__ButtonHistory, lastPressTime) == 0x1C, "BrowserInput__ButtonHistory.lastPressTime offset mismatch");
static_assert(offsetof(BrowserInput__ButtonHistory, repeatCount) == 0x20, "BrowserInput__ButtonHistory.repeatCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
