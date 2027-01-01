#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/po/PointerUIBase.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_CTOR_OFFSET UNITYSDK_OFFSET(0x21810160)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x2180F900)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2180FAB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_WATCHRESIZE_OFFSET UNITYSDK_OFFSET(0x2180FB10)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_UPDATETEXTURE_OFFSET UNITYSDK_OFFSET(0x2180FB70)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPPOINTERTOBROWSER_OFFSET UNITYSDK_OFFSET(0x2180FC20)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPRAYTOBROWSER_OFFSET UNITYSDK_OFFSET(0x2180FF60)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GETCURRENTHITLOCATION_OFFSET UNITYSDK_OFFSET(0x2180FF90)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180FFB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_SET_MOUSEHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180FFD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_KEYBOARDHASFOCUS_OFFSET UNITYSDK_OFFSET(0x2180FFE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONSELECT_OFFSET UNITYSDK_OFFSET(0x21810000)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x21810070)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x218100D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x218100E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x218100F0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PointerUIGUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41072u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_myImage = 0xB8u;
    static constexpr ::std::size_t kField_enableInput = 0xC0u;
    static constexpr ::std::size_t kField_automaticResize = 0xC1u;
    static constexpr ::std::size_t kField_raycaster = 0xC8u;
    static constexpr ::std::size_t kField_rTransform = 0xD0u;
    static constexpr ::std::size_t kField__mouseHasFocus = 0xD8u;
    static constexpr ::std::size_t kField__keyboardHasFocus = 0xD9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21810160u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2180F900u;
    static constexpr int kSlot_Awake = 13;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2180FAB0u;
    static constexpr ::std::uintptr_t kRva_WatchResize = 0x2180FB10u;
    static constexpr ::std::uintptr_t kRva_UpdateTexture = 0x2180FB70u;
    static constexpr ::std::uintptr_t kRva_MapPointerToBrowser = 0x2180FC20u;
    static constexpr int kSlot_MapPointerToBrowser = 15;
    static constexpr ::std::uintptr_t kRva_MapRayToBrowser = 0x2180FF60u;
    static constexpr int kSlot_MapRayToBrowser = 16;
    static constexpr ::std::uintptr_t kRva_GetCurrentHitLocation = 0x2180FF90u;
    static constexpr int kSlot_GetCurrentHitLocation = 17;
    static constexpr ::std::uintptr_t kRva_get_MouseHasFocus = 0x2180FFB0u;
    static constexpr int kSlot_get_MouseHasFocus = 25;
    static constexpr ::std::uintptr_t kRva_set_MouseHasFocus = 0x2180FFD0u;
    static constexpr int kSlot_set_MouseHasFocus = 26;
    static constexpr ::std::uintptr_t kRva_get_KeyboardHasFocus = 0x2180FFE0u;
    static constexpr int kSlot_get_KeyboardHasFocus = 33;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x21810000u;
    static constexpr int kSlot_OnSelect = 40;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x21810070u;
    static constexpr int kSlot_OnDeselect = 41;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x218100D0u;
    static constexpr int kSlot_OnPointerEnter = 42;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x218100E0u;
    static constexpr int kSlot_OnPointerExit = 43;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x218100F0u;
    static constexpr int kSlot_OnPointerDown = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerUIGUI_TypeDefinitionIndex = 41072u;
