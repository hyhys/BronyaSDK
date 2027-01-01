#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/bu/Button.h"

#define SRF_UI_LONGPRESSBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2B450)
#define SRF_UI_LONGPRESSBUTTON_GET_ONLONGPRESS_OFFSET UNITYSDK_OFFSET(0x20F2B2F0)
#define SRF_UI_LONGPRESSBUTTON_SET_ONLONGPRESS_OFFSET UNITYSDK_OFFSET(0x20F2B300)
#define SRF_UI_LONGPRESSBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x20F2B310)
#define SRF_UI_LONGPRESSBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x20F2B340)
#define SRF_UI_LONGPRESSBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x20F2B390)
#define SRF_UI_LONGPRESSBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x20F2B3E0)
#define SRF_UI_LONGPRESSBUTTON_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F2B3F0)

namespace SRF::UI {
namespace offsets {
struct LongPressButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37068u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__handled = 0x110u;
    static constexpr ::std::size_t kField__onLongPress = 0x118u;
    static constexpr ::std::size_t kField__pressed = 0x120u;
    static constexpr ::std::size_t kField__pressedTime = 0x124u;
    static constexpr ::std::size_t kField_LongPressDuration = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2B450u;
    static constexpr ::std::uintptr_t kRva_get_onLongPress = 0x20F2B2F0u;
    static constexpr ::std::uintptr_t kRva_set_onLongPress = 0x20F2B300u;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x20F2B310u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x20F2B340u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x20F2B390u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x20F2B3E0u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F2B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LongPressButton_TypeDefinitionIndex = 37068u;
#pragma pack(push, 1)
class LongPressButton : public ::UnityEngine::UI::Button {
public:
    ::System::Boolean _handled; // 0x110
    ::std::uint8_t _pad_0x111[0x7];
    ::UnityEngine::UI::Button__ButtonClickedEvent* _onLongPress; // 0x118
    ::System::Boolean _pressed; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single _pressedTime; // 0x124
    ::System::Single LongPressDuration; // 0x128
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onLongPress = ::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onLongPress { static constexpr ::std::uintptr_t rva = 0x20F2B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onLongPress"; using Fn = Fn_get_onLongPress; };
    ::UnityEngine::UI::Button__ButtonClickedEvent* get_onLongPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_GET_ONLONGPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_GET_ONLONGPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onLongPress = ::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*);
    struct Hook_set_onLongPress { static constexpr ::std::uintptr_t rva = 0x20F2B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onLongPress"; using Fn = Fn_set_onLongPress; };
    ::System::Void set_onLongPress(::UnityEngine::UI::Button__ButtonClickedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_SET_ONLONGPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_SET_ONLONGPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x20F2B310u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x20F2B340u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x20F2B390u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x20F2B3E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F2B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LONGPRESSBUTTON_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LONGPRESSBUTTON_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LongPressButton) == 0x130, "LongPressButton size mismatch");
static_assert(offsetof(LongPressButton, _handled) == 0x110, "LongPressButton._handled offset mismatch");
static_assert(offsetof(LongPressButton, _onLongPress) == 0x118, "LongPressButton._onLongPress offset mismatch");
static_assert(offsetof(LongPressButton, _pressed) == 0x120, "LongPressButton._pressed offset mismatch");
static_assert(offsetof(LongPressButton, _pressedTime) == 0x124, "LongPressButton._pressedTime offset mismatch");
static_assert(offsetof(LongPressButton, LongPressDuration) == 0x128, "LongPressButton.LongPressDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
