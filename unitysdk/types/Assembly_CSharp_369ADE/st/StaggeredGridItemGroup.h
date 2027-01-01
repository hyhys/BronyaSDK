#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/ListItemArrangeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFEBEDF0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xFEBEEF0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ITEMINDEXMAP_OFFSET UNITYSDK_OFFSET(0xFEC7BD0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_APPENDSHOWNITEMSTO_OFFSET UNITYSDK_OFFSET(0xFEC5070)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RESETLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEC7BE0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEC7C40)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTSIZE_OFFSET UNITYSDK_OFFSET(0xFEC7D30)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTWIDTH_OFFSET UNITYSDK_OFFSET(0xFEC7DD0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTHEIGHT_OFFSET UNITYSDK_OFFSET(0xFEC7E40)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ISDRAGING_OFFSET UNITYSDK_OFFSET(0xFEC7EB0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYINDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xFEC12E0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETINDEXINSHOWNITEMLIST_OFFSET UNITYSDK_OFFSET(0xFEC7ED0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xFEC1470)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_ONITEMSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xFEC1580)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHITEMBYINDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xFEC17C0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xFEC7F90)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET UNITYSDK_OFFSET(0xFEC8660)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEC84B0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET UNITYSDK_OFFSET(0xFEC8A90)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMPOS_OFFSET UNITYSDK_OFFSET(0xFEC38B0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMCORNERPOSINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEC8B20)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEITEMTMP_OFFSET UNITYSDK_OFFSET(0xFEC8550)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEALLITEM_OFFSET UNITYSDK_OFFSET(0xFEC1C30)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CLEARALLTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFEC8610)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETNEWITEMBYINDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xFEC85B0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_HADCREATEDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFEC8C40)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETLISTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFEC0510)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEITEMINDEXMAP_OFFSET UNITYSDK_OFFSET(0xFEC8C90)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART1_OFFSET UNITYSDK_OFFSET(0xFEC53A0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART2_OFFSET UNITYSDK_OFFSET(0xFEC55B0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART1_OFFSET UNITYSDK_OFFSET(0xFEC8E40)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART2_OFFSET UNITYSDK_OFFSET(0xFECC040)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART1_OFFSET UNITYSDK_OFFSET(0xFECA760)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART2_OFFSET UNITYSDK_OFFSET(0xFECCE20)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETCONTENTPANELSIZE_OFFSET UNITYSDK_OFFSET(0xFEC5690)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMPOSMAXVALUE_OFFSET UNITYSDK_OFFSET(0xFEC4390)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CHECKIFNEEDUPDATEITEMPOS_OFFSET UNITYSDK_OFFSET(0xFEC3360)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEALLSHOWNITEMSPOS_OFFSET UNITYSDK_OFFSET(0xFEC2B90)

