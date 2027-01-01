#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/bu/Button.h"

#define SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x20F05060)
#define SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x20F04FF0)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct MultiTapButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39614u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastTap = 0x110u;
    static constexpr ::std::size_t kField__tapCount = 0x114u;
    static constexpr ::std::size_t kField_RequiredTapCount = 0x118u;
    static constexpr ::std::size_t kField_ResetTime = 0x11Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F05060u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x20F04FF0u;
    static constexpr int kSlot_OnPointerClick = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiTapButton_TypeDefinitionIndex = 39614u;
#pragma pack(push, 1)
class MultiTapButton : public ::UnityEngine::UI::Button {
public:
    ::System::Single _lastTap; // 0x110
    ::System::Int32 _tapCount; // 0x114
    ::System::Int32 RequiredTapCount; // 0x118
    ::System::Single ResetTime; // 0x11C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F05060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x20F04FF0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_MULTITAPBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiTapButton) == 0x120, "MultiTapButton size mismatch");
static_assert(offsetof(MultiTapButton, _lastTap) == 0x110, "MultiTapButton._lastTap offset mismatch");
static_assert(offsetof(MultiTapButton, _tapCount) == 0x114, "MultiTapButton._tapCount offset mismatch");
static_assert(offsetof(MultiTapButton, RequiredTapCount) == 0x118, "MultiTapButton.RequiredTapCount offset mismatch");
static_assert(offsetof(MultiTapButton, ResetTime) == 0x11C, "MultiTapButton.ResetTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
