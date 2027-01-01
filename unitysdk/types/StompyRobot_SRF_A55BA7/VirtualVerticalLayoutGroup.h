#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutGroup.h"

#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2B1A0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEMCHANGED_OFFSET UNITYSDK_OFFSET(0x20F287F0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEMCHANGED_OFFSET UNITYSDK_OFFSET(0x20F28800)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEM_OFFSET UNITYSDK_OFFSET(0x20F28810)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEM_OFFSET UNITYSDK_OFFSET(0x20F28820)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F28C80)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x20F28FF0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETFIRSTNAVIOBJECT_OFFSET UNITYSDK_OFFSET(0x20F291D0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETLASTNAVIOBJECT_OFFSET UNITYSDK_OFFSET(0x20F292A0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETNEXTNAVIOBJECT_OFFSET UNITYSDK_OFFSET(0x20F29310)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F29380)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONSCROLLRECTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F29580)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_START_OFFSET UNITYSDK_OFFSET(0x20F29670)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F29DD0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F29E00)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_INVALIDATEITEM_OFFSET UNITYSDK_OFFSET(0x20F28970)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REFRESHINDEXCACHE_OFFSET UNITYSDK_OFFSET(0x20F2A120)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SCROLLUPDATE_OFFSET UNITYSDK_OFFSET(0x20F29680)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F2A430)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x20F2A470)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F2A770)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x20F28C50)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ADDITEM_OFFSET UNITYSDK_OFFSET(0x20F2A910)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0x20F2ABB0)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0x20F2AD20)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0x20F29540)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNBOTTOM_OFFSET UNITYSDK_OFFSET(0x20F2A030)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNTOP_OFFSET UNITYSDK_OFFSET(0x20F2A040)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ITEMHEIGHT_OFFSET UNITYSDK_OFFSET(0x20F28D20)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETROW_OFFSET UNITYSDK_OFFSET(0x20F2A210)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_RECYCLEROW_OFFSET UNITYSDK_OFFSET(0x20F2A050)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_POPULATEROW_OFFSET UNITYSDK_OFFSET(0x20F2B050)
#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CREATEROW_OFFSET UNITYSDK_OFFSET(0x20F2AE30)