#pragma pack(push, 1)
class PointerUIGUI : public ::ZenFulcrum::EmbeddedBrowser::PointerUIBase {
public:
    using m_WatchResize_d_u_5 = ::ZenFulcrum::EmbeddedBrowser::PointerUIGUI__m_WatchResize_d_u_5;
    ::UnityEngine::UI::RawImage* myImage; // 0xB8
    ::System::Boolean enableInput; // 0xC0
    ::System::Boolean automaticResize; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::UnityEngine::EventSystems::BaseRaycaster* raycaster; // 0xC8
    ::UnityEngine::RectTransform* rTransform; // 0xD0
    ::System::Boolean _mouseHasFocus; // 0xD8
    ::System::Boolean _keyboardHasFocus; // 0xD9
    ::std::uint8_t _tail_pad_0xDA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21810160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2180F900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2180FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WatchResize = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_WatchResize { static constexpr ::std::uintptr_t rva = 0x2180FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WatchResize"; using Fn = Fn_WatchResize; };
    ::System::Collections::IEnumerator* WatchResize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_WATCHRESIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_WATCHRESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateTexture { static constexpr ::std::uintptr_t rva = 0x2180FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTexture"; using Fn = Fn_UpdateTexture; };
    ::System::Void UpdateTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_UPDATETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_UPDATETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapPointerToBrowser = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_MapPointerToBrowser { static constexpr ::std::uintptr_t rva = 0x2180FC20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MapPointerToBrowser"; using Fn = Fn_MapPointerToBrowser; };
    ::UnityEngine::Vector2 MapPointerToBrowser(::UnityEngine::Vector2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPPOINTERTOBROWSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPPOINTERTOBROWSER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_MapPointerToBrowser(::UnityEngine::Vector2 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_MapRayToBrowser = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Ray, ::System::Int32, const ::MethodInfo*);
    struct Hook_MapRayToBrowser { static constexpr ::std::uintptr_t rva = 0x2180FF60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "MapRayToBrowser"; using Fn = Fn_MapRayToBrowser; };
    ::UnityEngine::Vector2 MapRayToBrowser(::UnityEngine::Ray a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPRAYTOBROWSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Ray, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_MAPRAYTOBROWSER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_MapRayToBrowser(::UnityEngine::Ray a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GetCurrentHitLocation = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetCurrentHitLocation { static constexpr ::std::uintptr_t rva = 0x2180FF90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetCurrentHitLocation"; using Fn = Fn_GetCurrentHitLocation; };
    ::System::Void GetCurrentHitLocation(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GETCURRENTHITLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GETCURRENTHITLOCATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCurrentHitLocation(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_MouseHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x2180FFB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_MouseHasFocus"; using Fn = Fn_get_MouseHasFocus; };
    ::System::Boolean get_MouseHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_MOUSEHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_MOUSEHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MouseHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_MouseHasFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MouseHasFocus { static constexpr ::std::uintptr_t rva = 0x2180FFD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_MouseHasFocus"; using Fn = Fn_set_MouseHasFocus; };
    ::System::Void set_MouseHasFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_SET_MOUSEHASFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_SET_MOUSEHASFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MouseHasFocus(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_KeyboardHasFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardHasFocus { static constexpr ::std::uintptr_t rva = 0x2180FFE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_KeyboardHasFocus"; using Fn = Fn_get_KeyboardHasFocus; };
    ::System::Boolean get_KeyboardHasFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_KEYBOARDHASFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_GET_KEYBOARDHASFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_KeyboardHasFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x21810000u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x21810070u; static constexpr int slot = 41; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x218100D0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x218100E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x218100F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIGUI_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerUIGUI) == 0xE0, "PointerUIGUI size mismatch");
static_assert(offsetof(PointerUIGUI, myImage) == 0xB8, "PointerUIGUI.myImage offset mismatch");
static_assert(offsetof(PointerUIGUI, enableInput) == 0xC0, "PointerUIGUI.enableInput offset mismatch");
static_assert(offsetof(PointerUIGUI, automaticResize) == 0xC1, "PointerUIGUI.automaticResize offset mismatch");
static_assert(offsetof(PointerUIGUI, raycaster) == 0xC8, "PointerUIGUI.raycaster offset mismatch");
static_assert(offsetof(PointerUIGUI, rTransform) == 0xD0, "PointerUIGUI.rTransform offset mismatch");
static_assert(offsetof(PointerUIGUI, _mouseHasFocus) == 0xD8, "PointerUIGUI._mouseHasFocus offset mismatch");
static_assert(offsetof(PointerUIGUI, _keyboardHasFocus) == 0xD9, "PointerUIGUI._keyboardHasFocus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
