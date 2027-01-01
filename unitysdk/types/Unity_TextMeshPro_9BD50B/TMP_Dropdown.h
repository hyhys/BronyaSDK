#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define TMPRO_TMP_DROPDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0x21497200)
#define TMPRO_TMP_DROPDOWN_CCTOR_OFFSET UNITYSDK_OFFSET(0x2149A880)
#define TMPRO_TMP_DROPDOWN_GET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x21496FB0)
#define TMPRO_TMP_DROPDOWN_SET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x21496CB0)
#define TMPRO_TMP_DROPDOWN_GET_CAPTIONTEXT_OFFSET UNITYSDK_OFFSET(0x21496FC0)
#define TMPRO_TMP_DROPDOWN_SET_CAPTIONTEXT_OFFSET UNITYSDK_OFFSET(0x21496CC0)
#define TMPRO_TMP_DROPDOWN_GET_CAPTIONIMAGE_OFFSET UNITYSDK_OFFSET(0x21496FD0)
#define TMPRO_TMP_DROPDOWN_SET_CAPTIONIMAGE_OFFSET UNITYSDK_OFFSET(0x21496FE0)
#define TMPRO_TMP_DROPDOWN_GET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x21496FF0)
#define TMPRO_TMP_DROPDOWN_SET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x21497000)
#define TMPRO_TMP_DROPDOWN_GET_ITEMTEXT_OFFSET UNITYSDK_OFFSET(0x21497010)
#define TMPRO_TMP_DROPDOWN_SET_ITEMTEXT_OFFSET UNITYSDK_OFFSET(0x21496CD0)
#define TMPRO_TMP_DROPDOWN_GET_ITEMIMAGE_OFFSET UNITYSDK_OFFSET(0x21497020)
#define TMPRO_TMP_DROPDOWN_SET_ITEMIMAGE_OFFSET UNITYSDK_OFFSET(0x21497030)
#define TMPRO_TMP_DROPDOWN_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x21496CE0)
#define TMPRO_TMP_DROPDOWN_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x21497040)
#define TMPRO_TMP_DROPDOWN_GET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x21497070)
#define TMPRO_TMP_DROPDOWN_SET_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x21497080)
#define TMPRO_TMP_DROPDOWN_GET_ALPHAFADESPEED_OFFSET UNITYSDK_OFFSET(0x21497090)
#define TMPRO_TMP_DROPDOWN_SET_ALPHAFADESPEED_OFFSET UNITYSDK_OFFSET(0x214970A0)
#define TMPRO_TMP_DROPDOWN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x214970B0)
#define TMPRO_TMP_DROPDOWN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x214970C0)
#define TMPRO_TMP_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x214971D0)
#define TMPRO_TMP_DROPDOWN_SETVALUE_OFFSET UNITYSDK_OFFSET(0x214970D0)
#define TMPRO_TMP_DROPDOWN_GET_ISEXPANDED_OFFSET UNITYSDK_OFFSET(0x214971E0)
#define TMPRO_TMP_DROPDOWN_AWAKE_OFFSET UNITYSDK_OFFSET(0x21497460)
#define TMPRO_TMP_DROPDOWN_START_OFFSET UNITYSDK_OFFSET(0x214974E0)
#define TMPRO_TMP_DROPDOWN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21497550)
#define TMPRO_TMP_DROPDOWN_REFRESHSHOWNVALUE_OFFSET UNITYSDK_OFFSET(0x21496D10)
#define TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET UNITYSDK_OFFSET(0x21497820)
#define TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_2 UNITYSDK_OFFSET(0x214978C0)
#define TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_3 UNITYSDK_OFFSET(0x21497A40)
#define TMPRO_TMP_DROPDOWN_CLEAROPTIONS_OFFSET UNITYSDK_OFFSET(0x21497BC0)
#define TMPRO_TMP_DROPDOWN_SETUPTEMPLATE_OFFSET UNITYSDK_OFFSET(0x21497C60)
#define TMPRO_TMP_DROPDOWN_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x21498330)
#define TMPRO_TMP_DROPDOWN_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x21499940)
#define TMPRO_TMP_DROPDOWN_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x21499950)
#define TMPRO_TMP_DROPDOWN_SHOW_OFFSET UNITYSDK_OFFSET(0x21498340)
#define TMPRO_TMP_DROPDOWN_CREATEBLOCKER_OFFSET UNITYSDK_OFFSET(0x2149A010)
#define TMPRO_TMP_DROPDOWN_DESTROYBLOCKER_OFFSET UNITYSDK_OFFSET(0x2149A540)
#define TMPRO_TMP_DROPDOWN_CREATEDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2149A550)
#define TMPRO_TMP_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2149A560)
#define TMPRO_TMP_DROPDOWN_CREATEITEM_OFFSET UNITYSDK_OFFSET(0x2149A570)
#define TMPRO_TMP_DROPDOWN_DESTROYITEM_OFFSET UNITYSDK_OFFSET(0x2149A5B0)
#define TMPRO_TMP_DROPDOWN_ADDITEM_OFFSET UNITYSDK_OFFSET(0x21499B50)
#define TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET UNITYSDK_OFFSET(0x2149A5C0)
#define TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET_2 UNITYSDK_OFFSET(0x21499E90)
#define TMPRO_TMP_DROPDOWN_SETALPHA_OFFSET UNITYSDK_OFFSET(0x2149A680)
#define TMPRO_TMP_DROPDOWN_HIDE_OFFSET UNITYSDK_OFFSET(0x21499960)
#define TMPRO_TMP_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x2149A730)
#define TMPRO_TMP_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x21497600)
#define TMPRO_TMP_DROPDOWN_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0x2149A7A0)