namespace SRF::UI::Layout {
namespace offsets {
struct VirtualVerticalLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37090u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__itemList = 0x60u;
    static constexpr ::std::size_t kField__visibleItemList = 0x68u;
    static constexpr ::std::size_t kField__isDirty = 0x70u;
    static constexpr ::std::size_t kField__rowCache = 0x78u;
    static constexpr ::std::size_t kField__scrollRect = 0x80u;
    static constexpr ::std::size_t kField__selectedIndex = 0x88u;
    static constexpr ::std::size_t kField__selectedItem = 0x90u;
    static constexpr ::std::size_t kField__selectedItemChanged = 0x98u;
    static constexpr ::std::size_t kField__visibleItemCount = 0xA0u;
    static constexpr ::std::size_t kField__visibleRows = 0xA8u;
    static constexpr ::std::size_t kField_AltRowStyleSheet = 0xB0u;
    static constexpr ::std::size_t kField_EnableSelection = 0xB8u;
    static constexpr ::std::size_t kField_ItemPrefab = 0xC0u;
    static constexpr ::std::size_t kField_RowPadding = 0xC8u;
    static constexpr ::std::size_t kField_RowStyleSheet = 0xD0u;
    static constexpr ::std::size_t kField_SelectedRowStyleSheet = 0xD8u;
    static constexpr ::std::size_t kField_Spacing = 0xE0u;
    static constexpr ::std::size_t kField_StickToBottom = 0xE4u;
    static constexpr ::std::size_t kField__itemHeight = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2B1A0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedItemChanged = 0x20F287F0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedItemChanged = 0x20F28800u;
    static constexpr ::std::uintptr_t kRva_get_SelectedItem = 0x20F28810u;
    static constexpr ::std::uintptr_t kRva_set_SelectedItem = 0x20F28820u;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x20F28C80u;
    static constexpr int kSlot_get_minHeight = 38;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x20F28FF0u;
    static constexpr int kSlot_OnPointerClick = 45;
    static constexpr ::std::uintptr_t kRva_GetFirstNaviObject = 0x20F291D0u;
    static constexpr ::std::uintptr_t kRva_GetLastNaviObject = 0x20F292A0u;
    static constexpr ::std::uintptr_t kRva_GetNextNaviObject = 0x20F29310u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F29380u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnScrollRectValueChanged = 0x20F29580u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F29670u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F29DD0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F29E00u;
    static constexpr ::std::uintptr_t kRva_InvalidateItem = 0x20F28970u;
    static constexpr ::std::uintptr_t kRva_RefreshIndexCache = 0x20F2A120u;
    static constexpr ::std::uintptr_t kRva_ScrollUpdate = 0x20F29680u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x20F2A430u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 34;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x20F2A470u;
    static constexpr int kSlot_SetLayoutHorizontal = 42;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x20F2A770u;
    static constexpr int kSlot_SetLayoutVertical = 43;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x20F28C50u;
    static constexpr ::std::uintptr_t kRva_AddItem = 0x20F2A910u;
    static constexpr ::std::uintptr_t kRva_RemoveItem = 0x20F2ABB0u;
    static constexpr ::std::uintptr_t kRva_ClearItems = 0x20F2AD20u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRect = 0x20F29540u;
    static constexpr ::std::uintptr_t kRva_get_AlignBottom = 0x20F2A030u;
    static constexpr ::std::uintptr_t kRva_get_AlignTop = 0x20F2A040u;
    static constexpr ::std::uintptr_t kRva_get_ItemHeight = 0x20F28D20u;
    static constexpr ::std::uintptr_t kRva_GetRow = 0x20F2A210u;
    static constexpr ::std::uintptr_t kRva_RecycleRow = 0x20F2A050u;
    static constexpr ::std::uintptr_t kRva_PopulateRow = 0x20F2B050u;
    static constexpr ::std::uintptr_t kRva_CreateRow = 0x20F2AE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualVerticalLayoutGroup_TypeDefinitionIndex = 37090u;
#pragma pack(push, 1)
class VirtualVerticalLayoutGroup : public ::UnityEngine::UI::LayoutGroup {
public:
    using SelectedItemChangedEvent = ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent;
    using Row = ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row;
    ::Il2CppObject* _itemList; // 0x60
    ::Il2CppObject* _visibleItemList; // 0x68
    ::System::Boolean _isDirty; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppObject* _rowCache; // 0x78
    ::UnityEngine::UI::ScrollRect* _scrollRect; // 0x80
    ::System::Int32 _selectedIndex; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppObject* _selectedItem; // 0x90
    ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent* _selectedItemChanged; // 0x98
    ::System::Int32 _visibleItemCount; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppObject* _visibleRows; // 0xA8
    ::SRF::UI::StyleSheet* AltRowStyleSheet; // 0xB0
    ::System::Boolean EnableSelection; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::UnityEngine::RectTransform* ItemPrefab; // 0xC0
    ::System::Int32 RowPadding; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::SRF::UI::StyleSheet* RowStyleSheet; // 0xD0
    ::SRF::UI::StyleSheet* SelectedRowStyleSheet; // 0xD8
    ::System::Single Spacing; // 0xE0
    ::System::Boolean StickToBottom; // 0xE4
    ::std::uint8_t _pad_0xE5[0x3];
    ::System::Single _itemHeight; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedItemChanged = ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedItemChanged { static constexpr ::std::uintptr_t rva = 0x20F287F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedItemChanged"; using Fn = Fn_get_SelectedItemChanged; };
    ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent* get_SelectedItemChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEMCHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEMCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedItemChanged = ::System::Void (*)(void*, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent*, const ::MethodInfo*);
    struct Hook_set_SelectedItemChanged { static constexpr ::std::uintptr_t rva = 0x20F28800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedItemChanged"; using Fn = Fn_set_SelectedItemChanged; };
    ::System::Void set_SelectedItemChanged(::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__SelectedItemChangedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedItem { static constexpr ::std::uintptr_t rva = 0x20F28810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedItem"; using Fn = Fn_get_SelectedItem; };
    ::Il2CppObject* get_SelectedItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SELECTEDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SelectedItem { static constexpr ::std::uintptr_t rva = 0x20F28820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedItem"; using Fn = Fn_set_SelectedItem; };
    ::System::Void set_SelectedItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SET_SELECTEDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x20F28C80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x20F28FF0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_GetFirstNaviObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstNaviObject { static constexpr ::std::uintptr_t rva = 0x20F291D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstNaviObject"; using Fn = Fn_GetFirstNaviObject; };
    ::Il2CppObject* GetFirstNaviObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETFIRSTNAVIOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETFIRSTNAVIOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastNaviObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastNaviObject { static constexpr ::std::uintptr_t rva = 0x20F292A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastNaviObject"; using Fn = Fn_GetLastNaviObject; };
    ::Il2CppObject* GetLastNaviObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETLASTNAVIOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETLASTNAVIOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextNaviObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextNaviObject { static constexpr ::std::uintptr_t rva = 0x20F29310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextNaviObject"; using Fn = Fn_GetNextNaviObject; };
    ::Il2CppObject* GetNextNaviObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETNEXTNAVIOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETNEXTNAVIOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F29380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnScrollRectValueChanged = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnScrollRectValueChanged { static constexpr ::std::uintptr_t rva = 0x20F29580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScrollRectValueChanged"; using Fn = Fn_OnScrollRectValueChanged; };
    ::System::Void OnScrollRectValueChanged(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONSCROLLRECTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONSCROLLRECTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F29670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F29DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F29E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateItem = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvalidateItem { static constexpr ::std::uintptr_t rva = 0x20F28970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateItem"; using Fn = Fn_InvalidateItem; };
    ::System::Void InvalidateItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_INVALIDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_INVALIDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshIndexCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIndexCache { static constexpr ::std::uintptr_t rva = 0x20F2A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshIndexCache"; using Fn = Fn_RefreshIndexCache; };
    ::System::Void RefreshIndexCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REFRESHINDEXCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REFRESHINDEXCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScrollUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScrollUpdate { static constexpr ::std::uintptr_t rva = 0x20F29680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollUpdate"; using Fn = Fn_ScrollUpdate; };
    ::System::Void ScrollUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SCROLLUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SCROLLUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x20F2A430u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x20F2A470u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x20F2A770u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x20F28C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddItem { static constexpr ::std::uintptr_t rva = 0x20F2A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddItem"; using Fn = Fn_AddItem; };
    ::System::Void AddItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveItem { static constexpr ::std::uintptr_t rva = 0x20F2ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveItem"; using Fn = Fn_RemoveItem; };
    ::System::Void RemoveItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItems { static constexpr ::std::uintptr_t rva = 0x20F2AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearItems"; using Fn = Fn_ClearItems; };
    ::System::Void ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRect { static constexpr ::std::uintptr_t rva = 0x20F29540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRect"; using Fn = Fn_get_ScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_SCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlignBottom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlignBottom { static constexpr ::std::uintptr_t rva = 0x20F2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlignBottom"; using Fn = Fn_get_AlignBottom; };
    ::System::Boolean get_AlignBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNBOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlignTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlignTop { static constexpr ::std::uintptr_t rva = 0x20F2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlignTop"; using Fn = Fn_get_AlignTop; };
    ::System::Boolean get_AlignTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ALIGNTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemHeight { static constexpr ::std::uintptr_t rva = 0x20F28D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemHeight"; using Fn = Fn_get_ItemHeight; };
    ::System::Single get_ItemHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ITEMHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GET_ITEMHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRow = ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRow { static constexpr ::std::uintptr_t rva = 0x20F2A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRow"; using Fn = Fn_GetRow; };
    ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* GetRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_GETROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleRow = ::System::Void (*)(void*, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row*, const ::MethodInfo*);
    struct Hook_RecycleRow { static constexpr ::std::uintptr_t rva = 0x20F2A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleRow"; using Fn = Fn_RecycleRow; };
    ::System::Void RecycleRow(::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_RECYCLEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_RECYCLEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopulateRow = ::System::Void (*)(void*, ::System::Int32, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row*, const ::MethodInfo*);
    struct Hook_PopulateRow { static constexpr ::std::uintptr_t rva = 0x20F2B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateRow"; using Fn = Fn_PopulateRow; };
    ::System::Void PopulateRow(::System::Int32 a1, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_POPULATEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_POPULATEROW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateRow = ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateRow { static constexpr ::std::uintptr_t rva = 0x20F2AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRow"; using Fn = Fn_CreateRow; };
    ::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* CreateRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CREATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::UI::Layout::VirtualVerticalLayoutGroup__Row* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_CREATEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualVerticalLayoutGroup) == 0xF0, "VirtualVerticalLayoutGroup size mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _itemList) == 0x60, "VirtualVerticalLayoutGroup._itemList offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _visibleItemList) == 0x68, "VirtualVerticalLayoutGroup._visibleItemList offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _isDirty) == 0x70, "VirtualVerticalLayoutGroup._isDirty offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _rowCache) == 0x78, "VirtualVerticalLayoutGroup._rowCache offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _scrollRect) == 0x80, "VirtualVerticalLayoutGroup._scrollRect offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _selectedIndex) == 0x88, "VirtualVerticalLayoutGroup._selectedIndex offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _selectedItem) == 0x90, "VirtualVerticalLayoutGroup._selectedItem offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _selectedItemChanged) == 0x98, "VirtualVerticalLayoutGroup._selectedItemChanged offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _visibleItemCount) == 0xA0, "VirtualVerticalLayoutGroup._visibleItemCount offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _visibleRows) == 0xA8, "VirtualVerticalLayoutGroup._visibleRows offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, AltRowStyleSheet) == 0xB0, "VirtualVerticalLayoutGroup.AltRowStyleSheet offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, EnableSelection) == 0xB8, "VirtualVerticalLayoutGroup.EnableSelection offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, ItemPrefab) == 0xC0, "VirtualVerticalLayoutGroup.ItemPrefab offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, RowPadding) == 0xC8, "VirtualVerticalLayoutGroup.RowPadding offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, RowStyleSheet) == 0xD0, "VirtualVerticalLayoutGroup.RowStyleSheet offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, SelectedRowStyleSheet) == 0xD8, "VirtualVerticalLayoutGroup.SelectedRowStyleSheet offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, Spacing) == 0xE0, "VirtualVerticalLayoutGroup.Spacing offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, StickToBottom) == 0xE4, "VirtualVerticalLayoutGroup.StickToBottom offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup, _itemHeight) == 0xE8, "VirtualVerticalLayoutGroup._itemHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI::Layout
