#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xFE913E0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_PREFABCONFDATALIST_OFFSET UNITYSDK_OFFSET(0xFE8C030)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SAFEINITGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE8C040)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETUPGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE8C6A0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE8C0C0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REGISTERTITLEPREFAB_OFFSET UNITYSDK_OFFSET(0xFE8CF00)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITCONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xFE8CDC0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xFE8D230)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETGRIDITEMS_OFFSET UNITYSDK_OFFSET(0xFE8C810)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONGETITEMBYROWINDEX_OFFSET UNITYSDK_OFFSET(0xFE8D700)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYROWANDCOL_OFFSET UNITYSDK_OFFSET(0xFE8EA10)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETUPNAVI_OFFSET UNITYSDK_OFFSET(0xFE8EC10)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETDOWNNAVI_OFFSET UNITYSDK_OFFSET(0xFE8EE30)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFE8F050)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFE8F060)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_BUILDNAVIHORI_OFFSET UNITYSDK_OFFSET(0xFE8E330)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARNAVI_OFFSET UNITYSDK_OFFSET(0xFE8F070)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET UNITYSDK_OFFSET(0xFE8F310)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PROCESSITEMPIVOT_OFFSET UNITYSDK_OFFSET(0xFE8FBD0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_NEWLISTVIEWITEM_OFFSET UNITYSDK_OFFSET(0xFE8FDC0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARSTALEFOCUSCACHE_OFFSET UNITYSDK_OFFSET(0xFE90270)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFE903E0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWINDEXBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE90480)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWHEIGHTBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE90550)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xFE905D0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE907B0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xFE90830)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ROWITEMRECYCLE_OFFSET UNITYSDK_OFFSET(0xFE90880)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONITEMRECYCLE_OFFSET UNITYSDK_OFFSET(0xFE90A70)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYTYPEANDINDEX_OFFSET UNITYSDK_OFFSET(0xFE90F50)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE91030)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYTYPEANDINDEX_OFFSET UNITYSDK_OFFSET(0xFE912B0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CREATEROWPREFAB_OFFSET UNITYSDK_OFFSET(0xFE8CB70)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE91370)