namespace TMPro {
namespace offsets {
struct TMP_Dropdown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46463u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Template = 0x108u;
    static constexpr ::std::size_t kField_m_CaptionText = 0x110u;
    static constexpr ::std::size_t kField_m_CaptionImage = 0x118u;
    static constexpr ::std::size_t kField_m_Placeholder = 0x120u;
    static constexpr ::std::size_t kField_m_ItemText = 0x128u;
    static constexpr ::std::size_t kField_m_ItemImage = 0x130u;
    static constexpr ::std::size_t kField_m_Value = 0x138u;
    static constexpr ::std::size_t kField_m_Options = 0x140u;
    static constexpr ::std::size_t kField_m_OnValueChanged = 0x148u;
    static constexpr ::std::size_t kField_m_AlphaFadeSpeed = 0x150u;
    static constexpr ::std::size_t kField_m_Dropdown = 0x158u;
    static constexpr ::std::size_t kField_m_Blocker = 0x160u;
    static constexpr ::std::size_t kField_m_Items = 0x168u;
    static constexpr ::std::size_t kField_m_AlphaTweenRunner = 0x170u;
    static constexpr ::std::size_t kField_validTemplate = 0x178u;
    static constexpr ::std::size_t kField_m_Coroutine = 0x180u;
    static constexpr ::std::uint32_t kStatic_s_NoOptionData = 0x48700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21497200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2149A880u;
    static constexpr ::std::uintptr_t kRva_get_template = 0x21496FB0u;
    static constexpr ::std::uintptr_t kRva_set_template = 0x21496CB0u;
    static constexpr ::std::uintptr_t kRva_get_captionText = 0x21496FC0u;
    static constexpr ::std::uintptr_t kRva_set_captionText = 0x21496CC0u;
    static constexpr ::std::uintptr_t kRva_get_captionImage = 0x21496FD0u;
    static constexpr ::std::uintptr_t kRva_set_captionImage = 0x21496FE0u;
    static constexpr ::std::uintptr_t kRva_get_placeholder = 0x21496FF0u;
    static constexpr ::std::uintptr_t kRva_set_placeholder = 0x21497000u;
    static constexpr ::std::uintptr_t kRva_get_itemText = 0x21497010u;
    static constexpr ::std::uintptr_t kRva_set_itemText = 0x21496CD0u;
    static constexpr ::std::uintptr_t kRva_get_itemImage = 0x21497020u;
    static constexpr ::std::uintptr_t kRva_set_itemImage = 0x21497030u;
    static constexpr ::std::uintptr_t kRva_get_options = 0x21496CE0u;
    static constexpr ::std::uintptr_t kRva_set_options = 0x21497040u;
    static constexpr ::std::uintptr_t kRva_get_onValueChanged = 0x21497070u;
    static constexpr ::std::uintptr_t kRva_set_onValueChanged = 0x21497080u;
    static constexpr ::std::uintptr_t kRva_get_alphaFadeSpeed = 0x21497090u;
    static constexpr ::std::uintptr_t kRva_set_alphaFadeSpeed = 0x214970A0u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x214970B0u;
    static constexpr ::std::uintptr_t kRva_set_value = 0x214970C0u;
    static constexpr ::std::uintptr_t kRva_SetValueWithoutNotify = 0x214971D0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x214970D0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpanded = 0x214971E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21497460u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x214974E0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21497550u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_RefreshShownValue = 0x21496D10u;
    static constexpr ::std::uintptr_t kRva_AddOptions = 0x21497820u;
    static constexpr ::std::uintptr_t kRva_AddOptions_2 = 0x214978C0u;
    static constexpr ::std::uintptr_t kRva_AddOptions_3 = 0x21497A40u;
    static constexpr ::std::uintptr_t kRva_ClearOptions = 0x21497BC0u;
    static constexpr ::std::uintptr_t kRva_SetupTemplate = 0x21497C60u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x21498330u;
    static constexpr int kSlot_OnPointerClick = 44;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x21499940u;
    static constexpr int kSlot_OnSubmit = 45;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0x21499950u;
    static constexpr int kSlot_OnCancel = 46;
    static constexpr ::std::uintptr_t kRva_Show = 0x21498340u;
    static constexpr ::std::uintptr_t kRva_CreateBlocker = 0x2149A010u;
    static constexpr int kSlot_CreateBlocker = 47;
    static constexpr ::std::uintptr_t kRva_DestroyBlocker = 0x2149A540u;
    static constexpr int kSlot_DestroyBlocker = 48;
    static constexpr ::std::uintptr_t kRva_CreateDropdownList = 0x2149A550u;
    static constexpr int kSlot_CreateDropdownList = 49;
    static constexpr ::std::uintptr_t kRva_DestroyDropdownList = 0x2149A560u;
    static constexpr int kSlot_DestroyDropdownList = 50;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0x2149A570u;
    static constexpr int kSlot_CreateItem = 51;
    static constexpr ::std::uintptr_t kRva_DestroyItem = 0x2149A5B0u;
    static constexpr int kSlot_DestroyItem = 52;
    static constexpr ::std::uintptr_t kRva_AddItem = 0x21499B50u;
    static constexpr ::std::uintptr_t kRva_AlphaFadeList = 0x2149A5C0u;
    static constexpr ::std::uintptr_t kRva_AlphaFadeList_2 = 0x21499E90u;
    static constexpr ::std::uintptr_t kRva_SetAlpha = 0x2149A680u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x21499960u;
    static constexpr ::std::uintptr_t kRva_DelayedDestroyDropdownList = 0x2149A730u;
    static constexpr ::std::uintptr_t kRva_ImmediateDestroyDropdownList = 0x21497600u;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0x2149A7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Dropdown_TypeDefinitionIndex = 46463u;
#pragma pack(push, 1)
class TMP_Dropdown : public ::UnityEngine::UI::Selectable {
public:
    using DropdownItem = ::TMPro::TMP_Dropdown__DropdownItem;
    using OptionData = ::TMPro::TMP_Dropdown__OptionData;
    using OptionDataList = ::TMPro::TMP_Dropdown__OptionDataList;
    using DropdownEvent = ::TMPro::TMP_Dropdown__DropdownEvent;
    using u_u_c_u_DisplayClass69_0 = ::TMPro::TMP_Dropdown__u_u_c_u_DisplayClass69_0;
    using m_DelayedDestroyDropdownList_d_u_81 = ::TMPro::TMP_Dropdown__m_DelayedDestroyDropdownList_d_u_81;
    ::UnityEngine::RectTransform* m_Template; // 0x108
    ::TMPro::TMP_Text* m_CaptionText; // 0x110
    ::UnityEngine::UI::Image* m_CaptionImage; // 0x118
    ::UnityEngine::UI::Graphic* m_Placeholder; // 0x120
    ::TMPro::TMP_Text* m_ItemText; // 0x128
    ::UnityEngine::UI::Image* m_ItemImage; // 0x130
    ::System::Int32 m_Value; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::TMPro::TMP_Dropdown__OptionDataList* m_Options; // 0x140
    ::TMPro::TMP_Dropdown__DropdownEvent* m_OnValueChanged; // 0x148
    ::System::Single m_AlphaFadeSpeed; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::UnityEngine::GameObject* m_Dropdown; // 0x158
    ::UnityEngine::GameObject* m_Blocker; // 0x160
    ::Il2CppList<::TMPro::TMP_Dropdown__DropdownItem*>* m_Items; // 0x168
    ::Il2CppObject* m_AlphaTweenRunner; // 0x170
    ::System::Boolean validTemplate; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::UnityEngine::Coroutine* m_Coroutine; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Dropdown__OptionData** StaticGet_s_NoOptionData() noexcept {
        return reinterpret_cast<::TMPro::TMP_Dropdown__OptionData**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Dropdown_TypeDefinitionIndex, 0x48700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21497200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2149A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_template = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_template { static constexpr ::std::uintptr_t rva = 0x21496FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_template"; using Fn = Fn_get_template; };
    ::UnityEngine::RectTransform* get_template(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_TEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_TEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_template = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_template { static constexpr ::std::uintptr_t rva = 0x21496CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_template"; using Fn = Fn_set_template; };
    ::System::Void set_template(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_TEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_TEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_captionText = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_captionText { static constexpr ::std::uintptr_t rva = 0x21496FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captionText"; using Fn = Fn_get_captionText; };
    ::TMPro::TMP_Text* get_captionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_CAPTIONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_CAPTIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_captionText = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_set_captionText { static constexpr ::std::uintptr_t rva = 0x21496CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captionText"; using Fn = Fn_set_captionText; };
    ::System::Void set_captionText(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_CAPTIONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_CAPTIONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_captionImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_captionImage { static constexpr ::std::uintptr_t rva = 0x21496FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captionImage"; using Fn = Fn_get_captionImage; };
    ::UnityEngine::UI::Image* get_captionImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_CAPTIONIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_CAPTIONIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_captionImage = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_captionImage { static constexpr ::std::uintptr_t rva = 0x21496FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captionImage"; using Fn = Fn_set_captionImage; };
    ::System::Void set_captionImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_CAPTIONIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_CAPTIONIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_placeholder = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_placeholder { static constexpr ::std::uintptr_t rva = 0x21496FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_placeholder"; using Fn = Fn_get_placeholder; };
    ::UnityEngine::UI::Graphic* get_placeholder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_PLACEHOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_PLACEHOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_placeholder = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_set_placeholder { static constexpr ::std::uintptr_t rva = 0x21497000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_placeholder"; using Fn = Fn_set_placeholder; };
    ::System::Void set_placeholder(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_PLACEHOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_PLACEHOLDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_itemText = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_itemText { static constexpr ::std::uintptr_t rva = 0x21497010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_itemText"; using Fn = Fn_get_itemText; };
    ::TMPro::TMP_Text* get_itemText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_ITEMTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_ITEMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_itemText = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_set_itemText { static constexpr ::std::uintptr_t rva = 0x21496CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_itemText"; using Fn = Fn_set_itemText; };
    ::System::Void set_itemText(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_ITEMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_ITEMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_itemImage = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_itemImage { static constexpr ::std::uintptr_t rva = 0x21497020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_itemImage"; using Fn = Fn_get_itemImage; };
    ::UnityEngine::UI::Image* get_itemImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_ITEMIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_ITEMIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_itemImage = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_itemImage { static constexpr ::std::uintptr_t rva = 0x21497030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_itemImage"; using Fn = Fn_set_itemImage; };
    ::System::Void set_itemImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_ITEMIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_ITEMIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_options = ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_options { static constexpr ::std::uintptr_t rva = 0x21496CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_options"; using Fn = Fn_get_options; };
    ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* get_options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_options = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_set_options { static constexpr ::std::uintptr_t rva = 0x21497040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_options"; using Fn = Fn_set_options; };
    ::System::Void set_options(::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_onValueChanged = ::TMPro::TMP_Dropdown__DropdownEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onValueChanged { static constexpr ::std::uintptr_t rva = 0x21497070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onValueChanged"; using Fn = Fn_get_onValueChanged; };
    ::TMPro::TMP_Dropdown__DropdownEvent* get_onValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_ONVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Dropdown__DropdownEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_ONVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onValueChanged = ::System::Void (*)(void*, ::TMPro::TMP_Dropdown__DropdownEvent*, const ::MethodInfo*);
    struct Hook_set_onValueChanged { static constexpr ::std::uintptr_t rva = 0x21497080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onValueChanged"; using Fn = Fn_set_onValueChanged; };
    ::System::Void set_onValueChanged(::TMPro::TMP_Dropdown__DropdownEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Dropdown__DropdownEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alphaFadeSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alphaFadeSpeed { static constexpr ::std::uintptr_t rva = 0x21497090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alphaFadeSpeed"; using Fn = Fn_get_alphaFadeSpeed; };
    ::System::Single get_alphaFadeSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_ALPHAFADESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_ALPHAFADESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alphaFadeSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alphaFadeSpeed { static constexpr ::std::uintptr_t rva = 0x214970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alphaFadeSpeed"; using Fn = Fn_set_alphaFadeSpeed; };
    ::System::Void set_alphaFadeSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_ALPHAFADESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_ALPHAFADESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x214970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Int32 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x214970C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueWithoutNotify = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetValueWithoutNotify { static constexpr ::std::uintptr_t rva = 0x214971D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueWithoutNotify"; using Fn = Fn_SetValueWithoutNotify; };
    ::System::Void SetValueWithoutNotify(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SETVALUEWITHOUTNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x214970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsExpanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpanded { static constexpr ::std::uintptr_t rva = 0x214971E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpanded"; using Fn = Fn_get_IsExpanded; };
    ::System::Boolean get_IsExpanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_GET_ISEXPANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_GET_ISEXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21497460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x214974E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21497550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RefreshShownValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshShownValue { static constexpr ::std::uintptr_t rva = 0x21496D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShownValue"; using Fn = Fn_RefreshShownValue; };
    ::System::Void RefreshShownValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_REFRESHSHOWNVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_REFRESHSHOWNVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOptions = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*);
    struct Hook_AddOptions { static constexpr ::std::uintptr_t rva = 0x21497820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions; };
    ::System::Void AddOptions(::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Dropdown__OptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_2 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddOptions_2 { static constexpr ::std::uintptr_t rva = 0x214978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_2; };
    ::System::Void AddOptions_2(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOptions_3 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_AddOptions_3 { static constexpr ::std::uintptr_t rva = 0x21497A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOptions"; using Fn = Fn_AddOptions_3; };
    ::System::Void AddOptions_3(::Il2CppList<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ADDOPTIONS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOptions { static constexpr ::std::uintptr_t rva = 0x21497BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOptions"; using Fn = Fn_ClearOptions; };
    ::System::Void ClearOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CLEAROPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CLEAROPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTemplate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupTemplate { static constexpr ::std::uintptr_t rva = 0x21497C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTemplate"; using Fn = Fn_SetupTemplate; };
    ::System::Void SetupTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SETUPTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SETUPTEMPLATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x21498330u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x21499940u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0x21499950u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x21498340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBlocker = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_CreateBlocker { static constexpr ::std::uintptr_t rva = 0x2149A010u; static constexpr int slot = 47; static constexpr ::std::string_view name = "CreateBlocker"; using Fn = Fn_CreateBlocker; };
    ::UnityEngine::GameObject* CreateBlocker(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CREATEBLOCKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CREATEBLOCKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_CreateBlocker(::UnityEngine::Canvas* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_DestroyBlocker = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyBlocker { static constexpr ::std::uintptr_t rva = 0x2149A540u; static constexpr int slot = 48; static constexpr ::std::string_view name = "DestroyBlocker"; using Fn = Fn_DestroyBlocker; };
    ::System::Void DestroyBlocker(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_DESTROYBLOCKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_DESTROYBLOCKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyBlocker(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_CreateDropdownList = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateDropdownList { static constexpr ::std::uintptr_t rva = 0x2149A550u; static constexpr int slot = 49; static constexpr ::std::string_view name = "CreateDropdownList"; using Fn = Fn_CreateDropdownList; };
    ::UnityEngine::GameObject* CreateDropdownList(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CREATEDROPDOWNLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CREATEDROPDOWNLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_CreateDropdownList(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_DestroyDropdownList = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x2149A560u; static constexpr int slot = 50; static constexpr ::std::string_view name = "DestroyDropdownList"; using Fn = Fn_DestroyDropdownList; };
    ::System::Void DestroyDropdownList(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_DESTROYDROPDOWNLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyDropdownList(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_CreateItem = ::TMPro::TMP_Dropdown__DropdownItem* (*)(void*, ::TMPro::TMP_Dropdown__DropdownItem*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0x2149A570u; static constexpr int slot = 51; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::TMPro::TMP_Dropdown__DropdownItem* CreateItem(::TMPro::TMP_Dropdown__DropdownItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Dropdown__DropdownItem* (*)(void*, ::TMPro::TMP_Dropdown__DropdownItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_CREATEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::TMPro::TMP_Dropdown__DropdownItem* CallVirtual_CreateItem(::TMPro::TMP_Dropdown__DropdownItem* a1) {
        return ::unitysdk::invoke_virtual<::TMPro::TMP_Dropdown__DropdownItem*>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_DestroyItem = ::System::Void (*)(void*, ::TMPro::TMP_Dropdown__DropdownItem*, const ::MethodInfo*);
    struct Hook_DestroyItem { static constexpr ::std::uintptr_t rva = 0x2149A5B0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "DestroyItem"; using Fn = Fn_DestroyItem; };
    ::System::Void DestroyItem(::TMPro::TMP_Dropdown__DropdownItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_DESTROYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Dropdown__DropdownItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_DESTROYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyItem(::TMPro::TMP_Dropdown__DropdownItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_AddItem = ::TMPro::TMP_Dropdown__DropdownItem* (*)(void*, ::TMPro::TMP_Dropdown__OptionData*, ::System::Boolean, ::TMPro::TMP_Dropdown__DropdownItem*, ::Il2CppList<::TMPro::TMP_Dropdown__DropdownItem*>*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0x21499B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::TMPro::TMP_Dropdown__DropdownItem* AddItem(::TMPro::TMP_Dropdown__OptionData* a1, ::System::Boolean a2, ::TMPro::TMP_Dropdown__DropdownItem* a3, ::Il2CppList<::TMPro::TMP_Dropdown__DropdownItem*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ADDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Dropdown__DropdownItem* (*)(void*, ::TMPro::TMP_Dropdown__OptionData*, ::System::Boolean, ::TMPro::TMP_Dropdown__DropdownItem*, ::Il2CppList<::TMPro::TMP_Dropdown__DropdownItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ADDITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AlphaFadeList = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AlphaFadeList { static constexpr ::std::uintptr_t rva = 0x2149A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlphaFadeList"; using Fn = Fn_AlphaFadeList; };
    ::System::Void AlphaFadeList(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AlphaFadeList_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AlphaFadeList_2 { static constexpr ::std::uintptr_t rva = 0x21499E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlphaFadeList"; using Fn = Fn_AlphaFadeList_2; };
    ::System::Void AlphaFadeList_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ALPHAFADELIST_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAlpha { static constexpr ::std::uintptr_t rva = 0x2149A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlpha"; using Fn = Fn_SetAlpha; };
    ::System::Void SetAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_SETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_SETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x21499960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayedDestroyDropdownList = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayedDestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x2149A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedDestroyDropdownList"; using Fn = Fn_DelayedDestroyDropdownList; };
    ::System::Collections::IEnumerator* DelayedDestroyDropdownList(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_DELAYEDDESTROYDROPDOWNLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ImmediateDestroyDropdownList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ImmediateDestroyDropdownList { static constexpr ::std::uintptr_t rva = 0x21497600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImmediateDestroyDropdownList"; using Fn = Fn_ImmediateDestroyDropdownList; };
    ::System::Void ImmediateDestroyDropdownList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_IMMEDIATEDESTROYDROPDOWNLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0x2149A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DROPDOWN_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DROPDOWN_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Dropdown) == 0x188, "TMP_Dropdown size mismatch");
static_assert(offsetof(TMP_Dropdown, m_Template) == 0x108, "TMP_Dropdown.m_Template offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_CaptionText) == 0x110, "TMP_Dropdown.m_CaptionText offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_CaptionImage) == 0x118, "TMP_Dropdown.m_CaptionImage offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Placeholder) == 0x120, "TMP_Dropdown.m_Placeholder offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_ItemText) == 0x128, "TMP_Dropdown.m_ItemText offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_ItemImage) == 0x130, "TMP_Dropdown.m_ItemImage offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Value) == 0x138, "TMP_Dropdown.m_Value offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Options) == 0x140, "TMP_Dropdown.m_Options offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_OnValueChanged) == 0x148, "TMP_Dropdown.m_OnValueChanged offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_AlphaFadeSpeed) == 0x150, "TMP_Dropdown.m_AlphaFadeSpeed offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Dropdown) == 0x158, "TMP_Dropdown.m_Dropdown offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Blocker) == 0x160, "TMP_Dropdown.m_Blocker offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Items) == 0x168, "TMP_Dropdown.m_Items offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_AlphaTweenRunner) == 0x170, "TMP_Dropdown.m_AlphaTweenRunner offset mismatch");
static_assert(offsetof(TMP_Dropdown, validTemplate) == 0x178, "TMP_Dropdown.validTemplate offset mismatch");
static_assert(offsetof(TMP_Dropdown, m_Coroutine) == 0x180, "TMP_Dropdown.m_Coroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
