#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/mo/MouseButton.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_CTOR_OFFSET UNITYSDK_OFFSET(0x21805890)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x21804670)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21804970)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_WATCHRESIZE_OFFSET UNITYSDK_OFFSET(0x218049D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x21804A30)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x21804AE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONGUI_OFFSET UNITYSDK_OFFSET(0x21805300)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x21805440)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x218052E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21805610)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21805620)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x21805630)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x21805640)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x21805650)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x21805660)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x21805670)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYEVENTS_OFFSET UNITYSDK_OFFSET(0x21805690)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x218056A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x218056B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x218056C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x218056D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONSELECT_OFFSET UNITYSDK_OFFSET(0x218056E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x218056F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x21805700)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x21805790)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x21805820)
#define ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_B_4_0_OFFSET UNITYSDK_OFFSET(0x21805910)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct GUIBrowserUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41067u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_myImage = 0x18u;
    static constexpr ::std::size_t kField_browser = 0x20u;
    static constexpr ::std::size_t kField_enableInput = 0x28u;
    static constexpr ::std::size_t kField_autoResize = 0x29u;
    static constexpr ::std::size_t kField_keyEvents = 0x30u;
    static constexpr ::std::size_t kField_keyEventsLast = 0x38u;
    static constexpr ::std::size_t kField_raycaster = 0x40u;
    static constexpr ::std::size_t kField_rTransform = 0x48u;
    static constexpr ::std::size_t kField__mouseHasFocus = 0x50u;
    static constexpr ::std::size_t kField_m_MousePosition_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_MouseButtons_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_MouseScroll_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField__keyboardHasFocus = 0x68u;
    static constexpr ::std::size_t kField_m_BrowserCursor_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_InputSettings_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21805890u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21804670u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21804970u;
    static constexpr ::std::uintptr_t kRva_WatchResize = 0x218049D0u;
    static constexpr ::std::uintptr_t kRva_UpdateTexture = 0x21804A30u;
    static constexpr ::std::uintptr_t kRva_InputUpdate = 0x21804AE0u;
    static constexpr int kSlot_InputUpdate = 18;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x21805300u;
    static constexpr ::std::uintptr_t kRva_SetCursor = 0x21805440u;
    static constexpr int kSlot_SetCursor = 19;
    static constexpr ::std::uintptr_t kRva_get_MouseHasFocus = 0x218052E0u;
    static constexpr int kSlot_get_MouseHasFocus = 5;
    static constexpr ::std::uintptr_t kRva_get_MousePosition = 0x21805610u;
    static constexpr int kSlot_get_MousePosition = 6;
    static constexpr ::std::uintptr_t kRva_set_MousePosition = 0x21805620u;
    static constexpr ::std::uintptr_t kRva_get_MouseButtons = 0x21805630u;
    static constexpr int kSlot_get_MouseButtons = 7;
    static constexpr ::std::uintptr_t kRva_set_MouseButtons = 0x21805640u;
    static constexpr ::std::uintptr_t kRva_get_MouseScroll = 0x21805650u;
    static constexpr int kSlot_get_MouseScroll = 8;
    static constexpr ::std::uintptr_t kRva_set_MouseScroll = 0x21805660u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardHasFocus = 0x21805670u;
    static constexpr int kSlot_get_KeyboardHasFocus = 9;
    static constexpr ::std::uintptr_t kRva_get_KeyEvents = 0x21805690u;
    static constexpr int kSlot_get_KeyEvents = 10;
    static constexpr ::std::uintptr_t kRva_get_BrowserCursor = 0x218056A0u;
    static constexpr int kSlot_get_BrowserCursor = 11;
    static constexpr ::std::uintptr_t kRva_set_BrowserCursor = 0x218056B0u;
    static constexpr ::std::uintptr_t kRva_get_InputSettings = 0x218056C0u;
    static constexpr int kSlot_get_InputSettings = 12;
    static constexpr ::std::uintptr_t kRva_set_InputSettings = 0x218056D0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x218056E0u;
    static constexpr int kSlot_OnSelect = 13;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x218056F0u;
    static constexpr int kSlot_OnDeselect = 14;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x21805700u;
    static constexpr int kSlot_OnPointerEnter = 15;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x21805790u;
    static constexpr int kSlot_OnPointerExit = 16;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x21805820u;
    static constexpr int kSlot_OnPointerDown = 17;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_4_0 = 0x21805910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIBrowserUI_TypeDefinitionIndex = 41067u;
