#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define UNITYENGINE_UI_DROPDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0x21696F60)
#define UNITYENGINE_UI_DROPDOWN_CCTOR_OFFSET UNITYSDK_OFFSET(0x2169ABF0)
#define UNITYENGINE_UI_DROPDOWN_GET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x21696A70)
#define UNITYENGINE_UI_DROPDOWN_SET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x216958D0)
#define UNITYENGINE_UI_DROPDOWN_GET_CAPTIONTEXT_OFFSET UNITYSDK_OFFSET(0x21696A80)
#define UNITYENGINE_UI_DROPDOWN_SET_CAPTIONTEXT_OFFSET UNITYSDK_OFFSET(0x216958E0)
#define UNITYENGINE_UI_DROPDOWN_GET_CAPTIONIMAGE_OFFSET UNITYSDK_OFFSET(0x21696A90)
#define UNITYENGINE_UI_DROPDOWN_SET_CAPTIONIMAGE_OFFSET UNITYSDK_OFFSET(0x21696AA0)
#define UNITYENGINE_UI_DROPDOWN_GET_ITEMTEXT_OFFSET UNITYSDK_OFFSET(0x21696AB0)
#define UNITYENGINE_UI_DROPDOWN_SET_ITEMTEXT_OFFSET UNITYSDK_OFFSET(0x216958F0)
#define UNITYENGINE_UI_DROPDOWN_GET_ITEMIMAGE_OFFSET UNITYSDK_OFFSET(0x21696AC0)
#define UNITYENGINE_UI_DROPDOWN_SET_ITEMIMAGE_OFFSET UNITYSDK_OFFSET(0x21696AD0)
#define UNITYENGINE_UI_DROPDOWN_GET_PAUSEREFRESH_OFFSET UNITYSDK_OFFSET(0x21696AE0)
#define UNITYENGINE_UI_DROPDOWN_SET_PAUSEREFRESH_OFFSET UNITYSDK_OFFSET(0x21696AF0)
#define UNITYENGINE_UI_DROPDOWN_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x21695900)
#define UNITYENGINE_UI_DROPDOWN_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x21696B00)
#define UNITYENGINE_UI_DROPDOWN_GET_FIRSTITEM_OFFSET UNITYSDK_OFFSET(0x21696B30)
#define UNITYENGINE_UI_DROPDOWN_GET_LASTITEM_OFFSET UNITYSDK_OFFSET(0x21696B90)
#define UNITYENGINE_UI_DROPDOWN_GET_CURRENTITEM_OFFSET UNITYSDK_OFFSET(0x21696BF0)
#define UNITYENGINE_UI_DROPDOWN_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x21696C60)
#define UNITYENGINE_UI_DROPDOWN_GET_AUTOSCROLL_OFFSET UNITYSDK_OFFSET(0x21696C80)
#define UNITYENGINE_UI_DROPDOWN_SET_AUTOSCROLL_OFFSET UNITYSDK_OFFSET(0x21696D00)
#define UNITYENGINE_UI_DROPDOWN_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x21696D10)
#define UNITYENGINE_UI_DROPDOWN_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x21696D20)
#define UNITYENGINE_UI_DROPDOWN_GET_ALPHAFADESPEED_OFFSET UNITYSDK_OFFSET(0x21696D30)
#define UNITYENGINE_UI_DROPDOWN_SET_ALPHAFADESPEED_OFFSET UNITYSDK_OFFSET(0x21696D40)
#define UNITYENGINE_UI_DROPDOWN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x21696D50)
#define UNITYENGINE_UI_DROPDOWN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x21696D60)
#define UNITYENGINE_UI_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x21696DF0)
#define UNITYENGINE_UI_DROPDOWN_SET_OFFSET UNITYSDK_OFFSET(0x21696E80)
#define UNITYENGINE_UI_DROPDOWN_AWAKE_OFFSET UNITYSDK_OFFSET(0x21697160)
#define UNITYENGINE_UI_DROPDOWN_START_OFFSET UNITYSDK_OFFSET(0x21697200)
#define UNITYENGINE_UI_DROPDOWN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21697250)
#define UNITYENGINE_UI_DROPDOWN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x216974C0)
#define UNITYENGINE_UI_DROPDOWN_REFRESHSHOWNVALUE_OFFSET UNITYSDK_OFFSET(0x21695930)
#define UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET UNITYSDK_OFFSET(0x216974E0)
#define UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_2 UNITYSDK_OFFSET(0x21697560)
#define UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_3 UNITYSDK_OFFSET(0x216976B0)
#define UNITYENGINE_UI_DROPDOWN_CLEAROPTIONS_OFFSET UNITYSDK_OFFSET(0x21697800)
#define UNITYENGINE_UI_DROPDOWN_SETUPTEMPLATE_OFFSET UNITYSDK_OFFSET(0x21697860)
#define UNITYENGINE_UI_DROPDOWN_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x21697F30)
#define UNITYENGINE_UI_DROPDOWN_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x21699AC0)
#define UNITYENGINE_UI_DROPDOWN_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x21699AD0)
#define UNITYENGINE_UI_DROPDOWN_SHOW_OFFSET UNITYSDK_OFFSET(0x21697F40)
#define UNITYENGINE_UI_DROPDOWN_CREATEBLOCKER_OFFSET UNITYSDK_OFFSET(0x21699E50)
#define UNITYENGINE_UI_DROPDOWN_DESTROYBLOCKER_OFFSET UNITYSDK_OFFSET(0x2169A380)
#define UNITYENGINE_UI_DROPDOWN_CREATEDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2169A390)
#define UNITYENGINE_UI_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2169A3A0)
#define UNITYENGINE_UI_DROPDOWN_CREATEITEM_OFFSET UNITYSDK_OFFSET(0x2169A3B0)
#define UNITYENGINE_UI_DROPDOWN_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x2169A3F0)
#define UNITYENGINE_UI_DROPDOWN_ADDITEM_OFFSET UNITYSDK_OFFSET(0x2169A400)
#define UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET UNITYSDK_OFFSET(0x2169A740)
#define UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET_2 UNITYSDK_OFFSET(0x21699CD0)
#define UNITYENGINE_UI_DROPDOWN_SETALPHA_OFFSET UNITYSDK_OFFSET(0x2169A800)
#define UNITYENGINE_UI_DROPDOWN_HIDE_OFFSET UNITYSDK_OFFSET(0x21699AE0)
#define UNITYENGINE_UI_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2169A8B0)
#define UNITYENGINE_UI_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x21697300)
#define UNITYENGINE_UI_DROPDOWN_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0x2169A920)
#define UNITYENGINE_UI_DROPDOWN_ONTOGGLEFOCUS_OFFSET UNITYSDK_OFFSET(0x2169AA60)

