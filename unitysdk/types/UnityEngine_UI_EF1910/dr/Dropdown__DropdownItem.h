#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x2169AE80)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x2169ADC0)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x2169ADD0)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x2169ADE0)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x2169ADF0)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2169AE00)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2169AE10)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TOGGLE_OFFSET UNITYSDK_OFFSET(0x2169AE20)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TOGGLE_OFFSET UNITYSDK_OFFSET(0x2169AE30)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x2169AE40)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x2169AE50)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2169AE60)
#define UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2169AE70)

namespace UnityEngine::UI {
namespace offsets {
struct Dropdown__DropdownItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6732u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x18u;
    static constexpr ::std::size_t kField_m_Image = 0x20u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x28u;
    static constexpr ::std::size_t kField_m_Toggle = 0x30u;
    static constexpr ::std::size_t kField_mUserObjectData = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2169AE80u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x2169ADC0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0x2169ADD0u;
    static constexpr ::std::uintptr_t kRva_get_image = 0x2169ADE0u;
    static constexpr ::std::uintptr_t kRva_set_image = 0x2169ADF0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x2169AE00u;
    static constexpr ::std::uintptr_t kRva_set_rectTransform = 0x2169AE10u;
    static constexpr ::std::uintptr_t kRva_get_toggle = 0x2169AE20u;
    static constexpr ::std::uintptr_t kRva_set_toggle = 0x2169AE30u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x2169AE40u;
    static constexpr int kSlot_OnPointerEnter = 6;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0x2169AE50u;
    static constexpr int kSlot_OnCancel = 7;
    static constexpr ::std::uintptr_t kRva_get_UserObjectData = 0x2169AE60u;
    static constexpr ::std::uintptr_t kRva_set_UserObjectData = 0x2169AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dropdown__DropdownItem_TypeDefinitionIndex = 6732u;
#pragma pack(push, 1)
class Dropdown__DropdownItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* m_Text; // 0x18
    ::UnityEngine::UI::Image* m_Image; // 0x20
    ::UnityEngine::RectTransform* m_RectTransform; // 0x28
    ::UnityEngine::UI::Toggle* m_Toggle; // 0x30
    ::Il2CppObject* mUserObjectData; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2169AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_text = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x2169ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::UnityEngine::UI::Text* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x2169ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0x2169ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::UI::Image* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_image = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_image { static constexpr ::std::uintptr_t rva = 0x2169ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_image"; using Fn = Fn_set_image; };
    ::System::Void set_image(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x2169AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_rectTransform { static constexpr ::std::uintptr_t rva = 0x2169AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rectTransform"; using Fn = Fn_set_rectTransform; };
    ::System::Void set_rectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_RECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_RECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_toggle = ::UnityEngine::UI::Toggle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_toggle { static constexpr ::std::uintptr_t rva = 0x2169AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_toggle"; using Fn = Fn_get_toggle; };
    ::UnityEngine::UI::Toggle* get_toggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TOGGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Toggle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_TOGGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_toggle = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_set_toggle { static constexpr ::std::uintptr_t rva = 0x2169AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_toggle"; using Fn = Fn_set_toggle; };
    ::System::Void set_toggle(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_TOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x2169AE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0x2169AE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_UserObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObjectData { static constexpr ::std::uintptr_t rva = 0x2169AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObjectData"; using Fn = Fn_get_UserObjectData; };
    ::Il2CppObject* get_UserObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_USEROBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_GET_USEROBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObjectData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObjectData { static constexpr ::std::uintptr_t rva = 0x2169AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObjectData"; using Fn = Fn_set_UserObjectData; };
    ::System::Void set_UserObjectData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_USEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DROPDOWNITEM_SET_USEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dropdown__DropdownItem) == 0x40, "Dropdown__DropdownItem size mismatch");
static_assert(offsetof(Dropdown__DropdownItem, m_Text) == 0x18, "Dropdown__DropdownItem.m_Text offset mismatch");
static_assert(offsetof(Dropdown__DropdownItem, m_Image) == 0x20, "Dropdown__DropdownItem.m_Image offset mismatch");
static_assert(offsetof(Dropdown__DropdownItem, m_RectTransform) == 0x28, "Dropdown__DropdownItem.m_RectTransform offset mismatch");
static_assert(offsetof(Dropdown__DropdownItem, m_Toggle) == 0x30, "Dropdown__DropdownItem.m_Toggle offset mismatch");
static_assert(offsetof(Dropdown__DropdownItem, mUserObjectData) == 0x38, "Dropdown__DropdownItem.mUserObjectData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