namespace SuperScrollView {
namespace offsets {
struct StaggeredGridItemGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49558u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mViewPortRectLocalCorners = 0x10u;
    static constexpr ::std::size_t kField_mContainerTrans = 0x18u;
    static constexpr ::std::size_t kField_mItemPosMgr = 0x20u;
    static constexpr ::std::size_t kField_mItemIndexMap = 0x28u;
    static constexpr ::std::size_t kField_mGameObject = 0x30u;
    static constexpr ::std::size_t kField_mOnGetItemByIndex = 0x38u;
    static constexpr ::std::size_t kField_mItemWorldCorners = 0x40u;
    static constexpr ::std::size_t kField_mItemList = 0x48u;
    static constexpr ::std::size_t kField_mViewPortRectTransform = 0x50u;
    static constexpr ::std::size_t kField_mScrollRectTransform = 0x58u;
    static constexpr ::std::size_t kField_mParentGridView = 0x60u;
    static constexpr ::std::size_t kField_mScrollRect = 0x68u;
    static constexpr ::std::size_t kField_mItemDefaultWithPaddingSize = 0x70u;
    static constexpr ::std::size_t kField_mCurReadyMaxItemIndex = 0x74u;
    static constexpr ::std::size_t kField_mArrangeType = 0x78u;
    static constexpr ::std::size_t kField_mItemTotalCount = 0x7Cu;
    static constexpr ::std::size_t kField_mListUpdateCheckFrameCount = 0x80u;
    static constexpr ::std::size_t kField_mLastItemIndex = 0x84u;
    static constexpr ::std::size_t kField_mLastItemPadding = 0x88u;
    static constexpr ::std::size_t kField_mLastFrameContainerPos = 0x8Cu;
    static constexpr ::std::size_t kField_mNeedCheckNextMinItem = 0x98u;
    static constexpr ::std::size_t kField_mNeedCheckNextMaxItem = 0x99u;
    static constexpr ::std::size_t kField_mSupportScrollBar = 0x9Au;
    static constexpr ::std::size_t kField_mIsVertList = 0x9Bu;
    static constexpr ::std::size_t kField_mGroupIndex = 0x9Cu;
    static constexpr ::std::size_t kField_mCurReadyMinItemIndex = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEBEDF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFEBEEF0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIndexMap = 0xFEC7BD0u;
    static constexpr ::std::uintptr_t kRva_AppendShownItemsTo = 0xFEC5070u;
    static constexpr ::std::uintptr_t kRva_ResetListView = 0xFEC7BE0u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByItemIndex = 0xFEC7C40u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortSize = 0xFEC7D30u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortWidth = 0xFEC7DD0u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortHeight = 0xFEC7E40u;
    static constexpr ::std::uintptr_t kRva_get_IsDraging = 0xFEC7EB0u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByIndexInGroup = 0xFEC12E0u;
    static constexpr ::std::uintptr_t kRva_GetIndexInShownItemList = 0xFEC7ED0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItem = 0xFEC1470u;
    static constexpr ::std::uintptr_t kRva_OnItemSizeChanged = 0xFEC1580u;
    static constexpr ::std::uintptr_t kRva_RefreshItemByIndexInGroup = 0xFEC17C0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItemWithFirstIndexInGroup = 0xFEC7F90u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItemWithFirstIndexAndPos = 0xFEC8660u;
    static constexpr ::std::uintptr_t kRva_SetItemSize = 0xFEC84B0u;
    static constexpr ::std::uintptr_t kRva_GetPlusItemIndexAndPosAtGivenPos = 0xFEC8A90u;
    static constexpr ::std::uintptr_t kRva_GetItemPos = 0xFEC38B0u;
    static constexpr ::std::uintptr_t kRva_GetItemCornerPosInViewPort = 0xFEC8B20u;
    static constexpr ::std::uintptr_t kRva_RecycleItemTmp = 0xFEC8550u;
    static constexpr ::std::uintptr_t kRva_RecycleAllItem = 0xFEC1C30u;
    static constexpr ::std::uintptr_t kRva_ClearAllTmpRecycledItem = 0xFEC8610u;
    static constexpr ::std::uintptr_t kRva_GetNewItemByIndexInGroup = 0xFEC85B0u;
    static constexpr ::std::uintptr_t kRva_get_HadCreatedItemCount = 0xFEC8C40u;
    static constexpr ::std::uintptr_t kRva_SetListItemCount = 0xFEC0510u;
    static constexpr ::std::uintptr_t kRva_UpdateItemIndexMap = 0xFEC8C90u;
    static constexpr ::std::uintptr_t kRva_UpdateListViewPart1 = 0xFEC53A0u;
    static constexpr ::std::uintptr_t kRva_UpdateListViewPart2 = 0xFEC55B0u;
    static constexpr ::std::uintptr_t kRva_UpdateForVertListPart1 = 0xFEC8E40u;
    static constexpr ::std::uintptr_t kRva_UpdateForVertListPart2 = 0xFECC040u;
    static constexpr ::std::uintptr_t kRva_UpdateForHorizontalListPart1 = 0xFECA760u;
    static constexpr ::std::uintptr_t kRva_UpdateForHorizontalListPart2 = 0xFECCE20u;
    static constexpr ::std::uintptr_t kRva_GetContentPanelSize = 0xFEC5690u;
    static constexpr ::std::uintptr_t kRva_GetShownItemPosMaxValue = 0xFEC4390u;
    static constexpr ::std::uintptr_t kRva_CheckIfNeedUpdateItemPos = 0xFEC3360u;
    static constexpr ::std::uintptr_t kRva_UpdateAllShownItemsPos = 0xFEC2B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaggeredGridItemGroup_TypeDefinitionIndex = 49558u;
#pragma pack(push, 1)
class StaggeredGridItemGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* mViewPortRectLocalCorners; // 0x10
    ::UnityEngine::RectTransform* mContainerTrans; // 0x18
    ::SuperScrollView::ItemPosMgr* mItemPosMgr; // 0x20
    ::Il2CppList<::System::Int32>* mItemIndexMap; // 0x28
    ::UnityEngine::GameObject* mGameObject; // 0x30
    ::Il2CppObject* mOnGetItemByIndex; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* mItemWorldCorners; // 0x40
    ::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>* mItemList; // 0x48
    ::UnityEngine::RectTransform* mViewPortRectTransform; // 0x50
    ::UnityEngine::RectTransform* mScrollRectTransform; // 0x58
    ::SuperScrollView::LoopStaggeredGridView* mParentGridView; // 0x60
    ::UnityEngine::UI::ScrollRect* mScrollRect; // 0x68
    ::System::Single mItemDefaultWithPaddingSize; // 0x70
    ::System::Int32 mCurReadyMaxItemIndex; // 0x74
    ::SuperScrollView::ListItemArrangeType mArrangeType; // 0x78
    ::System::Int32 mItemTotalCount; // 0x7C
    ::System::Int32 mListUpdateCheckFrameCount; // 0x80
    ::System::Int32 mLastItemIndex; // 0x84
    ::System::Single mLastItemPadding; // 0x88
    ::UnityEngine::Vector3 mLastFrameContainerPos; // 0x8C
    ::System::Boolean mNeedCheckNextMinItem; // 0x98
    ::System::Boolean mNeedCheckNextMaxItem; // 0x99
    ::System::Boolean mSupportScrollBar; // 0x9A
    ::System::Boolean mIsVertList; // 0x9B
    ::System::Int32 mGroupIndex; // 0x9C
    ::System::Int32 mCurReadyMinItemIndex; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEBEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridView*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFEBEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::SuperScrollView::LoopStaggeredGridView* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridView*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ItemIndexMap = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIndexMap { static constexpr ::std::uintptr_t rva = 0xFEC7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIndexMap"; using Fn = Fn_get_ItemIndexMap; };
    ::Il2CppList<::System::Int32>* get_ItemIndexMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ITEMINDEXMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ITEMINDEXMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendShownItemsTo = ::System::Void (*)(void*, ::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>*, const ::MethodInfo*);
    struct Hook_AppendShownItemsTo { static constexpr ::std::uintptr_t rva = 0xFEC5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendShownItemsTo"; using Fn = Fn_AppendShownItemsTo; };
    ::System::Void AppendShownItemsTo(::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_APPENDSHOWNITEMSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_APPENDSHOWNITEMSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetListView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetListView { static constexpr ::std::uintptr_t rva = 0xFEC7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetListView"; using Fn = Fn_ResetListView; };
    ::System::Void ResetListView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RESETLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RESETLISTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownItemByItemIndex = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFEC7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByItemIndex"; using Fn = Fn_GetShownItemByItemIndex; };
    ::SuperScrollView::LoopStaggeredGridViewItem* GetShownItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewPortSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortSize { static constexpr ::std::uintptr_t rva = 0xFEC7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortSize"; using Fn = Fn_get_ViewPortSize; };
    ::System::Single get_ViewPortSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortWidth { static constexpr ::std::uintptr_t rva = 0xFEC7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortWidth"; using Fn = Fn_get_ViewPortWidth; };
    ::System::Single get_ViewPortWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortHeight { static constexpr ::std::uintptr_t rva = 0xFEC7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortHeight"; using Fn = Fn_get_ViewPortHeight; };
    ::System::Single get_ViewPortHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_VIEWPORTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDraging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDraging { static constexpr ::std::uintptr_t rva = 0xFEC7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDraging"; using Fn = Fn_get_IsDraging; };
    ::System::Boolean get_IsDraging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ISDRAGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_ISDRAGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownItemByIndexInGroup = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByIndexInGroup { static constexpr ::std::uintptr_t rva = 0xFEC12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByIndexInGroup"; using Fn = Fn_GetShownItemByIndexInGroup; };
    ::SuperScrollView::LoopStaggeredGridViewItem* GetShownItemByIndexInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYINDEXINGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMBYINDEXINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexInShownItemList = ::System::Int32 (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*);
    struct Hook_GetIndexInShownItemList { static constexpr ::std::uintptr_t rva = 0xFEC7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexInShownItemList"; using Fn = Fn_GetIndexInShownItemList; };
    ::System::Int32 GetIndexInShownItemList(::SuperScrollView::LoopStaggeredGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETINDEXINSHOWNITEMLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETINDEXINSHOWNITEMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllShownItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllShownItem { static constexpr ::std::uintptr_t rva = 0xFEC1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItem"; using Fn = Fn_RefreshAllShownItem; };
    ::System::Void RefreshAllShownItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemSizeChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnItemSizeChanged { static constexpr ::std::uintptr_t rva = 0xFEC1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemSizeChanged"; using Fn = Fn_OnItemSizeChanged; };
    ::System::Void OnItemSizeChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_ONITEMSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_ONITEMSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemByIndexInGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshItemByIndexInGroup { static constexpr ::std::uintptr_t rva = 0xFEC17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemByIndexInGroup"; using Fn = Fn_RefreshItemByIndexInGroup; };
    ::System::Void RefreshItemByIndexInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHITEMBYINDEXINGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHITEMBYINDEXINGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllShownItemWithFirstIndexInGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshAllShownItemWithFirstIndexInGroup { static constexpr ::std::uintptr_t rva = 0xFEC7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItemWithFirstIndexInGroup"; using Fn = Fn_RefreshAllShownItemWithFirstIndexInGroup; };
    ::System::Void RefreshAllShownItemWithFirstIndexInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXINGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXINGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllShownItemWithFirstIndexAndPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RefreshAllShownItemWithFirstIndexAndPos { static constexpr ::std::uintptr_t rva = 0xFEC8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItemWithFirstIndexAndPos"; using Fn = Fn_RefreshAllShownItemWithFirstIndexAndPos; };
    ::System::Void RefreshAllShownItemWithFirstIndexAndPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemSize = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetItemSize { static constexpr ::std::uintptr_t rva = 0xFEC84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSize"; using Fn = Fn_SetItemSize; };
    ::System::Void SetItemSize(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETITEMSIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPlusItemIndexAndPosAtGivenPos = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetPlusItemIndexAndPosAtGivenPos { static constexpr ::std::uintptr_t rva = 0xFEC8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlusItemIndexAndPosAtGivenPos"; using Fn = Fn_GetPlusItemIndexAndPosAtGivenPos; };
    ::System::Boolean GetPlusItemIndexAndPosAtGivenPos(::System::Single a1, ::System::Int32* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetItemPos = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemPos { static constexpr ::std::uintptr_t rva = 0xFEC38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPos"; using Fn = Fn_GetItemPos; };
    ::System::Single GetItemPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemCornerPosInViewPort = ::UnityEngine::Vector3 (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, ::SuperScrollView::ItemCornerEnum, const ::MethodInfo*);
    struct Hook_GetItemCornerPosInViewPort { static constexpr ::std::uintptr_t rva = 0xFEC8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCornerPosInViewPort"; using Fn = Fn_GetItemCornerPosInViewPort; };
    ::UnityEngine::Vector3 GetItemCornerPosInViewPort(::SuperScrollView::LoopStaggeredGridViewItem* a1, ::SuperScrollView::ItemCornerEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMCORNERPOSINVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, ::SuperScrollView::ItemCornerEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETITEMCORNERPOSINVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleItemTmp = ::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItemTmp { static constexpr ::std::uintptr_t rva = 0xFEC8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemTmp"; using Fn = Fn_RecycleItemTmp; };
    ::System::Void RecycleItemTmp(::SuperScrollView::LoopStaggeredGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEITEMTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEITEMTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleAllItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecycleAllItem { static constexpr ::std::uintptr_t rva = 0xFEC1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleAllItem"; using Fn = Fn_RecycleAllItem; };
    ::System::Void RecycleAllItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_RECYCLEALLITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFEC8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllTmpRecycledItem"; using Fn = Fn_ClearAllTmpRecycledItem; };
    ::System::Void ClearAllTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CLEARALLTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CLEARALLTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewItemByIndexInGroup = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNewItemByIndexInGroup { static constexpr ::std::uintptr_t rva = 0xFEC85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewItemByIndexInGroup"; using Fn = Fn_GetNewItemByIndexInGroup; };
    ::SuperScrollView::LoopStaggeredGridViewItem* GetNewItemByIndexInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETNEWITEMBYINDEXINGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETNEWITEMBYINDEXINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HadCreatedItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HadCreatedItemCount { static constexpr ::std::uintptr_t rva = 0xFEC8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HadCreatedItemCount"; using Fn = Fn_get_HadCreatedItemCount; };
    ::System::Int32 get_HadCreatedItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_HADCREATEDITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GET_HADCREATEDITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetListItemCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetListItemCount { static constexpr ::std::uintptr_t rva = 0xFEC0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListItemCount"; using Fn = Fn_SetListItemCount; };
    ::System::Void SetListItemCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETLISTITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_SETLISTITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateItemIndexMap = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateItemIndexMap { static constexpr ::std::uintptr_t rva = 0xFEC8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateItemIndexMap"; using Fn = Fn_UpdateItemIndexMap; };
    ::System::Void UpdateItemIndexMap(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEITEMINDEXMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEITEMINDEXMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateListViewPart1 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateListViewPart1 { static constexpr ::std::uintptr_t rva = 0xFEC53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateListViewPart1"; using Fn = Fn_UpdateListViewPart1; };
    ::System::Void UpdateListViewPart1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART1_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateListViewPart2 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateListViewPart2 { static constexpr ::std::uintptr_t rva = 0xFEC55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateListViewPart2"; using Fn = Fn_UpdateListViewPart2; };
    ::System::Boolean UpdateListViewPart2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATELISTVIEWPART2_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForVertListPart1 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForVertListPart1 { static constexpr ::std::uintptr_t rva = 0xFEC8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForVertListPart1"; using Fn = Fn_UpdateForVertListPart1; };
    ::System::Boolean UpdateForVertListPart1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForVertListPart2 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForVertListPart2 { static constexpr ::std::uintptr_t rva = 0xFECC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForVertListPart2"; using Fn = Fn_UpdateForVertListPart2; };
    ::System::Boolean UpdateForVertListPart2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORVERTLISTPART2_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForHorizontalListPart1 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForHorizontalListPart1 { static constexpr ::std::uintptr_t rva = 0xFECA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForHorizontalListPart1"; using Fn = Fn_UpdateForHorizontalListPart1; };
    ::System::Boolean UpdateForHorizontalListPart1(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART1_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForHorizontalListPart2 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForHorizontalListPart2 { static constexpr ::std::uintptr_t rva = 0xFECCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForHorizontalListPart2"; using Fn = Fn_UpdateForHorizontalListPart2; };
    ::System::Boolean UpdateForHorizontalListPart2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEFORHORIZONTALLISTPART2_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetContentPanelSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentPanelSize { static constexpr ::std::uintptr_t rva = 0xFEC5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentPanelSize"; using Fn = Fn_GetContentPanelSize; };
    ::System::Single GetContentPanelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETCONTENTPANELSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETCONTENTPANELSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownItemPosMaxValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetShownItemPosMaxValue { static constexpr ::std::uintptr_t rva = 0xFEC4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemPosMaxValue"; using Fn = Fn_GetShownItemPosMaxValue; };
    ::System::Single GetShownItemPosMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMPOSMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_GETSHOWNITEMPOSMAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIfNeedUpdateItemPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfNeedUpdateItemPos { static constexpr ::std::uintptr_t rva = 0xFEC3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfNeedUpdateItemPos"; using Fn = Fn_CheckIfNeedUpdateItemPos; };
    ::System::Void CheckIfNeedUpdateItemPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CHECKIFNEEDUPDATEITEMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_CHECKIFNEEDUPDATEITEMPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAllShownItemsPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllShownItemsPos { static constexpr ::std::uintptr_t rva = 0xFEC2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllShownItemsPos"; using Fn = Fn_UpdateAllShownItemsPos; };
    ::System::Void UpdateAllShownItemsPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEALLSHOWNITEMSPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMGROUP_UPDATEALLSHOWNITEMSPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaggeredGridItemGroup) == 0xA8, "StaggeredGridItemGroup size mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mViewPortRectLocalCorners) == 0x10, "StaggeredGridItemGroup.mViewPortRectLocalCorners offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mContainerTrans) == 0x18, "StaggeredGridItemGroup.mContainerTrans offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemPosMgr) == 0x20, "StaggeredGridItemGroup.mItemPosMgr offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemIndexMap) == 0x28, "StaggeredGridItemGroup.mItemIndexMap offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mGameObject) == 0x30, "StaggeredGridItemGroup.mGameObject offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mOnGetItemByIndex) == 0x38, "StaggeredGridItemGroup.mOnGetItemByIndex offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemWorldCorners) == 0x40, "StaggeredGridItemGroup.mItemWorldCorners offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemList) == 0x48, "StaggeredGridItemGroup.mItemList offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mViewPortRectTransform) == 0x50, "StaggeredGridItemGroup.mViewPortRectTransform offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mScrollRectTransform) == 0x58, "StaggeredGridItemGroup.mScrollRectTransform offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mParentGridView) == 0x60, "StaggeredGridItemGroup.mParentGridView offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mScrollRect) == 0x68, "StaggeredGridItemGroup.mScrollRect offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemDefaultWithPaddingSize) == 0x70, "StaggeredGridItemGroup.mItemDefaultWithPaddingSize offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mCurReadyMaxItemIndex) == 0x74, "StaggeredGridItemGroup.mCurReadyMaxItemIndex offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mArrangeType) == 0x78, "StaggeredGridItemGroup.mArrangeType offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mItemTotalCount) == 0x7C, "StaggeredGridItemGroup.mItemTotalCount offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mListUpdateCheckFrameCount) == 0x80, "StaggeredGridItemGroup.mListUpdateCheckFrameCount offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mLastItemIndex) == 0x84, "StaggeredGridItemGroup.mLastItemIndex offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mLastItemPadding) == 0x88, "StaggeredGridItemGroup.mLastItemPadding offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mLastFrameContainerPos) == 0x8C, "StaggeredGridItemGroup.mLastFrameContainerPos offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mNeedCheckNextMinItem) == 0x98, "StaggeredGridItemGroup.mNeedCheckNextMinItem offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mNeedCheckNextMaxItem) == 0x99, "StaggeredGridItemGroup.mNeedCheckNextMaxItem offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mSupportScrollBar) == 0x9A, "StaggeredGridItemGroup.mSupportScrollBar offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mIsVertList) == 0x9B, "StaggeredGridItemGroup.mIsVertList offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mGroupIndex) == 0x9C, "StaggeredGridItemGroup.mGroupIndex offset mismatch");
static_assert(offsetof(StaggeredGridItemGroup, mCurReadyMinItemIndex) == 0xA0, "StaggeredGridItemGroup.mCurReadyMinItemIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
