#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE85180)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_INIT_OFFSET UNITYSDK_OFFSET(0xFE85290)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_FINDITEM_OFFSET UNITYSDK_OFFSET(0xFE85900)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_REGISTERSLOTMAP_OFFSET UNITYSDK_OFFSET(0xFE85BD0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET UNITYSDK_OFFSET(0xFE85E30)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET_2 UNITYSDK_OFFSET(0xFE85E80)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFE861C0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_DESTROYALLITEM_OFFSET UNITYSDK_OFFSET(0xFE86210)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xFE853E0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET UNITYSDK_OFFSET(0xFE85770)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET UNITYSDK_OFFSET(0xFE85DA0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFE869C0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFE866F0)
#define SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET UNITYSDK_OFFSET(0xFE86CC0)

namespace SuperScrollView {
namespace offsets {
struct FlexibleGridItemPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49516u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onNewPrefabHandler = 0x18u;
    static constexpr ::std::size_t kField_mPrefabObj = 0x20u;
    static constexpr ::std::size_t kField_mPrefabName = 0x28u;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x30u;
    static constexpr ::std::size_t kField_mSelectPooledItemList = 0x38u;
    static constexpr ::std::size_t kField_mTmpPooledItemList = 0x40u;
    static constexpr ::std::size_t kField_mPooledItemList = 0x48u;
    static constexpr ::std::size_t kField_mSlotByItemIndex = 0x50u;
    static constexpr ::std::size_t kField_mItemParent = 0x58u;
    static constexpr ::std::size_t kField_prefabCache = 0x60u;
    static constexpr ::std::size_t kField_mPool = 0x68u;
    static constexpr ::std::uint32_t kStatic_mCurItemIdCount = 0x6FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE85180u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE85290u;
    static constexpr ::std::uintptr_t kRva_FindItem = 0xFE85900u;
    static constexpr ::std::uintptr_t kRva_RegisterSlotMap = 0xFE85BD0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xFE85E30u;
    static constexpr ::std::uintptr_t kRva_GetItem_2 = 0xFE85E80u;
    static constexpr ::std::uintptr_t kRva_AddAndRecycleItem = 0xFE861C0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllItem = 0xFE86210u;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0xFE853E0u;
    static constexpr ::std::uintptr_t kRva_RecycleItemReal = 0xFE85770u;
    static constexpr ::std::uintptr_t kRva_SetItemVisibleByPos = 0xFE85DA0u;
    static constexpr ::std::uintptr_t kRva_RecycleItem = 0xFE869C0u;
    static constexpr ::std::uintptr_t kRva_ClearTmpRecycledItem = 0xFE866F0u;
    static constexpr ::std::uintptr_t kRva_get_PooledItemList = 0xFE86CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlexibleGridItemPool_TypeDefinitionIndex = 49516u;
#pragma pack(push, 1)
class FlexibleGridItemPool : public ::UnityEngine::MonoBehaviour {
public:
    using OnNewPrefabIns = ::SuperScrollView::FlexibleGridItemPool__OnNewPrefabIns;
    ::SuperScrollView::FlexibleGridItemPool__OnNewPrefabIns* onNewPrefabHandler; // 0x18
    ::UnityEngine::GameObject* mPrefabObj; // 0x20
    ::System::String* mPrefabName; // 0x28
    ::System::Int32 mInitCreateCount; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* mSelectPooledItemList; // 0x38
    ::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* mTmpPooledItemList; // 0x40
    ::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* mPooledItemList; // 0x48
    ::Il2CppDictionary<::System::Int32, ::SuperScrollView::LoopFlexibleGridViewItem*>* mSlotByItemIndex; // 0x50
    ::UnityEngine::RectTransform* mItemParent; // 0x58
    ::RPG::Client::PrefabCache* prefabCache; // 0x60
    ::AIBOPLOBAFN* mPool; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_mCurItemIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FlexibleGridItemPool_TypeDefinitionIndex, 0x6FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE85180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE85290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindItem = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindItem { static constexpr ::std::uintptr_t rva = 0xFE85900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindItem"; using Fn = Fn_FindItem; };
    ::SuperScrollView::LoopFlexibleGridViewItem* FindItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_FINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_FINDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSlotMap = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_RegisterSlotMap { static constexpr ::std::uintptr_t rva = 0xFE85BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSlotMap"; using Fn = Fn_RegisterSlotMap; };
    ::System::Void RegisterSlotMap(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_REGISTERSLOTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_REGISTERSLOTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xFE85E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::SuperScrollView::LoopFlexibleGridViewItem* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItem_2 = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItem_2 { static constexpr ::std::uintptr_t rva = 0xFE85E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem_2; };
    ::SuperScrollView::LoopFlexibleGridViewItem* GetItem_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GETITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAndRecycleItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAndRecycleItem { static constexpr ::std::uintptr_t rva = 0xFE861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAndRecycleItem"; using Fn = Fn_AddAndRecycleItem; };
    ::System::Void AddAndRecycleItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyAllItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllItem { static constexpr ::std::uintptr_t rva = 0xFE86210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllItem"; using Fn = Fn_DestroyAllItem; };
    ::System::Void DestroyAllItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_DESTROYALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_DESTROYALLITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateItem = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0xFE853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::SuperScrollView::LoopFlexibleGridViewItem* CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleItemReal = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItemReal { static constexpr ::std::uintptr_t rva = 0xFE85770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemReal"; using Fn = Fn_RecycleItemReal; };
    ::System::Void RecycleItemReal(::SuperScrollView::LoopFlexibleGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemVisibleByPos = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemVisibleByPos { static constexpr ::std::uintptr_t rva = 0xFE85DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemVisibleByPos"; using Fn = Fn_SetItemVisibleByPos; };
    ::System::Void SetItemVisibleByPos(::SuperScrollView::LoopFlexibleGridViewItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleItem = ::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RecycleItem { static constexpr ::std::uintptr_t rva = 0xFE869C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItem"; using Fn = Fn_RecycleItem; };
    ::System::Void RecycleItem(::SuperScrollView::LoopFlexibleGridViewItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopFlexibleGridViewItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_RECYCLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFE866F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTmpRecycledItem"; using Fn = Fn_ClearTmpRecycledItem; };
    ::System::Void ClearTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PooledItemList = ::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PooledItemList { static constexpr ::std::uintptr_t rva = 0xFE86CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PooledItemList"; using Fn = Fn_get_PooledItemList; };
    ::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* get_PooledItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::LoopFlexibleGridViewItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_FLEXIBLEGRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlexibleGridItemPool) == 0x70, "FlexibleGridItemPool size mismatch");
static_assert(offsetof(FlexibleGridItemPool, onNewPrefabHandler) == 0x18, "FlexibleGridItemPool.onNewPrefabHandler offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mPrefabObj) == 0x20, "FlexibleGridItemPool.mPrefabObj offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mPrefabName) == 0x28, "FlexibleGridItemPool.mPrefabName offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mInitCreateCount) == 0x30, "FlexibleGridItemPool.mInitCreateCount offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mSelectPooledItemList) == 0x38, "FlexibleGridItemPool.mSelectPooledItemList offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mTmpPooledItemList) == 0x40, "FlexibleGridItemPool.mTmpPooledItemList offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mPooledItemList) == 0x48, "FlexibleGridItemPool.mPooledItemList offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mSlotByItemIndex) == 0x50, "FlexibleGridItemPool.mSlotByItemIndex offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mItemParent) == 0x58, "FlexibleGridItemPool.mItemParent offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, prefabCache) == 0x60, "FlexibleGridItemPool.prefabCache offset mismatch");
static_assert(offsetof(FlexibleGridItemPool, mPool) == 0x68, "FlexibleGridItemPool.mPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
