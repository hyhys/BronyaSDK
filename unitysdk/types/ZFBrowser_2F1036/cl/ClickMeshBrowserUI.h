#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/mo/MouseButton.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CTOR_OFFSET UNITYSDK_OFFSET(0x217FC4B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CCTOR_OFFSET UNITYSDK_OFFSET(0x217FC530)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CREATE_OFFSET UNITYSDK_OFFSET(0x217FB2A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x217FB310)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_LOOKRAY_OFFSET UNITYSDK_OFFSET(0x217FB420)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_INPUTUPDATE_OFFSET UNITYSDK_OFFSET(0x217FB4D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_ONGUI_OFFSET UNITYSDK_OFFSET(0x217FC020)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKON_OFFSET UNITYSDK_OFFSET(0x217FBF90)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKOFF_OFFSET UNITYSDK_OFFSET(0x217FBF00)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CURSORUPDATED_OFFSET UNITYSDK_OFFSET(0x217FC160)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x217FC1F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x217FC3C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x217FC3D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x217FC3E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x217FC3F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x217FC400)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEBUTTONS_OFFSET UNITYSDK_OFFSET(0x217FC410)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x217FC420)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSESCROLL_OFFSET UNITYSDK_OFFSET(0x217FC430)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x217FC440)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x217FC450)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYEVENTS_OFFSET UNITYSDK_OFFSET(0x217FC460)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x217FC470)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_BROWSERCURSOR_OFFSET UNITYSDK_OFFSET(0x217FC480)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x217FC490)
#define ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_INPUTSETTINGS_OFFSET UNITYSDK_OFFSET(0x217FC4A0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ClickMeshBrowserUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41064u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshCollider = 0x18u;
    static constexpr ::std::size_t kField_maxDistance = 0x20u;
    static constexpr ::std::size_t kField_keyEvents = 0x28u;
    static constexpr ::std::size_t kField_keyEventsLast = 0x30u;
    static constexpr ::std::size_t kField_mouseWasOver = 0x38u;
    static constexpr ::std::size_t kField_m_MouseHasFocus_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_MousePosition_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_MouseButtons_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MouseScroll_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_KeyboardHasFocus_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BrowserCursor_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_InputSettings_k_u_BackingField = 0x60u;
    static constexpr ::std::uint32_t kStatic_keysToCheck = 0x18F70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FC4B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217FC530u;
    static constexpr ::std::uintptr_t kRva_Create = 0x217FB2A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217FB310u;
    static constexpr ::std::uintptr_t kRva_get_LookRay = 0x217FB420u;
    static constexpr int kSlot_get_LookRay = 13;
    static constexpr ::std::uintptr_t kRva_InputUpdate = 0x217FB4D0u;
    static constexpr int kSlot_InputUpdate = 14;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x217FC020u;
    static constexpr ::std::uintptr_t kRva_LookOn = 0x217FBF90u;
    static constexpr ::std::uintptr_t kRva_LookOff = 0x217FBF00u;
    static constexpr ::std::uintptr_t kRva_CursorUpdated = 0x217FC160u;
    static constexpr ::std::uintptr_t kRva_SetCursor = 0x217FC1F0u;
    static constexpr int kSlot_SetCursor = 15;
    static constexpr ::std::uintptr_t kRva_get_MouseHasFocus = 0x217FC3C0u;
    static constexpr int kSlot_get_MouseHasFocus = 5;
    static constexpr ::std::uintptr_t kRva_set_MouseHasFocus = 0x217FC3D0u;
    static constexpr ::std::uintptr_t kRva_get_MousePosition = 0x217FC3E0u;
    static constexpr int kSlot_get_MousePosition = 6;
    static constexpr ::std::uintptr_t kRva_set_MousePosition = 0x217FC3F0u;
    static constexpr ::std::uintptr_t kRva_get_MouseButtons = 0x217FC400u;
    static constexpr int kSlot_get_MouseButtons = 7;
    static constexpr ::std::uintptr_t kRva_set_MouseButtons = 0x217FC410u;
    static constexpr ::std::uintptr_t kRva_get_MouseScroll = 0x217FC420u;
    static constexpr int kSlot_get_MouseScroll = 8;
    static constexpr ::std::uintptr_t kRva_set_MouseScroll = 0x217FC430u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardHasFocus = 0x217FC440u;
    static constexpr int kSlot_get_KeyboardHasFocus = 9;
    static constexpr ::std::uintptr_t kRva_set_KeyboardHasFocus = 0x217FC450u;
    static constexpr ::std::uintptr_t kRva_get_KeyEvents = 0x217FC460u;
    static constexpr int kSlot_get_KeyEvents = 10;
    static constexpr ::std::uintptr_t kRva_get_BrowserCursor = 0x217FC470u;
    static constexpr int kSlot_get_BrowserCursor = 11;
    static constexpr ::std::uintptr_t kRva_set_BrowserCursor = 0x217FC480u;
    static constexpr ::std::uintptr_t kRva_get_InputSettings = 0x217FC490u;
    static constexpr int kSlot_get_InputSettings = 12;
    static constexpr ::std::uintptr_t kRva_set_InputSettings = 0x217FC4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClickMeshBrowserUI_TypeDefinitionIndex = 41064u;