namespace UnityEngine::UI {
namespace offsets {
struct Dropdown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6731u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Template = 0x108u;
    static constexpr ::std::size_t kField_m_CaptionText = 0x110u;
    static constexpr ::std::size_t kField_m_CaptionImage = 0x118u;
    static constexpr ::std::size_t kField_m_ItemText = 0x120u;
    static constexpr ::std::size_t kField_m_ItemImage = 0x128u;
    static constexpr ::std::size_t kField_m_Value = 0x130u;
    static constexpr ::std::size_t kField_m_Options = 0x138u;
    static constexpr ::std::size_t kField_m_PauseRefresh_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField__autoScroll = 0x141u;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x148u;
    static constexpr ::std::size_t kField_m_AlphaFadeSpeed = 0x150u;
    static constexpr ::std::size_t kField_m_Dropdown = 0x158u;
    static constexpr ::std::size_t kField_m_Blocker = 0x160u;
    static constexpr ::std::size_t kField_m_Items = 0x168u;
    static constexpr ::std::size_t kField_m_AlphaTweenRunner = 0x170u;
    static constexpr ::std::size_t kField_validTemplate = 0x178u;
    static constexpr ::std::size_t kField_TurnOffCheck = 0x179u;
    static constexpr ::std::uint32_t kStatic_s_NoOptionData = 0x1ABB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21696F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2169ABF0u;
    static constexpr ::std::uintptr_t kRva_get_template = 0x21696A70u;
    static constexpr ::std::uintptr_t kRva_set_template = 0x216958D0u;
    static constexpr ::std::uintptr_t kRva_get_captionText = 0x21696A80u;
    static constexpr ::std::uintptr_t kRva_set_captionText = 0x216958E0u;
    static constexpr ::std::uintptr_t kRva_get_captionImage = 0x21696A90u;
    static constexpr ::std::uintptr_t kRva_set_captionImage = 0x21696AA0u;
    static constexpr ::std::uintptr_t kRva_get_itemText = 0x21696AB0u;
    static constexpr ::std::uintptr_t kRva_set_itemText = 0x216958F0u;
    static constexpr ::std::uintptr_t kRva_get_itemImage = 0x21696AC0u;
    static constexpr ::std::uintptr_t kRva_set_itemImage = 0x21696AD0u;
    static constexpr ::std::uintptr_t kRva_get_PauseRefresh = 0x21696AE0u;
    static constexpr ::std::uintptr_t kRva_set_PauseRefresh = 0x21696AF0u;
    static constexpr ::std::uintptr_t kRva_get_options = 0x21695900u;
    static constexpr ::std::uintptr_t kRva_set_options = 0x21696B00u;
    static constexpr ::std::uintptr_t kRva_get_firstItem = 0x21696B30u;
    static constexpr ::std::uintptr_t kRva_get_lastItem = 0x21696B90u;
    static constexpr ::std::uintptr_t kRva_get_currentItem = 0x21696BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x21696C60u;
    static constexpr ::std::uintptr_t kRva_get_autoScroll = 0x21696C80u;
    static constexpr ::std::uintptr_t kRva_set_autoScroll = 0x21696D00u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x21696D10u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x21696D20u;
    static constexpr ::std::uintptr_t kRva_get_alphaFadeSpeed = 0x21696D30u;
    static constexpr ::std::uintptr_t kRva_set_alphaFadeSpeed = 0x21696D40u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x21696D50u;
    static constexpr ::std::uintptr_t kRva_set_value = 0x21696D60u;
    static constexpr ::std::uintptr_t kRva_SetValueWithoutNotify = 0x21696DF0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x21696E80u;
    static constexpr int kSlot_Set = 44;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21697160u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x21697200u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21697250u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x216974C0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_RefreshShownValue = 0x21695930u;
    static constexpr ::std::uintptr_t kRva_AddOptions = 0x216974E0u;
    static constexpr ::std::uintptr_t kRva_AddOptions_2 = 0x21697560u;
    static constexpr ::std::uintptr_t kRva_AddOptions_3 = 0x216976B0u;
    static constexpr ::std::uintptr_t kRva_ClearOptions = 0x21697800u;
    static constexpr ::std::uintptr_t kRva_SetupTemplate = 0x21697860u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x21697F30u;
    static constexpr int kSlot_OnPointerClick = 45;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x21699AC0u;
    static constexpr int kSlot_OnSubmit = 46;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0x21699AD0u;
    static constexpr int kSlot_OnCancel = 47;
    static constexpr ::std::uintptr_t kRva_Show = 0x21697F40u;
    static constexpr ::std::uintptr_t kRva_CreateBlocker = 0x21699E50u;
    static constexpr int kSlot_CreateBlocker = 48;
    static constexpr ::std::uintptr_t kRva_DestroyBlocker = 0x2169A380u;
    static constexpr int kSlot_DestroyBlocker = 49;
    static constexpr ::std::uintptr_t kRva_CreateDropdownList = 0x2169A390u;
    static constexpr int kSlot_CreateDropdownList = 50;
    static constexpr ::std::uintptr_t kRva_DestroyDropdownList = 0x2169A3A0u;
    static constexpr int kSlot_DestroyDropdownList = 51;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0x2169A3B0u;
    static constexpr int kSlot_CreateItem = 52;
    static constexpr ::std::uintptr_t kRva_DestroyItem = 0x2169A3F0u;
    static constexpr int kSlot_DestroyItem = 53;
    static constexpr ::std::uintptr_t kRva_AddItem = 0x2169A400u;
    static constexpr int kSlot_AddItem = 54;
    static constexpr ::std::uintptr_t kRva_AlphaFadeList = 0x2169A740u;
    static constexpr ::std::uintptr_t kRva_AlphaFadeList_2 = 0x21699CD0u;
    static constexpr ::std::uintptr_t kRva_SetAlpha = 0x2169A800u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x21699AE0u;
    static constexpr ::std::uintptr_t kRva_DelayedDestroyDropdownList = 0x2169A8B0u;
    static constexpr ::std::uintptr_t kRva_ImmediateDestroyDropdownList = 0x21697300u;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0x2169A920u;
    static constexpr int kSlot_OnSelectItem = 55;
    static constexpr ::std::uintptr_t kRva_OnToggleFocus = 0x2169AA60u;
    static constexpr int kSlot_OnToggleFocus = 56;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dropdown_TypeDefinitionIndex = 6731u;
#pragma pack(push, 1)
class Dropdown : public ::UnityEngine::UI::Selectable {
public:
    using DropdownItem = ::UnityEngine::UI::Dropdown__DropdownItem;
    using OptionData = ::UnityEngine::UI::Dropdown__OptionData;
    using OptionDataList = ::UnityEngine::UI::Dropdown__OptionDataList;
    using DropdownEvent = ::UnityEngine::UI::Dropdown__DropdownEvent;
    using u_u_c_u_DisplayClass80_0 = ::UnityEngine::UI::Dropdown__u_u_c_u_DisplayClass80_0;
    using m_DelayedDestroyDropdownList_d_u_92 = ::UnityEngine::UI::Dropdown__m_DelayedDestroyDropdownList_d_u_92;
    ::UnityEngine::RectTransform* m_Template; // 0x108
    ::UnityEngine::UI::Text* m_CaptionText; // 0x110
    ::UnityEngine::UI::Image* m_CaptionImage; // 0x118
    ::UnityEngine::UI::Text* m_ItemText; // 0x120
    ::UnityEngine::UI::Image* m_ItemImage; // 0x128
    ::System::Int32 m_Value; // 0x130
    ::std::uint8_t _pad_0x134[0x4];
    ::UnityEngine::UI::Dropdown__OptionDataList* m_Options; // 0x138
    ::System::Boolean m_PauseRefresh_k_u_BackingField; // 0x140
    ::System::Boolean _autoScroll; // 0x141
    ::std::uint8_t _pad_0x142[0x6];
    ::UnityEngine::UI::Dropdown__DropdownEvent* m_OnValueChanged; // 0x148
    ::System::Single m_AlphaFadeSpeed; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::UnityEngine::GameObject* m_Dropdown; // 0x158
    ::UnityEngine::GameObject* m_Blocker; // 0x160
    ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>* m_Items; // 0x168
    ::Il2CppObject* m_AlphaTweenRunner; // 0x170
    ::System::Boolean validTemplate; // 0x178
    ::System::Boolean TurnOffCheck; // 0x179
    ::std::uint8_t _tail_pad_0x17A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::Dropdown__OptionData** StaticGet_s_NoOptionData() noexcept {
        return reinterpret_cast<::UnityEngine::UI::Dropdown__OptionData**>(::Il2CppClass::GetStaticFieldFromIndex(Dropdown_TypeDefinitionIndex, 0x1ABB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21696F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2169ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_template = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_template { static constexpr ::std::uintptr_t rva = 0x21696A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_template"; using Fn = Fn_get_template; };
    ::UnityEngine::RectTransform* get_template(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_TEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_TEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_template = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_template { static constexpr ::std::uintptr_t rva = 0x216958D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_template"; using Fn = Fn_set_template; };
    ::System::Void set_template(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_TEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_TEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_captionText = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_captionText { static constexpr ::std::uintptr_t rva = 0x21696A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captionText"; using Fn = Fn_get_captionText; };
    ::UnityEngine::UI::Text* get_captionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_CAPTIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_CAPTIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_captionText = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_captionText { static constexpr ::std::uintptr_t rva = 0x216958E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captionText"; using Fn = Fn_set_captionText; };
    ::System::Void set_captionText(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_CAPTIONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_CAPTIONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_captionImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_captionImage { static constexpr ::std::uintptr_t rva = 0x21696A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captionImage"; using Fn = Fn_get_captionImage; };
    ::UnityEngine::UI::Image* get_captionImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_CAPTIONIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_CAPTIONIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_captionImage = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_captionImage { static constexpr ::std::uintptr_t rva = 0x21696AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captionImage"; using Fn = Fn_set_captionImage; };
    ::System::Void set_captionImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_CAPTIONIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_CAPTIONIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_itemText = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_itemText { static constexpr ::std::uintptr_t rva = 0x21696AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_itemText"; using Fn = Fn_get_itemText; };
    ::UnityEngine::UI::Text* get_itemText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_ITEMTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_ITEMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_itemText = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_set_itemText { static constexpr ::std::uintptr_t rva = 0x216958F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_itemText"; using Fn = Fn_set_itemText; };
    ::System::Void set_itemText(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_ITEMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_ITEMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_itemImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_itemImage { static constexpr ::std::uintptr_t rva = 0x21696AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_itemImage"; using Fn = Fn_get_itemImage; };
    ::UnityEngine::UI::Image* get_itemImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_ITEMIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_ITEMIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_itemImage = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_itemImage { static constexpr ::std::uintptr_t rva = 0x21696AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_itemImage"; using Fn = Fn_set_itemImage; };
    ::System::Void set_itemImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_ITEMIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_ITEMIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseRefresh { static constexpr ::std::uintptr_t rva = 0x21696AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseRefresh"; using Fn = Fn_get_PauseRefresh; };
    ::System::Boolean get_PauseRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_PAUSEREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_PAUSEREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PauseRefresh { static constexpr ::std::uintptr_t rva = 0x21696AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseRefresh"; using Fn = Fn_set_PauseRefresh; };
    ::System::Void set_PauseRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_PAUSEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_PAUSEREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_options = ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_options { static constexpr ::std::uintptr_t rva = 0x21695900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_options"; using Fn = Fn_get_options; };
    ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* get_options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_options = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_set_options { static constexpr ::std::uintptr_t rva = 0x21696B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_options"; using Fn = Fn_set_options; };
    ::System::Void set_options(::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_firstItem = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstItem { static constexpr ::std::uintptr_t rva = 0x21696B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstItem"; using Fn = Fn_get_firstItem; };
    ::UnityEngine::GameObject* get_firstItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_FIRSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_FIRSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lastItem = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastItem { static constexpr ::std::uintptr_t rva = 0x21696B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastItem"; using Fn = Fn_get_lastItem; };
    ::UnityEngine::GameObject* get_lastItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_LASTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_LASTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentItem = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentItem { static constexpr ::std::uintptr_t rva = 0x21696BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentItem"; using Fn = Fn_get_currentItem; };
    ::UnityEngine::GameObject* get_currentItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_CURRENTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_CURRENTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x21696C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoScroll { static constexpr ::std::uintptr_t rva = 0x21696C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoScroll"; using Fn = Fn_get_autoScroll; };
    ::System::Boolean get_autoScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_AUTOSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_AUTOSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoScroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoScroll { static constexpr ::std::uintptr_t rva = 0x21696D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoScroll"; using Fn = Fn_set_autoScroll; };
    ::System::Void set_autoScroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_AUTOSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_AUTOSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::UnityEngine::UI::Dropdown__DropdownEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x21696D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::UnityEngine::UI::Dropdown__DropdownEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Dropdown__DropdownEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::UnityEngine::UI::Dropdown__DropdownEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x21696D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::UnityEngine::UI::Dropdown__DropdownEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Dropdown__DropdownEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaFadeSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaFadeSpeed { static constexpr ::std::uintptr_t rva = 0x21696D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaFadeSpeed"; using Fn = Fn_get_alphaFadeSpeed; };
    ::System::Single get_alphaFadeSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_ALPHAFADESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_ALPHAFADESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaFadeSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alphaFadeSpeed { static constexpr ::std::uintptr_t rva = 0x21696D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaFadeSpeed"; using Fn = Fn_set_alphaFadeSpeed; };
    ::System::Void set_alphaFadeSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_ALPHAFADESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_ALPHAFADESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x21696D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x21696D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueWithoutNotify = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetValueWithoutNotify { static constexpr ::std::uintptr_t rva = 0x21696DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueWithoutNotify"; using Fn = Fn_SetValueWithoutNotify; };
    ::System::Void SetValueWithoutNotify(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x21696E80u; static constexpr int slot = 44; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21697160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21697200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21697250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x216974C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RefreshShownValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshShownValue { static constexpr ::std::uintptr_t rva = 0x21695930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShownValue"; using Fn = Fn_RefreshShownValue; };
    ::System::Void RefreshShownValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_REFRESHSHOWNVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_REFRESHSHOWNVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOptions = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_AddOptions { static constexpr ::std::uintptr_t rva = 0x216974E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions; };
    ::System::Void AddOptions(::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UI::Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_2 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddOptions_2 { static constexpr ::std::uintptr_t rva = 0x21697560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_2; };
    ::System::Void AddOptions_2(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_3 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_AddOptions_3 { static constexpr ::std::uintptr_t rva = 0x216976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_3; };
    ::System::Void AddOptions_3(::Il2CppList<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ADDOPTIONS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOptions { static constexpr ::std::uintptr_t rva = 0x21697800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOptions"; using Fn = Fn_ClearOptions; };
    ::System::Void ClearOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CLEAROPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CLEAROPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTemplate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupTemplate { static constexpr ::std::uintptr_t rva = 0x21697860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTemplate"; using Fn = Fn_SetupTemplate; };
    ::System::Void SetupTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SETUPTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SETUPTEMPLATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x21697F30u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x21699AC0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0x21699AD0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x21697F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBlocker = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_CreateBlocker { static constexpr ::std::uintptr_t rva = 0x21699E50u; static constexpr int slot = 48; static constexpr ::std::string_view name = "CreateBlocker"; using Fn = Fn_CreateBlocker; };
    ::UnityEngine::GameObject* CreateBlocker(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CREATEBLOCKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CREATEBLOCKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_CreateBlocker(::UnityEngine::Canvas* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_DestroyBlocker = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyBlocker { static constexpr ::std::uintptr_t rva = 0x2169A380u; static constexpr int slot = 49; static constexpr ::std::string_view name = "DestroyBlocker"; using Fn = Fn_DestroyBlocker; };
    ::System::Void DestroyBlocker(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DESTROYBLOCKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DESTROYBLOCKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyBlocker(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_CreateDropdownList = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateDropdownList { static constexpr ::std::uintptr_t rva = 0x2169A390u; static constexpr int slot = 50; static constexpr ::std::string_view name = "CreateDropdownList"; using Fn = Fn_CreateDropdownList; };
    ::UnityEngine::GameObject* CreateDropdownList(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CREATEDROPDOWNLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CREATEDROPDOWNLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_CreateDropdownList(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_DestroyDropdownList = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x2169A3A0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "DestroyDropdownList"; using Fn = Fn_DestroyDropdownList; };
    ::System::Void DestroyDropdownList(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyDropdownList(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_CreateItem = ::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__DropdownItem*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0x2169A3B0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::UnityEngine::UI::Dropdown__DropdownItem* CreateItem(::UnityEngine::UI::Dropdown__DropdownItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__DropdownItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_CREATEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::UI::Dropdown__DropdownItem* CallVirtual_CreateItem(::UnityEngine::UI::Dropdown__DropdownItem* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Dropdown__DropdownItem*>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_DestroyItem = ::System::Void (*)(void*, ::UnityEngine::UI::Dropdown__DropdownItem*, const ::MethodInfo*);
    struct Hook_DestroyItem { static constexpr ::std::uintptr_t rva = 0x2169A3F0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "DestroyItem"; using Fn = Fn_DestroyItem; };
    ::System::Void DestroyItem(::UnityEngine::UI::Dropdown__DropdownItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DESTROYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Dropdown__DropdownItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DESTROYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyItem(::UnityEngine::UI::Dropdown__DropdownItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_AddItem = ::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__OptionData*, ::System::Boolean, ::UnityEngine::UI::Dropdown__DropdownItem*, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0x2169A400u; static constexpr int slot = 54; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::UnityEngine::UI::Dropdown__DropdownItem* AddItem(::UnityEngine::UI::Dropdown__OptionData* a1, ::System::Boolean a2, ::UnityEngine::UI::Dropdown__DropdownItem* a3, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ADDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Dropdown__DropdownItem* (*)(void*, ::UnityEngine::UI::Dropdown__OptionData*, ::System::Boolean, ::UnityEngine::UI::Dropdown__DropdownItem*, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ADDITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::UI::Dropdown__DropdownItem* CallVirtual_AddItem(::UnityEngine::UI::Dropdown__OptionData* a1, ::System::Boolean a2, ::UnityEngine::UI::Dropdown__DropdownItem* a3, ::Il2CppList<::UnityEngine::UI::Dropdown__DropdownItem*>* a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Dropdown__DropdownItem*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3, a4);
    }
    using Fn_AlphaFadeList = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AlphaFadeList { static constexpr ::std::uintptr_t rva = 0x2169A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlphaFadeList"; using Fn = Fn_AlphaFadeList; };
    ::System::Void AlphaFadeList(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AlphaFadeList_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AlphaFadeList_2 { static constexpr ::std::uintptr_t rva = 0x21699CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlphaFadeList"; using Fn = Fn_AlphaFadeList_2; };
    ::System::Void AlphaFadeList_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ALPHAFADELIST_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAlpha { static constexpr ::std::uintptr_t rva = 0x2169A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlpha"; using Fn = Fn_SetAlpha; };
    ::System::Void SetAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_SETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_SETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x21699AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayedDestroyDropdownList = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayedDestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x2169A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedDestroyDropdownList"; using Fn = Fn_DelayedDestroyDropdownList; };
    ::System::Collections::IEnumerator* DelayedDestroyDropdownList(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImmediateDestroyDropdownList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ImmediateDestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x21697300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImmediateDestroyDropdownList"; using Fn = Fn_ImmediateDestroyDropdownList; };
    ::System::Void ImmediateDestroyDropdownList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0x2169A920u; static constexpr int slot = 55; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::UnityEngine::UI::Toggle* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_OnToggleFocus = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnToggleFocus { static constexpr ::std::uintptr_t rva = 0x2169AA60u; static constexpr int slot = 56; static constexpr ::std::string_view name = "OnToggleFocus"; using Fn = Fn_OnToggleFocus; };
    ::System::Void OnToggleFocus(::UnityEngine::UI::Toggle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_ONTOGGLEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_ONTOGGLEFOCUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnToggleFocus(::UnityEngine::UI::Toggle* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dropdown) == 0x180, "Dropdown size mismatch");
static_assert(offsetof(Dropdown, m_Template) == 0x108, "Dropdown.m_Template offset mismatch");
static_assert(offsetof(Dropdown, m_CaptionText) == 0x110, "Dropdown.m_CaptionText offset mismatch");
static_assert(offsetof(Dropdown, m_CaptionImage) == 0x118, "Dropdown.m_CaptionImage offset mismatch");
static_assert(offsetof(Dropdown, m_ItemText) == 0x120, "Dropdown.m_ItemText offset mismatch");
static_assert(offsetof(Dropdown, m_ItemImage) == 0x128, "Dropdown.m_ItemImage offset mismatch");
static_assert(offsetof(Dropdown, m_Value) == 0x130, "Dropdown.m_Value offset mismatch");
static_assert(offsetof(Dropdown, m_Options) == 0x138, "Dropdown.m_Options offset mismatch");
static_assert(offsetof(Dropdown, m_PauseRefresh_k_u_BackingField) == 0x140, "Dropdown.m_PauseRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(Dropdown, _autoScroll) == 0x141, "Dropdown._autoScroll offset mismatch");
static_assert(offsetof(Dropdown, m_OnValueChanged) == 0x148, "Dropdown.m_OnValueChanged offset mismatch");
static_assert(offsetof(Dropdown, m_AlphaFadeSpeed) == 0x150, "Dropdown.m_AlphaFadeSpeed offset mismatch");
static_assert(offsetof(Dropdown, m_Dropdown) == 0x158, "Dropdown.m_Dropdown offset mismatch");
static_assert(offsetof(Dropdown, m_Blocker) == 0x160, "Dropdown.m_Blocker offset mismatch");
static_assert(offsetof(Dropdown, m_Items) == 0x168, "Dropdown.m_Items offset mismatch");
static_assert(offsetof(Dropdown, m_AlphaTweenRunner) == 0x170, "Dropdown.m_AlphaTweenRunner offset mismatch");
static_assert(offsetof(Dropdown, validTemplate) == 0x178, "Dropdown.validTemplate offset mismatch");
static_assert(offsetof(Dropdown, TurnOffCheck) == 0x179, "Dropdown.TurnOffCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
