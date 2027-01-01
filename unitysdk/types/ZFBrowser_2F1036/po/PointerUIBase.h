#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/mo/MouseButton.h"
#include "unitysdk/types/ZFBrowser_2F1036/po/PointerUIBase__PointerState.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x2180F5B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONHANDLEPOINTERS_OFFSET UNITYSDK_OFFSET(0x2180D2D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONHANDLEPOINTERS_OFFSET UNITYSDK_OFFSET(0x2180D330)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONCLICK_OFFSET UNITYSDK_OFFSET(0x2180D390)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONCLICK_OFFSET UNITYSDK_OFFSET(0x2180D3F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x2180D450)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x2180D940)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x2180DA10)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDPOINTERSTATE_OFFSET UNITYSDK_OFFSET(0x2180DA20)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CALCULATEPOINTER_OFFSET UNITYSDK_OFFSET(0x2180DDE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONGUI_OFFSET UNITYSDK_OFFSET(0x2180E6A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOVER_OFFSET UNITYSDK_OFFSET(0x2180E540)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOFF_OFFSET UNITYSDK_OFFSET(0x2180E340)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CURSORUPDATED_OFFSET UNITYSDK_OFFSET(0x2180E6F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FORCEKEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180E700)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONHANDLEPOINTERS_OFFSET UNITYSDK_OFFSET(0x2180E810)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDTOUCHPOINTERS_OFFSET UNITYSDK_OFFSET(0x2180EB10)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDMOUSEPOINTER_OFFSET UNITYSDK_OFFSET(0x2180ED70)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDFPS_OFFSET UNITYSDK_OFFSET(0x2180EFE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDVRPOINTERS_OFFSET UNITYSDK_OFFSET(0x2180F4A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180F4B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180F4C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x2180F4D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x2180F4E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x2180F4F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x2180F500)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x2180F510)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x2180F520)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180F530)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180F540)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYEVENTS_OFFSET UNITYSDK_OFFSET(0x2180F550)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x2180F570)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x2180F580)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x2180F590)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x2180F5A0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PointerUIBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41069u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyEvents = 0x18u;
    static constexpr ::std::size_t kField_browser = 0x20u;
    static constexpr ::std::size_t kField_appFocused = 0x28u;
    static constexpr ::std::size_t kField_onHandlePointers = 0x30u;
    static constexpr ::std::size_t kField_currentPointerId = 0x38u;
    static constexpr ::std::size_t kField_currentPointers = 0x40u;
    static constexpr ::std::size_t kField_dragMovementThreshold = 0x48u;
    static constexpr ::std::size_t kField_mouseDownPosition = 0x4Cu;
    static constexpr ::std::size_t kField_dragging = 0x54u;
    static constexpr ::std::size_t kField_onClick = 0x58u;
    static constexpr ::std::size_t kField_p_currentDown = 0x60u;
    static constexpr ::std::size_t kField_p_anyDown = 0x64u;
    static constexpr ::std::size_t kField_p_currentOver = 0x68u;
    static constexpr ::std::size_t kField_p_anyOver = 0x6Cu;
    static constexpr ::std::size_t kField_mouseWasOver = 0x70u;
    static constexpr ::std::size_t kField_focusForceCount = 0x74u;
    static constexpr ::std::size_t kField_viewCamera = 0x78u;
    static constexpr ::std::size_t kField_enableMouseInput = 0x80u;
    static constexpr ::std::size_t kField_enableTouchInput = 0x81u;
    static constexpr ::std::size_t kField_enableFPSInput = 0x82u;
    static constexpr ::std::size_t kField_enableVRInput = 0x83u;
    static constexpr ::std::size_t kField_maxDistance = 0x84u;
    static constexpr ::std::size_t kField_disableMouseEmulation = 0x88u;
    static constexpr ::std::size_t kField_m_MouseHasFocus_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_MousePosition_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_MouseButtons_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_MouseScroll_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_KeyboardHasFocus_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_BrowserCursor_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_InputSettings_k_u_BackingField = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2180F5B0u;
    static constexpr ::std::uintptr_t kRva_add_onHandlePointers = 0x2180D2D0u;
    static constexpr ::std::uintptr_t kRva_remove_onHandlePointers = 0x2180D330u;
    static constexpr ::std::uintptr_t kRva_add_onClick = 0x2180D390u;
    static constexpr ::std::uintptr_t kRva_remove_onClick = 0x2180D3F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2180D450u;
    static constexpr int kSlot_Awake = 13;
    static constexpr ::std::uintptr_t kRva_InputUpdate = 0x2180D940u;
    static constexpr int kSlot_InputUpdate = 14;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x2180DA10u;
    static constexpr ::std::uintptr_t kRva_FeedPointerState = 0x2180DA20u;
    static constexpr int kSlot_FeedPointerState = 18;
    static constexpr ::std::uintptr_t kRva_CalculatePointer = 0x2180DDE0u;
    static constexpr int kSlot_CalculatePointer = 19;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x2180E6A0u;
    static constexpr ::std::uintptr_t kRva_MouseIsOver = 0x2180E540u;
    static constexpr ::std::uintptr_t kRva_MouseIsOff = 0x2180E340u;
    static constexpr ::std::uintptr_t kRva_CursorUpdated = 0x2180E6F0u;
    static constexpr ::std::uintptr_t kRva_ForceKeyboardHasFocus = 0x2180E700u;
    static constexpr ::std::uintptr_t kRva_OnHandlePointers = 0x2180E810u;
    static constexpr int kSlot_OnHandlePointers = 20;
    static constexpr ::std::uintptr_t kRva_FeedTouchPointers = 0x2180EB10u;
    static constexpr int kSlot_FeedTouchPointers = 21;
    static constexpr ::std::uintptr_t kRva_FeedMousePointer = 0x2180ED70u;
    static constexpr int kSlot_FeedMousePointer = 22;
    static constexpr ::std::uintptr_t kRva_FeedFPS = 0x2180EFE0u;
    static constexpr int kSlot_FeedFPS = 23;
    static constexpr ::std::uintptr_t kRva_FeedVRPointers = 0x2180F4A0u;
    static constexpr int kSlot_FeedVRPointers = 24;
    static constexpr ::std::uintptr_t kRva_get_MouseHasFocus = 0x2180F4B0u;
    static constexpr int kSlot_get_MouseHasFocus = 25;
    static constexpr ::std::uintptr_t kRva_set_MouseHasFocus = 0x2180F4C0u;
    static constexpr int kSlot_set_MouseHasFocus = 26;
    static constexpr ::std::uintptr_t kRva_get_MousePosition = 0x2180F4D0u;
    static constexpr int kSlot_get_MousePosition = 27;
    static constexpr ::std::uintptr_t kRva_set_MousePosition = 0x2180F4E0u;
    static constexpr int kSlot_set_MousePosition = 28;
    static constexpr ::std::uintptr_t kRva_get_MouseButtons = 0x2180F4F0u;
    static constexpr int kSlot_get_MouseButtons = 29;
    static constexpr ::std::uintptr_t kRva_set_MouseButtons = 0x2180F500u;
    static constexpr int kSlot_set_MouseButtons = 30;
    static constexpr ::std::uintptr_t kRva_get_MouseScroll = 0x2180F510u;
    static constexpr int kSlot_get_MouseScroll = 31;
    static constexpr ::std::uintptr_t kRva_set_MouseScroll = 0x2180F520u;
    static constexpr int kSlot_set_MouseScroll = 32;
    static constexpr ::std::uintptr_t kRva_get_KeyboardHasFocus = 0x2180F530u;
    static constexpr int kSlot_get_KeyboardHasFocus = 33;
    static constexpr ::std::uintptr_t kRva_set_KeyboardHasFocus = 0x2180F540u;
    static constexpr int kSlot_set_KeyboardHasFocus = 34;
    static constexpr ::std::uintptr_t kRva_get_KeyEvents = 0x2180F550u;
    static constexpr int kSlot_get_KeyEvents = 35;
    static constexpr ::std::uintptr_t kRva_get_BrowserCursor = 0x2180F570u;
    static constexpr int kSlot_get_BrowserCursor = 36;
    static constexpr ::std::uintptr_t kRva_set_BrowserCursor = 0x2180F580u;
    static constexpr int kSlot_set_BrowserCursor = 37;
    static constexpr ::std::uintptr_t kRva_get_InputSettings = 0x2180F590u;
    static constexpr int kSlot_get_InputSettings = 38;
    static constexpr ::std::uintptr_t kRva_set_InputSettings = 0x2180F5A0u;
    static constexpr int kSlot_set_InputSettings = 39;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerUIBase_TypeDefinitionIndex = 41069u;