#pragma pack(push, 1)
class GUIBrowserUI : public ::UnityEngine::MonoBehaviour {
public:
    using m_WatchResize_d_u_6 = ::ZenFulcrum::EmbeddedBrowser::GUIBrowserUI__m_WatchResize_d_u_6;
    ::UnityEngine::UI::RawImage* myImage; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x20
    ::System::Boolean enableInput; // 0x28
    ::System::Boolean autoResize; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppList<::UnityEngine::Event*>* keyEvents; // 0x30
    ::Il2CppList<::UnityEngine::Event*>* keyEventsLast; // 0x38
    ::UnityEngine::EventSystems::BaseRaycaster* raycaster; // 0x40
    ::UnityEngine::RectTransform* rTransform; // 0x48
    ::System::Boolean _mouseHasFocus; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 m_MousePosition_k_u_BackingField; // 0x54
    ::ZenFulcrum::EmbeddedBrowser::MouseButton m_MouseButtons_k_u_BackingField; // 0x5C
    ::UnityEngine::Vector2 m_MouseScroll_k_u_BackingField; // 0x60
    ::System::Boolean _keyboardHasFocus; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* m_BrowserCursor_k_u_BackingField; // 0x70
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* m_InputSettings_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21805890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21804670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21804970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WatchResize = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_WatchResize { static constexpr ::std::uintptr_t rva = 0x218049D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WatchResize"; using Fn = Fn_WatchResize; };
    ::System::Collections::IEnumerator* WatchResize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_WATCHRESIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_WATCHRESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateTexture { static constexpr ::std::uintptr_t rva = 0x21804A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTexture"; using Fn = Fn_UpdateTexture; };
    ::System::Void UpdateTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_UPDATETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_UPDATETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InputUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InputUpdate { static constexpr ::std::uintptr_t rva = 0x21804AE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "InputUpdate"; using Fn = Fn_InputUpdate; };
    ::System::Void InputUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_INPUTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_INPUTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InputUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x21805300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_SetCursor { static constexpr ::std::uintptr_t rva = 0x21805440u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetCursor"; using Fn = Fn_SetCursor; };
    ::System::Void SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SETCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_MouseHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x218052E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MouseHasFocus"; using Fn = Fn_get_MouseHasFocus; };
    ::System::Boolean get_MouseHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MouseHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MousePosition { static constexpr ::std::uintptr_t rva = 0x21805610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MousePosition"; using Fn = Fn_get_MousePosition; };
    ::UnityEngine::Vector2 get_MousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MousePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MousePosition { static constexpr ::std::uintptr_t rva = 0x21805620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MousePosition"; using Fn = Fn_set_MousePosition; };
    ::System::Void set_MousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MouseButtons = ::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseButtons { static constexpr ::std::uintptr_t rva = 0x21805630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MouseButtons"; using Fn = Fn_get_MouseButtons; };
    ::ZenFulcrum::EmbeddedBrowser::MouseButton get_MouseButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSEBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::MouseButton CallVirtual_get_MouseButtons() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::MouseButton>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_MouseButtons = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*);
    struct Hook_set_MouseButtons { static constexpr ::std::uintptr_t rva = 0x21805640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseButtons"; using Fn = Fn_set_MouseButtons; };
    ::System::Void set_MouseButtons(::ZenFulcrum::EmbeddedBrowser::MouseButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSEBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MouseScroll = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseScroll { static constexpr ::std::uintptr_t rva = 0x21805650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MouseScroll"; using Fn = Fn_get_MouseScroll; };
    ::UnityEngine::Vector2 get_MouseScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSESCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_MOUSESCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MouseScroll() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MouseScroll = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MouseScroll { static constexpr ::std::uintptr_t rva = 0x21805660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseScroll"; using Fn = Fn_set_MouseScroll; };
    ::System::Void set_MouseScroll(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSESCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_MOUSESCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyboardHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x21805670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_KeyboardHasFocus"; using Fn = Fn_get_KeyboardHasFocus; };
    ::System::Boolean get_KeyboardHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KeyboardHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_KeyEvents = ::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyEvents { static constexpr ::std::uintptr_t rva = 0x21805690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_KeyEvents"; using Fn = Fn_get_KeyEvents; };
    ::Il2CppList<::UnityEngine::Event*>* get_KeyEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_KEYEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Event*>* CallVirtual_get_KeyEvents() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Event*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_BrowserCursor = ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x218056A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_BrowserCursor"; using Fn = Fn_get_BrowserCursor; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* get_BrowserCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_BROWSERCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_BROWSERCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* CallVirtual_get_BrowserCursor() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserCursor*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_BrowserCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_set_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x218056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrowserCursor"; using Fn = Fn_set_BrowserCursor; };
    ::System::Void set_BrowserCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_BROWSERCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_BROWSERCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputSettings = ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputSettings { static constexpr ::std::uintptr_t rva = 0x218056C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_InputSettings"; using Fn = Fn_get_InputSettings; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* get_InputSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_INPUTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_GET_INPUTSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* CallVirtual_get_InputSettings() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_InputSettings = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*);
    struct Hook_set_InputSettings { static constexpr ::std::uintptr_t rva = 0x218056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSettings"; using Fn = Fn_set_InputSettings; };
    ::System::Void set_InputSettings(::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_INPUTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_SET_INPUTSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x218056E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x218056F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x21805700u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x21805790u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x21805820u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_m_Awake_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x21805910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__4_0"; using Fn = Fn_m_Awake_b_u_4_0; };
    ::System::Void m_Awake_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_GUIBROWSERUI_AWAKE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIBrowserUI) == 0x80, "GUIBrowserUI size mismatch");
static_assert(offsetof(GUIBrowserUI, myImage) == 0x18, "GUIBrowserUI.myImage offset mismatch");
static_assert(offsetof(GUIBrowserUI, browser) == 0x20, "GUIBrowserUI.browser offset mismatch");
static_assert(offsetof(GUIBrowserUI, enableInput) == 0x28, "GUIBrowserUI.enableInput offset mismatch");
static_assert(offsetof(GUIBrowserUI, autoResize) == 0x29, "GUIBrowserUI.autoResize offset mismatch");
static_assert(offsetof(GUIBrowserUI, keyEvents) == 0x30, "GUIBrowserUI.keyEvents offset mismatch");
static_assert(offsetof(GUIBrowserUI, keyEventsLast) == 0x38, "GUIBrowserUI.keyEventsLast offset mismatch");
static_assert(offsetof(GUIBrowserUI, raycaster) == 0x40, "GUIBrowserUI.raycaster offset mismatch");
static_assert(offsetof(GUIBrowserUI, rTransform) == 0x48, "GUIBrowserUI.rTransform offset mismatch");
static_assert(offsetof(GUIBrowserUI, _mouseHasFocus) == 0x50, "GUIBrowserUI._mouseHasFocus offset mismatch");
static_assert(offsetof(GUIBrowserUI, m_MousePosition_k_u_BackingField) == 0x54, "GUIBrowserUI.m_MousePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(GUIBrowserUI, m_MouseButtons_k_u_BackingField) == 0x5C, "GUIBrowserUI.m_MouseButtons_k_u_BackingField offset mismatch");
static_assert(offsetof(GUIBrowserUI, m_MouseScroll_k_u_BackingField) == 0x60, "GUIBrowserUI.m_MouseScroll_k_u_BackingField offset mismatch");
static_assert(offsetof(GUIBrowserUI, _keyboardHasFocus) == 0x68, "GUIBrowserUI._keyboardHasFocus offset mismatch");
static_assert(offsetof(GUIBrowserUI, m_BrowserCursor_k_u_BackingField) == 0x70, "GUIBrowserUI.m_BrowserCursor_k_u_BackingField offset mismatch");
static_assert(offsetof(GUIBrowserUI, m_InputSettings_k_u_BackingField) == 0x78, "GUIBrowserUI.m_InputSettings_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