#pragma pack(push, 1)
class ClickMeshBrowserUI : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::MeshCollider* meshCollider; // 0x18
    ::System::Single maxDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::UnityEngine::Event*>* keyEvents; // 0x28
    ::Il2CppList<::UnityEngine::Event*>* keyEventsLast; // 0x30
    ::System::Boolean mouseWasOver; // 0x38
    ::System::Boolean m_MouseHasFocus_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector2 m_MousePosition_k_u_BackingField; // 0x3C
    ::ZenFulcrum::EmbeddedBrowser::MouseButton m_MouseButtons_k_u_BackingField; // 0x44
    ::UnityEngine::Vector2 m_MouseScroll_k_u_BackingField; // 0x48
    ::System::Boolean m_KeyboardHasFocus_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* m_BrowserCursor_k_u_BackingField; // 0x58
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* m_InputSettings_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::KeyCode>** StaticGet_keysToCheck() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(ClickMeshBrowserUI_TypeDefinitionIndex, 0x18F70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217FC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::ZenFulcrum::EmbeddedBrowser::ClickMeshBrowserUI* (*)(::UnityEngine::MeshCollider*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x217FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::ZenFulcrum::EmbeddedBrowser::ClickMeshBrowserUI* Create(::UnityEngine::MeshCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::ClickMeshBrowserUI* (*)(::UnityEngine::MeshCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217FB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookRay = ::UnityEngine::Ray (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookRay { static constexpr ::std::uintptr_t rva = 0x217FB420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LookRay"; using Fn = Fn_get_LookRay; };
    ::UnityEngine::Ray get_LookRay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_LOOKRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_LOOKRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Ray CallVirtual_get_LookRay() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Ray>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InputUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InputUpdate { static constexpr ::std::uintptr_t rva = 0x217FB4D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "InputUpdate"; using Fn = Fn_InputUpdate; };
    ::System::Void InputUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_INPUTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_INPUTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InputUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x217FC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookOn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LookOn { static constexpr ::std::uintptr_t rva = 0x217FBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookOn"; using Fn = Fn_LookOn; };
    ::System::Void LookOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LookOff { static constexpr ::std::uintptr_t rva = 0x217FBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookOff"; using Fn = Fn_LookOff; };
    ::System::Void LookOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_LOOKOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CursorUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CursorUpdated { static constexpr ::std::uintptr_t rva = 0x217FC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CursorUpdated"; using Fn = Fn_CursorUpdated; };
    ::System::Void CursorUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CURSORUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_CURSORUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_SetCursor { static constexpr ::std::uintptr_t rva = 0x217FC1F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetCursor"; using Fn = Fn_SetCursor; };
    ::System::Void SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SETCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_MouseHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x217FC3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MouseHasFocus"; using Fn = Fn_get_MouseHasFocus; };
    ::System::Boolean get_MouseHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MouseHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MouseHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x217FC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseHasFocus"; using Fn = Fn_set_MouseHasFocus; };
    ::System::Void set_MouseHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MousePosition { static constexpr ::std::uintptr_t rva = 0x217FC3E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MousePosition"; using Fn = Fn_get_MousePosition; };
    ::UnityEngine::Vector2 get_MousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MousePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MousePosition { static constexpr ::std::uintptr_t rva = 0x217FC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MousePosition"; using Fn = Fn_set_MousePosition; };
    ::System::Void set_MousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MouseButtons = ::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseButtons { static constexpr ::std::uintptr_t rva = 0x217FC400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MouseButtons"; using Fn = Fn_get_MouseButtons; };
    ::ZenFulcrum::EmbeddedBrowser::MouseButton get_MouseButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::MouseButton (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSEBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::MouseButton CallVirtual_get_MouseButtons() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::MouseButton>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_MouseButtons = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*);
    struct Hook_set_MouseButtons { static constexpr ::std::uintptr_t rva = 0x217FC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseButtons"; using Fn = Fn_set_MouseButtons; };
    ::System::Void set_MouseButtons(::ZenFulcrum::EmbeddedBrowser::MouseButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::MouseButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSEBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MouseScroll = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseScroll { static constexpr ::std::uintptr_t rva = 0x217FC420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MouseScroll"; using Fn = Fn_get_MouseScroll; };
    ::UnityEngine::Vector2 get_MouseScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSESCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_MOUSESCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_MouseScroll() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MouseScroll = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MouseScroll { static constexpr ::std::uintptr_t rva = 0x217FC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseScroll"; using Fn = Fn_set_MouseScroll; };
    ::System::Void set_MouseScroll(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSESCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_MOUSESCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyboardHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x217FC440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_KeyboardHasFocus"; using Fn = Fn_get_KeyboardHasFocus; };
    ::System::Boolean get_KeyboardHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYBOARDHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KeyboardHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_KeyboardHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x217FC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyboardHasFocus"; using Fn = Fn_set_KeyboardHasFocus; };
    ::System::Void set_KeyboardHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_KEYBOARDHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyEvents = ::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyEvents { static constexpr ::std::uintptr_t rva = 0x217FC460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_KeyEvents"; using Fn = Fn_get_KeyEvents; };
    ::Il2CppList<::UnityEngine::Event*>* get_KeyEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Event*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_KEYEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Event*>* CallVirtual_get_KeyEvents() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Event*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_BrowserCursor = ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x217FC470u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_BrowserCursor"; using Fn = Fn_get_BrowserCursor; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* get_BrowserCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_BROWSERCURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_BROWSERCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserCursor* CallVirtual_get_BrowserCursor() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserCursor*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_BrowserCursor = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*);
    struct Hook_set_BrowserCursor { static constexpr ::std::uintptr_t rva = 0x217FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrowserCursor"; using Fn = Fn_set_BrowserCursor; };
    ::System::Void set_BrowserCursor(::ZenFulcrum::EmbeddedBrowser::BrowserCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_BROWSERCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_BROWSERCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputSettings = ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputSettings { static constexpr ::std::uintptr_t rva = 0x217FC490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_InputSettings"; using Fn = Fn_get_InputSettings; };
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* get_InputSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_INPUTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_GET_INPUTSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* CallVirtual_get_InputSettings() {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_InputSettings = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*);
    struct Hook_set_InputSettings { static constexpr ::std::uintptr_t rva = 0x217FC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSettings"; using Fn = Fn_set_InputSettings; };
    ::System::Void set_InputSettings(::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_INPUTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserInputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_CLICKMESHBROWSERUI_SET_INPUTSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClickMeshBrowserUI) == 0x68, "ClickMeshBrowserUI size mismatch");
static_assert(offsetof(ClickMeshBrowserUI, meshCollider) == 0x18, "ClickMeshBrowserUI.meshCollider offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, maxDistance) == 0x20, "ClickMeshBrowserUI.maxDistance offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, keyEvents) == 0x28, "ClickMeshBrowserUI.keyEvents offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, keyEventsLast) == 0x30, "ClickMeshBrowserUI.keyEventsLast offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, mouseWasOver) == 0x38, "ClickMeshBrowserUI.mouseWasOver offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_MouseHasFocus_k_u_BackingField) == 0x39, "ClickMeshBrowserUI.m_MouseHasFocus_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_MousePosition_k_u_BackingField) == 0x3C, "ClickMeshBrowserUI.m_MousePosition_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_MouseButtons_k_u_BackingField) == 0x44, "ClickMeshBrowserUI.m_MouseButtons_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_MouseScroll_k_u_BackingField) == 0x48, "ClickMeshBrowserUI.m_MouseScroll_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_KeyboardHasFocus_k_u_BackingField) == 0x50, "ClickMeshBrowserUI.m_KeyboardHasFocus_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_BrowserCursor_k_u_BackingField) == 0x58, "ClickMeshBrowserUI.m_BrowserCursor_k_u_BackingField offset mismatch");
static_assert(offsetof(ClickMeshBrowserUI, m_InputSettings_k_u_BackingField) == 0x60, "ClickMeshBrowserUI.m_InputSettings_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