#pragma pack(push, 1)
class PointerUIBase : public ::UnityEngine::MonoBehaviour {
public:
    using PointerState = ::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState;
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::PointerUIBase__u_u_c;
    ::ZenFulcrum::EmbeddedBrowser::KeyEvents* keyEvents; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x20
    ::System::Boolean appFocused; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::Action* onHandlePointers; // 0x30
    ::System::Int32 currentPointerId; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState>* currentPointers; // 0x40
    ::System::Single dragMovementThreshold; // 0x48
    ::UnityEngine::Vector2 mouseDownPosition; // 0x4C
    ::System::Boolean dragging; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Action* onClick; // 0x58
    ::System::Int32 p_currentDown; // 0x60
    ::System::Int32 p_anyDown; // 0x64
    ::System::Int32 p_currentOver; // 0x68
    ::System::Int32 p_anyOver; // 0x6C
    ::System::Boolean mouseWasOver; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Int32 focusForceCount; // 0x74
    ::UnityEngine::Camera* viewCamera; // 0x78
    ::System::Boolean enableMouseInput; // 0x80
    ::System::Boolean enableTouchInput; // 0x81
    ::System::Boolean enableFPSInput; // 0x82
    ::System::Boolean enableVRInput; // 0x83
    ::System::Single maxDistance; // 0x84
    ::System::Boolean disableMouseEmulation; // 0x88
    ::System::Boolean m_MouseHasFocus_k_u_BackingField; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::UnityEngine::Vector2 m_MousePosition_k_u_BackingField; // 0x8C
    ::ZenFulcrum::EmbeddedBrowser::MouseButton m_MouseButtons_k_u_BackingField; // 0x94
    ::UnityEngine::Vector2 m_MouseScroll_k_u_BackingField; // 0x98
    ::System::Boolean m_KeyboardHasFocus_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* m_BrowserCursor_k_u_BackingField; // 0xA8
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* m_InputSettings_k_u_BackingField; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2180F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_onHandlePointers = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onHandlePointers { static constexpr ::std::uintptr_t rva = 0x2180D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onHandlePointers"; using Fn = Fn_add_onHandlePointers; };
    ::System::Void add_onHandlePointers(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONHANDLEPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONHANDLEPOINTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onHandlePointers = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onHandlePointers { static constexpr ::std::uintptr_t rva = 0x2180D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onHandlePointers"; using Fn = Fn_remove_onHandlePointers; };
    ::System::Void remove_onHandlePointers(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONHANDLEPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONHANDLEPOINTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onClick { static constexpr ::std::uintptr_t rva = 0x2180D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onClick"; using Fn = Fn_add_onClick; };
    ::System::Void add_onClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ADD_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onClick = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onClick { static constexpr ::std::uintptr_t rva = 0x2180D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onClick"; using Fn = Fn_remove_onClick; };
    ::System::Void remove_onClick(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_REMOVE_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2180D450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InputUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InputUpdate { static constexpr ::std::uintptr_t rva = 0x2180D940u; static constexpr int slot = 14; static constexpr ::std::string_view name = "InputUpdate"; using Fn = Fn_InputUpdate; };
    ::System::Void InputUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_INPUTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_INPUTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InputUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x2180DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FeedPointerState = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState, const ::MethodInfo*);
    struct Hook_FeedPointerState { static constexpr ::std::uintptr_t rva = 0x2180DA20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FeedPointerState"; using Fn = Fn_FeedPointerState; };
    ::System::Void FeedPointerState(::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDPOINTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDPOINTERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FeedPointerState(::ZenFulcrum::EmbeddedBrowser::PointerUIBase__PointerState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CalculatePointer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculatePointer { static constexpr ::std::uintptr_t rva = 0x2180DDE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CalculatePointer"; using Fn = Fn_CalculatePointer; };
    ::System::Void CalculatePointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CALCULATEPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CALCULATEPOINTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculatePointer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x2180E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MouseIsOver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MouseIsOver { static constexpr ::std::uintptr_t rva = 0x2180E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MouseIsOver"; using Fn = Fn_MouseIsOver; };
    ::System::Void MouseIsOver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MouseIsOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MouseIsOff { static constexpr ::std::uintptr_t rva = 0x2180E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MouseIsOff"; using Fn = Fn_MouseIsOff; };
    ::System::Void MouseIsOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_MOUSEISOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CursorUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CursorUpdated { static constexpr ::std::uintptr_t rva = 0x2180E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CursorUpdated"; using Fn = Fn_CursorUpdated; };
    ::System::Void CursorUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CURSORUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_CURSORUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceKeyboardHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceKeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x2180E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceKeyboardHasFocus"; using Fn = Fn_ForceKeyboardHasFocus; };
    ::System::Void ForceKeyboardHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FORCEKEYBOARDHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FORCEKEYBOARDHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHandlePointers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHandlePointers { static constexpr ::std::uintptr_t rva = 0x2180E810u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnHandlePointers"; using Fn = Fn_OnHandlePointers; };
    ::System::Void OnHandlePointers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONHANDLEPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_ONHANDLEPOINTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHandlePointers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_FeedTouchPointers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FeedTouchPointers { static constexpr ::std::uintptr_t rva = 0x2180EB10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "FeedTouchPointers"; using Fn = Fn_FeedTouchPointers; };
    ::System::Void FeedTouchPointers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDTOUCHPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDTOUCHPOINTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FeedTouchPointers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_FeedMousePointer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FeedMousePointer { static constexpr ::std::uintptr_t rva = 0x2180ED70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FeedMousePointer"; using Fn = Fn_FeedMousePointer; };
    ::System::Void FeedMousePointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDMOUSEPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDMOUSEPOINTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FeedMousePointer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_FeedFPS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FeedFPS { static constexpr ::std::uintptr_t rva = 0x2180EFE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "FeedFPS"; using Fn = Fn_FeedFPS; };
    ::System::Void FeedFPS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDFPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDFPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FeedFPS() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_FeedVRPointers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FeedVRPointers { static constexpr ::std::uintptr_t rva = 0x2180F4A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "FeedVRPointers"; using Fn = Fn_FeedVRPointers; };
    ::System::Void FeedVRPointers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDVRPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_FEEDVRPOINTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FeedVRPointers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_MouseHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x2180F4B0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_MouseHasFocus"; using Fn = Fn_get_MouseHasFocus; };
    ::System::Boolean get_MouseHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MouseHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_MouseHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x2180F4C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_MouseHasFocus"; using Fn = Fn_set_MouseHasFocus; };
    ::System::Void set_MouseHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MouseHasFocus(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_MousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MousePosition { static constexpr ::std::uintptr_t rva = 0x2180F4D0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_MousePosition"; using Fn = Fn_get_MousePosition; };
    ::UnityEngine::Vector2 get_MousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_MousePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MousePosition { static constexpr ::std::uintptr_t rva = 0x2180F4E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_MousePosition"; using Fn = Fn_set_MousePosition; };
    ::System::Void set_MousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MousePosition(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_MouseButtons = ::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseButtons { static constexpr ::std::uintptr_t rva = 0x2180F4F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_MouseButtons"; using Fn = Fn_get_MouseButtons; };
    ::ZenFulcrum::EmbeddedBrowser::MouseButton get_MouseButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSEBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::MouseButton CallVirtual_get_MouseButtons() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::MouseButton>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_MouseButtons = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*);
    struct Hook_set_MouseButtons { static constexpr ::std::uintptr_t rva = 0x2180F500u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_MouseButtons"; using Fn = Fn_set_MouseButtons; };
    ::System::Void set_MouseButtons(::ZenFulcrum::EmbeddedBrowser::MouseButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSEBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MouseButtons(::ZenFulcrum::EmbeddedBrowser::MouseButton a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_MouseScroll = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseScroll { static constexpr ::std::uintptr_t rva = 0x2180F510u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_MouseScroll"; using Fn = Fn_get_MouseScroll; };
    ::UnityEngine::Vector2 get_MouseScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSESCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_MOUSESCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MouseScroll() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_MouseScroll = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MouseScroll { static constexpr ::std::uintptr_t rva = 0x2180F520u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_MouseScroll"; using Fn = Fn_set_MouseScroll; };
    ::System::Void set_MouseScroll(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSESCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_MOUSESCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MouseScroll(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_KeyboardHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x2180F530u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_KeyboardHasFocus"; using Fn = Fn_get_KeyboardHasFocus; };
    ::System::Boolean get_KeyboardHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYBOARDHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KeyboardHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_set_KeyboardHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x2180F540u; static constexpr int slot = 34; static constexpr ::std::string_view name = "set_KeyboardHasFocus"; using Fn = Fn_set_KeyboardHasFocus; };
    ::System::Void set_KeyboardHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_KEYBOARDHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_KeyboardHasFocus(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_get_KeyEvents = ::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyEvents { static constexpr ::std::uintptr_t rva = 0x2180F550u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_KeyEvents"; using Fn = Fn_get_KeyEvents; };
    ::Il2CppList<::UnityEngine::Event*>* get_KeyEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_KEYEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Event*>* CallVirtual_get_KeyEvents() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Event*>*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_BrowserCursor = ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x2180F570u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_BrowserCursor"; using Fn = Fn_get_BrowserCursor; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* get_BrowserCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_BROWSERCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_BROWSERCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* CallVirtual_get_BrowserCursor() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserCursor*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_set_BrowserCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_set_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x2180F580u; static constexpr int slot = 37; static constexpr ::std::string_view name = "set_BrowserCursor"; using Fn = Fn_set_BrowserCursor; };
    ::System::Void set_BrowserCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_BROWSERCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_BROWSERCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_BrowserCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_get_InputSettings = ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputSettings { static constexpr ::std::uintptr_t rva = 0x2180F590u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_InputSettings"; using Fn = Fn_get_InputSettings; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* get_InputSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_INPUTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_GET_INPUTSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* CallVirtual_get_InputSettings() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_set_InputSettings = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*);
    struct Hook_set_InputSettings { static constexpr ::std::uintptr_t rva = 0x2180F5A0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "set_InputSettings"; using Fn = Fn_set_InputSettings; };
    ::System::Void set_InputSettings(::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_INPUTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIBASE_SET_INPUTSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_InputSettings(::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerUIBase) == 0xB8, "PointerUIBase size mismatch");
static_assert(offsetof(PointerUIBase, keyEvents) == 0x18, "PointerUIBase.keyEvents offset mismatch");
static_assert(offsetof(PointerUIBase, browser) == 0x20, "PointerUIBase.browser offset mismatch");
static_assert(offsetof(PointerUIBase, appFocused) == 0x28, "PointerUIBase.appFocused offset mismatch");
static_assert(offsetof(PointerUIBase, onHandlePointers) == 0x30, "PointerUIBase.onHandlePointers offset mismatch");
static_assert(offsetof(PointerUIBase, currentPointerId) == 0x38, "PointerUIBase.currentPointerId offset mismatch");
static_assert(offsetof(PointerUIBase, currentPointers) == 0x40, "PointerUIBase.currentPointers offset mismatch");
static_assert(offsetof(PointerUIBase, dragMovementThreshold) == 0x48, "PointerUIBase.dragMovementThreshold offset mismatch");
static_assert(offsetof(PointerUIBase, mouseDownPosition) == 0x4C, "PointerUIBase.mouseDownPosition offset mismatch");
static_assert(offsetof(PointerUIBase, dragging) == 0x54, "PointerUIBase.dragging offset mismatch");
static_assert(offsetof(PointerUIBase, onClick) == 0x58, "PointerUIBase.onClick offset mismatch");
static_assert(offsetof(PointerUIBase, p_currentDown) == 0x60, "PointerUIBase.p_currentDown offset mismatch");
static_assert(offsetof(PointerUIBase, p_anyDown) == 0x64, "PointerUIBase.p_anyDown offset mismatch");
static_assert(offsetof(PointerUIBase, p_currentOver) == 0x68, "PointerUIBase.p_currentOver offset mismatch");
static_assert(offsetof(PointerUIBase, p_anyOver) == 0x6C, "PointerUIBase.p_anyOver offset mismatch");
static_assert(offsetof(PointerUIBase, mouseWasOver) == 0x70, "PointerUIBase.mouseWasOver offset mismatch");
static_assert(offsetof(PointerUIBase, focusForceCount) == 0x74, "PointerUIBase.focusForceCount offset mismatch");
static_assert(offsetof(PointerUIBase, viewCamera) == 0x78, "PointerUIBase.viewCamera offset mismatch");
static_assert(offsetof(PointerUIBase, enableMouseInput) == 0x80, "PointerUIBase.enableMouseInput offset mismatch");
static_assert(offsetof(PointerUIBase, enableTouchInput) == 0x81, "PointerUIBase.enableTouchInput offset mismatch");
static_assert(offsetof(PointerUIBase, enableFPSInput) == 0x82, "PointerUIBase.enableFPSInput offset mismatch");
static_assert(offsetof(PointerUIBase, enableVRInput) == 0x83, "PointerUIBase.enableVRInput offset mismatch");
static_assert(offsetof(PointerUIBase, maxDistance) == 0x84, "PointerUIBase.maxDistance offset mismatch");
static_assert(offsetof(PointerUIBase, disableMouseEmulation) == 0x88, "PointerUIBase.disableMouseEmulation offset mismatch");
static_assert(offsetof(PointerUIBase, m_MouseHasFocus_k_u_BackingField) == 0x89, "PointerUIBase.m_MouseHasFocus_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_MousePosition_k_u_BackingField) == 0x8C, "PointerUIBase.m_MousePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_MouseButtons_k_u_BackingField) == 0x94, "PointerUIBase.m_MouseButtons_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_MouseScroll_k_u_BackingField) == 0x98, "PointerUIBase.m_MouseScroll_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_KeyboardHasFocus_k_u_BackingField) == 0xA0, "PointerUIBase.m_KeyboardHasFocus_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_BrowserCursor_k_u_BackingField) == 0xA8, "PointerUIBase.m_BrowserCursor_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerUIBase, m_InputSettings_k_u_BackingField) == 0xB0, "PointerUIBase.m_InputSettings_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