namespace SuperScrollView {
namespace offsets {
struct LoopFlexibleGridView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49520u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x18u;
    static constexpr ::std::size_t kField_m_PrefabConfDataList = 0x20u;
    static constexpr ::std::size_t kField_m_RowSpacing = 0x28u;
    static constexpr ::std::size_t kField_m_ColumnSpacing = 0x2Cu;
    static constexpr ::std::size_t kField_m_LeftPadding = 0x30u;
    static constexpr ::std::size_t kField_m_RightPadding = 0x34u;
    static constexpr ::std::size_t kField_m_TopPadding = 0x38u;
    static constexpr ::std::size_t kField_m_DownPadding = 0x3Cu;
    static constexpr ::std::size_t kField_m_GroupSpacing = 0x40u;
    static constexpr ::std::size_t kField_m_ContentWidth = 0x44u;
    static constexpr ::std::size_t kField_m_OnGetItemByIndex = 0x48u;
    static constexpr ::std::size_t kField_m_LuaObj = 0x50u;
    static constexpr ::std::size_t kField_m_CurRowTf = 0x58u;
    static constexpr ::std::size_t kField_m_GridPosMgr = 0x60u;
    static constexpr ::std::size_t kField_m_ItemPools = 0x68u;
    static constexpr ::std::size_t kField_m_ItemPoolsByName = 0x70u;
    static constexpr ::std::size_t kField_m_RowColNaviMap = 0x78u;
    static constexpr ::std::size_t kField_m_ItemIndexByItemType = 0x80u;
    static constexpr ::std::size_t kField_m_TypeList = 0x88u;
    static constexpr ::std::size_t kField_cachedFocused = 0x90u;
    static constexpr ::std::size_t kField_focusedIndex = 0x94u;
    static constexpr ::std::size_t kField_waitingIndex = 0x98u;
    static constexpr ::std::size_t kField_focusedInstanceID = 0x9Cu;
    static constexpr ::std::size_t kField_focusedFrameCount = 0xA0u;
    static constexpr ::std::size_t kField_focusedPrefabName = 0xA8u;
    static constexpr ::std::size_t kField_m_RowPrefabGo = 0xB0u;
    static constexpr ::std::size_t kField__pendingGridItemIndex = 0xB8u;
    static constexpr ::std::size_t kField_OnRecycleItem = 0xC0u;
    static constexpr ::std::size_t kField_m_DisableGamepad_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE913E0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabConfDataList = 0xFE8C030u;
    static constexpr ::std::uintptr_t kRva_SafeInitGridView = 0xFE8C040u;
    static constexpr ::std::uintptr_t kRva_SetupGridView = 0xFE8C6A0u;
    static constexpr ::std::uintptr_t kRva_InitGridView = 0xFE8C0C0u;
    static constexpr ::std::uintptr_t kRva_RegisterTitlePrefab = 0xFE8CF00u;
    static constexpr ::std::uintptr_t kRva_m_InitContentSize = 0xFE8CDC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFE8D230u;
    static constexpr ::std::uintptr_t kRva_SetGridItems = 0xFE8C810u;
    static constexpr ::std::uintptr_t kRva_m_OnGetItemByRowIndex = 0xFE8D700u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByRowAndCol = 0xFE8EA10u;
    static constexpr ::std::uintptr_t kRva_m_TryGetUpNavi = 0xFE8EC10u;
    static constexpr ::std::uintptr_t kRva_m_TryGetDownNavi = 0xFE8EE30u;
    static constexpr ::std::uintptr_t kRva_get_DisableGamepad = 0xFE8F050u;
    static constexpr ::std::uintptr_t kRva_set_DisableGamepad = 0xFE8F060u;
    static constexpr ::std::uintptr_t kRva_m_BuildNaviHori = 0xFE8E330u;
    static constexpr ::std::uintptr_t kRva_ClearNavi = 0xFE8F070u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorButtonSelected = 0xFE8F310u;
    static constexpr ::std::uintptr_t kRva_m_ProcessItemPivot = 0xFE8FBD0u;
    static constexpr ::std::uintptr_t kRva_NewListViewItem = 0xFE8FDC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearStaleFocusCache = 0xFE90270u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemByIndex = 0xFE903E0u;
    static constexpr ::std::uintptr_t kRva_GetRowIndexByItemIndex = 0xFE90480u;
    static constexpr ::std::uintptr_t kRva_GetRowHeightByItemIndex = 0xFE90550u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xFE905D0u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemByRowColumn = 0xFE907B0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItem = 0xFE90830u;
    static constexpr ::std::uintptr_t kRva_RowItemRecycle = 0xFE90880u;
    static constexpr ::std::uintptr_t kRva_m_OnItemRecycle = 0xFE90A70u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByTypeAndIndex = 0xFE90F50u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByItemIndex = 0xFE91030u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemByTypeAndIndex = 0xFE912B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRowPrefab = 0xFE8CB70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFE91370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopFlexibleGridView_TypeDefinitionIndex = 49520u;
#pragma pack(push, 1)
class LoopFlexibleGridView : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::SuperScrollView::LoopFlexibleGridView__u_u_c;
    using u_u_c_u_DisplayClass31_0 = ::SuperScrollView::LoopFlexibleGridView__u_u_c_u_DisplayClass31_0;
    ::SuperScrollView::LoopListView2* m_ListView; // 0x18
    ::Il2CppList<::SuperScrollView::FlexibleGridConfData*>* m_PrefabConfDataList; // 0x20
    ::System::Single m_RowSpacing; // 0x28
    ::System::Single m_ColumnSpacing; // 0x2C
    ::System::Single m_LeftPadding; // 0x30
    ::System::Single m_RightPadding; // 0x34
    ::System::Single m_TopPadding; // 0x38
    ::System::Single m_DownPadding; // 0x3C
    ::System::Single m_GroupSpacing; // 0x40
    ::System::Single m_ContentWidth; // 0x44
    ::Il2CppObject* m_OnGetItemByIndex; // 0x48
    ::XLua::LuaTable* m_LuaObj; // 0x50
    ::UnityEngine::RectTransform* m_CurRowTf; // 0x58
    ::SuperScrollView::GridPosMgr* m_GridPosMgr; // 0x60
    ::Il2CppList<::SuperScrollView::FlexibleGridItemPool*>* m_ItemPools; // 0x68
    ::Il2CppDictionary<::System::String*, ::SuperScrollView::FlexibleGridItemPool*>* m_ItemPoolsByName; // 0x70
    ::Il2CppDictionary<::Il2CppObject*, ::SuperScrollView::LoopFlexibleGridViewItem*>* m_RowColNaviMap; // 0x78
    ::Il2CppList<::Il2CppList<::System::Int32>*>* m_ItemIndexByItemType; // 0x80
    ::Il2CppList<::System::Int32>* m_TypeList; // 0x88
    ::System::Boolean cachedFocused; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Int32 focusedIndex; // 0x94
    ::System::Int32 waitingIndex; // 0x98
    ::System::Int32 focusedInstanceID; // 0x9C
    ::System::Int32 focusedFrameCount; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::System::String* focusedPrefabName; // 0xA8
    ::UnityEngine::GameObject* m_RowPrefabGo; // 0xB0
    ::System::Int32 _pendingGridItemIndex; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Il2CppObject* OnRecycleItem; // 0xC0
    ::System::Boolean m_DisableGamepad_k_u_BackingField; // 0xC8
    ::std::uint8_t _tail_pad_0xC9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE913E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabConfDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabConfDataList { static constexpr ::std::uintptr_t rva = 0xFE8C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabConfDataList"; using Fn = Fn_get_PrefabConfDataList; };
    ::Il2CppObject* get_PrefabConfDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_PREFABCONFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_PREFABCONFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInitGridView = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SafeInitGridView { static constexpr ::std::uintptr_t rva = 0xFE8C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInitGridView"; using Fn = Fn_SafeInitGridView; };
    ::System::Void SafeInitGridView(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SAFEINITGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SAFEINITGRIDVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupGridView = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetupGridView { static constexpr ::std::uintptr_t rva = 0xFE8C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGridView"; using Fn = Fn_SetupGridView; };
    ::System::Void SetupGridView(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETUPGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETUPGRIDVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitGridView = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_InitGridView { static constexpr ::std::uintptr_t rva = 0xFE8C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGridView"; using Fn = Fn_InitGridView; };
    ::System::Void InitGridView(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITGRIDVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterTitlePrefab = ::System::Int32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RegisterTitlePrefab { static constexpr ::std::uintptr_t rva = 0xFE8CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTitlePrefab"; using Fn = Fn_RegisterTitlePrefab; };
    ::System::Int32 RegisterTitlePrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REGISTERTITLEPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REGISTERTITLEPREFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitContentSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitContentSize { static constexpr ::std::uintptr_t rva = 0xFE8CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitContentSize"; using Fn = Fn_m_InitContentSize; };
    ::System::Void m_InitContentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITCONTENTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_INITCONTENTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFE8D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGridItems = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGridItems { static constexpr ::std::uintptr_t rva = 0xFE8C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGridItems"; using Fn = Fn_SetGridItems; };
    ::System::Void SetGridItems(::Il2CppList<::System::Int32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETGRIDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SETGRIDITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetItemByRowIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetItemByRowIndex { static constexpr ::std::uintptr_t rva = 0xFE8D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetItemByRowIndex"; using Fn = Fn_m_OnGetItemByRowIndex; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetItemByRowIndex(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONGETITEMBYROWINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONGETITEMBYROWINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShownItemByRowAndCol = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByRowAndCol { static constexpr ::std::uintptr_t rva = 0xFE8EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByRowAndCol"; using Fn = Fn_GetShownItemByRowAndCol; };
    ::SuperScrollView::LoopFlexibleGridViewItem* GetShownItemByRowAndCol(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYROWANDCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYROWANDCOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetUpNavi = ::System::Boolean (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::SuperScrollView::LoopFlexibleGridViewItem**, const ::MethodInfo*);
    struct Hook_m_TryGetUpNavi { static constexpr ::std::uintptr_t rva = 0xFE8EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetUpNavi"; using Fn = Fn_m_TryGetUpNavi; };
    ::System::Boolean m_TryGetUpNavi(::SuperScrollView::LoopFlexibleGridViewItem* a1, ::SuperScrollView::LoopFlexibleGridViewItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETUPNAVI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::SuperScrollView::LoopFlexibleGridViewItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETUPNAVI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetDownNavi = ::System::Boolean (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::SuperScrollView::LoopFlexibleGridViewItem**, const ::MethodInfo*);
    struct Hook_m_TryGetDownNavi { static constexpr ::std::uintptr_t rva = 0xFE8EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetDownNavi"; using Fn = Fn_m_TryGetDownNavi; };
    ::System::Boolean m_TryGetDownNavi(::SuperScrollView::LoopFlexibleGridViewItem* a1, ::SuperScrollView::LoopFlexibleGridViewItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETDOWNNAVI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::SuperScrollView::LoopFlexibleGridViewItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_TRYGETDOWNNAVI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DisableGamepad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFE8F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableGamepad"; using Fn = Fn_get_DisableGamepad; };
    ::System::Boolean get_DisableGamepad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableGamepad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFE8F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableGamepad"; using Fn = Fn_set_DisableGamepad; };
    ::System::Void set_DisableGamepad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildNaviHori = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_m_BuildNaviHori { static constexpr ::std::uintptr_t rva = 0xFE8E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildNaviHori"; using Fn = Fn_m_BuildNaviHori; };
    ::System::Void m_BuildNaviHori(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_BUILDNAVIHORI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_BUILDNAVIHORI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearNavi = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_ClearNavi { static constexpr ::std::uintptr_t rva = 0xFE8F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNavi"; using Fn = Fn_ClearNavi; };
    ::System::Void ClearNavi(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARNAVI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARNAVI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAnimatorButtonSelected = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_OnAnimatorButtonSelected { static constexpr ::std::uintptr_t rva = 0xFE8F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorButtonSelected"; using Fn = Fn_OnAnimatorButtonSelected; };
    ::System::Void OnAnimatorButtonSelected(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessItemPivot = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ProcessItemPivot { static constexpr ::std::uintptr_t rva = 0xFE8FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessItemPivot"; using Fn = Fn_m_ProcessItemPivot; };
    ::System::Void m_ProcessItemPivot(::SuperScrollView::LoopFlexibleGridViewItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PROCESSITEMPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PROCESSITEMPIVOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewListViewItem = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewListViewItem { static constexpr ::std::uintptr_t rva = 0xFE8FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewListViewItem"; using Fn = Fn_NewListViewItem; };
    ::SuperScrollView::LoopFlexibleGridViewItem* NewListViewItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_NEWLISTVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_NEWLISTVIEWITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearStaleFocusCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearStaleFocusCache { static constexpr ::std::uintptr_t rva = 0xFE90270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearStaleFocusCache"; using Fn = Fn_m_ClearStaleFocusCache; };
    ::System::Void m_ClearStaleFocusCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARSTALEFOCUSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CLEARSTALEFOCUSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePanelToItemByIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MovePanelToItemByIndex { static constexpr ::std::uintptr_t rva = 0xFE903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemByIndex"; using Fn = Fn_MovePanelToItemByIndex; };
    ::System::Void MovePanelToItemByIndex(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRowIndexByItemIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowIndexByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE90480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowIndexByItemIndex"; using Fn = Fn_GetRowIndexByItemIndex; };
    ::System::Int32 GetRowIndexByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWINDEXBYITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWINDEXBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowHeightByItemIndex = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowHeightByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE90550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowHeightByItemIndex"; using Fn = Fn_GetRowHeightByItemIndex; };
    ::System::Single GetRowHeightByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWHEIGHTBYITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETROWHEIGHTBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xFE905D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePanelToItemByRowColumn = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MovePanelToItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE907B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemByRowColumn"; using Fn = Fn_MovePanelToItemByRowColumn; };
    ::System::Void MovePanelToItemByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshAllShownItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllShownItem { static constexpr ::std::uintptr_t rva = 0xFE90830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItem"; using Fn = Fn_RefreshAllShownItem; };
    ::System::Void RefreshAllShownItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RowItemRecycle = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_RowItemRecycle { static constexpr ::std::uintptr_t rva = 0xFE90880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RowItemRecycle"; using Fn = Fn_RowItemRecycle; };
    ::System::Void RowItemRecycle(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ROWITEMRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ROWITEMRECYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnItemRecycle = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_m_OnItemRecycle { static constexpr ::std::uintptr_t rva = 0xFE90A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnItemRecycle"; using Fn = Fn_m_OnItemRecycle; };
    ::System::Void m_OnItemRecycle(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONITEMRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONITEMRECYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownItemByTypeAndIndex = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByTypeAndIndex { static constexpr ::std::uintptr_t rva = 0xFE90F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByTypeAndIndex"; using Fn = Fn_GetShownItemByTypeAndIndex; };
    ::SuperScrollView::LoopFlexibleGridViewItem* GetShownItemByTypeAndIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYTYPEANDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYTYPEANDINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShownItemByItemIndex = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE91030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByItemIndex"; using Fn = Fn_GetShownItemByItemIndex; };
    ::SuperScrollView::LoopFlexibleGridViewItem* GetShownItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MovePanelToItemByTypeAndIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MovePanelToItemByTypeAndIndex { static constexpr ::std::uintptr_t rva = 0xFE912B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemByTypeAndIndex"; using Fn = Fn_MovePanelToItemByTypeAndIndex; };
    ::System::Void MovePanelToItemByTypeAndIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYTYPEANDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_MOVEPANELTOITEMBYTYPEANDINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateRowPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRowPrefab { static constexpr ::std::uintptr_t rva = 0xFE8CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRowPrefab"; using Fn = Fn_m_CreateRowPrefab; };
    ::UnityEngine::GameObject* m_CreateRowPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CREATEROWPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_CREATEROWPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE91370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopFlexibleGridView) == 0xD0, "LoopFlexibleGridView size mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ListView) == 0x18, "LoopFlexibleGridView.m_ListView offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_PrefabConfDataList) == 0x20, "LoopFlexibleGridView.m_PrefabConfDataList offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_RowSpacing) == 0x28, "LoopFlexibleGridView.m_RowSpacing offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ColumnSpacing) == 0x2C, "LoopFlexibleGridView.m_ColumnSpacing offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_LeftPadding) == 0x30, "LoopFlexibleGridView.m_LeftPadding offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_RightPadding) == 0x34, "LoopFlexibleGridView.m_RightPadding offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_TopPadding) == 0x38, "LoopFlexibleGridView.m_TopPadding offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_DownPadding) == 0x3C, "LoopFlexibleGridView.m_DownPadding offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_GroupSpacing) == 0x40, "LoopFlexibleGridView.m_GroupSpacing offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ContentWidth) == 0x44, "LoopFlexibleGridView.m_ContentWidth offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_OnGetItemByIndex) == 0x48, "LoopFlexibleGridView.m_OnGetItemByIndex offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_LuaObj) == 0x50, "LoopFlexibleGridView.m_LuaObj offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_CurRowTf) == 0x58, "LoopFlexibleGridView.m_CurRowTf offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_GridPosMgr) == 0x60, "LoopFlexibleGridView.m_GridPosMgr offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ItemPools) == 0x68, "LoopFlexibleGridView.m_ItemPools offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ItemPoolsByName) == 0x70, "LoopFlexibleGridView.m_ItemPoolsByName offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_RowColNaviMap) == 0x78, "LoopFlexibleGridView.m_RowColNaviMap offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_ItemIndexByItemType) == 0x80, "LoopFlexibleGridView.m_ItemIndexByItemType offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_TypeList) == 0x88, "LoopFlexibleGridView.m_TypeList offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, cachedFocused) == 0x90, "LoopFlexibleGridView.cachedFocused offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, focusedIndex) == 0x94, "LoopFlexibleGridView.focusedIndex offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, waitingIndex) == 0x98, "LoopFlexibleGridView.waitingIndex offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, focusedInstanceID) == 0x9C, "LoopFlexibleGridView.focusedInstanceID offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, focusedFrameCount) == 0xA0, "LoopFlexibleGridView.focusedFrameCount offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, focusedPrefabName) == 0xA8, "LoopFlexibleGridView.focusedPrefabName offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_RowPrefabGo) == 0xB0, "LoopFlexibleGridView.m_RowPrefabGo offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, _pendingGridItemIndex) == 0xB8, "LoopFlexibleGridView._pendingGridItemIndex offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, OnRecycleItem) == 0xC0, "LoopFlexibleGridView.OnRecycleItem offset mismatch");
static_assert(offsetof(LoopFlexibleGridView, m_DisableGamepad_k_u_BackingField) == 0xC8, "LoopFlexibleGridView.m_DisableGamepad_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
