#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_GRIDITEMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE87260)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_INIT_OFFSET UNITYSDK_OFFSET(0xFE872E0)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_FINDITEM_OFFSET UNITYSDK_OFFSET(0xFE878C0)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_GETITEM_OFFSET UNITYSDK_OFFSET(0xFE87B60)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFE87CE0)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_DESTROYALLITEM_OFFSET UNITYSDK_OFFSET(0xFE87D30)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xFE87430)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEMREAL_OFFSET UNITYSDK_OFFSET(0xFE87800)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET UNITYSDK_OFFSET(0xFE88190)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFE88320)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFE87FF0)
#define SUPERSCROLLVIEW_GRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET UNITYSDK_OFFSET(0xFE88560)

namespace SuperScrollView {
namespace offsets {
struct GridItemPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49525u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onNewPrefabHandler = 0x10u;
    static constexpr ::std::size_t kField_mTmpPooledItemList = 0x18u;
    static constexpr ::std::size_t kField_mPrefabObj = 0x20u;
    static constexpr ::std::size_t kField_prefabCache = 0x28u;
    static constexpr ::std::size_t kField_mSelectPooledItemList = 0x30u;
    static constexpr ::std::size_t kField_mPrefabName = 0x38u;
    static constexpr ::std::size_t kField_mPool = 0x40u;
    static constexpr ::std::size_t kField_mPooledItemList = 0x48u;
    static constexpr ::std::size_t kField_mItemParent = 0x50u;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x58u;
    static constexpr ::std::uint32_t kStatic_mCurItemIdCount = 0x7000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE87260u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE872E0u;
    static constexpr ::std::uintptr_t kRva_FindItem = 0xFE878C0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xFE87B60u;
    static constexpr ::std::uintptr_t kRva_AddAndRecycleItem = 0xFE87CE0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllItem = 0xFE87D30u;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0xFE87430u;
    static constexpr ::std::uintptr_t kRva_RecycleItemReal = 0xFE87800u;
    static constexpr ::std::uintptr_t kRva_SetItemVisibleByPos = 0xFE88190u;
    static constexpr ::std::uintptr_t kRva_RecycleItem = 0xFE88320u;
    static constexpr ::std::uintptr_t kRva_ClearTmpRecycledItem = 0xFE87FF0u;
    static constexpr ::std::uintptr_t kRva_get_PooledItemList = 0xFE88560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridItemPool_TypeDefinitionIndex = 49525u;
#pragma pack(push, 1)
class GridItemPool : public ::Il2CppObject {
public:
    using OnNewPrefabIns = ::SuperScrollView::GridItemPool__OnNewPrefabIns;
    ::SuperScrollView::GridItemPool__OnNewPrefabIns* onNewPrefabHandler; // 0x10
    ::Il2CppList<::SuperScrollView::LoopGridViewItem*>* mTmpPooledItemList; // 0x18
    ::UnityEngine::GameObject* mPrefabObj; // 0x20
    ::RPG::Client::PrefabCache* prefabCache; // 0x28
    ::Il2CppList<::SuperScrollView::LoopGridViewItem*>* mSelectPooledItemList; // 0x30
    ::System::String* mPrefabName; // 0x38
    ::AIBOPLOBAFN* mPool; // 0x40
    ::Il2CppList<::SuperScrollView::LoopGridViewItem*>* mPooledItemList; // 0x48
    ::UnityEngine::RectTransform* mItemParent; // 0x50
    ::System::Int32 mInitCreateCount; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_mCurItemIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GridItemPool_TypeDefinitionIndex, 0x7000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE87260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE872E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindItem = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindItem { static constexpr ::std::uintptr_t rva = 0xFE878C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindItem"; using Fn = Fn_FindItem; };
    ::SuperScrollView::LoopGridViewItem* FindItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_FINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_FINDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xFE87B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::SuperScrollView::LoopGridViewItem* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAndRecycleItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAndRecycleItem { static constexpr ::std::uintptr_t rva = 0xFE87CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAndRecycleItem"; using Fn = Fn_AddAndRecycleItem; };
    ::System::Void AddAndRecycleItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_ADDANDRECYCLEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyAllItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllItem { static constexpr ::std::uintptr_t rva = 0xFE87D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllItem"; using Fn = Fn_DestroyAllItem; };
    ::System::Void DestroyAllItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_DESTROYALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_DESTROYALLITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateItem = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0xFE87430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::SuperScrollView::LoopGridViewItem* CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleItemReal = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItemReal { static constexpr ::std::uintptr_t rva = 0xFE87800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemReal"; using Fn = Fn_RecycleItemReal; };
    ::System::Void RecycleItemReal(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEMREAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEMREAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemVisibleByPos = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemVisibleByPos { static constexpr ::std::uintptr_t rva = 0xFE88190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemVisibleByPos"; using Fn = Fn_SetItemVisibleByPos; };
    ::System::Void SetItemVisibleByPos(::SuperScrollView::LoopGridViewItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleItem = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RecycleItem { static constexpr ::std::uintptr_t rva = 0xFE88320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItem"; using Fn = Fn_RecycleItem; };
    ::System::Void RecycleItem(::SuperScrollView::LoopGridViewItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_RECYCLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFE87FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTmpRecycledItem"; using Fn = Fn_ClearTmpRecycledItem; };
    ::System::Void ClearTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PooledItemList = ::Il2CppList<::SuperScrollView::LoopGridViewItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PooledItemList { static constexpr ::std::uintptr_t rva = 0xFE88560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PooledItemList"; using Fn = Fn_get_PooledItemList; };
    ::Il2CppList<::SuperScrollView::LoopGridViewItem*>* get_PooledItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::LoopGridViewItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMPOOL_GET_POOLEDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridItemPool) == 0x60, "GridItemPool size mismatch");
static_assert(offsetof(GridItemPool, onNewPrefabHandler) == 0x10, "GridItemPool.onNewPrefabHandler offset mismatch");
static_assert(offsetof(GridItemPool, mTmpPooledItemList) == 0x18, "GridItemPool.mTmpPooledItemList offset mismatch");
static_assert(offsetof(GridItemPool, mPrefabObj) == 0x20, "GridItemPool.mPrefabObj offset mismatch");
static_assert(offsetof(GridItemPool, prefabCache) == 0x28, "GridItemPool.prefabCache offset mismatch");
static_assert(offsetof(GridItemPool, mSelectPooledItemList) == 0x30, "GridItemPool.mSelectPooledItemList offset mismatch");
static_assert(offsetof(GridItemPool, mPrefabName) == 0x38, "GridItemPool.mPrefabName offset mismatch");
static_assert(offsetof(GridItemPool, mPool) == 0x40, "GridItemPool.mPool offset mismatch");
static_assert(offsetof(GridItemPool, mPooledItemList) == 0x48, "GridItemPool.mPooledItemList offset mismatch");
static_assert(offsetof(GridItemPool, mItemParent) == 0x50, "GridItemPool.mItemParent offset mismatch");
static_assert(offsetof(GridItemPool, mInitCreateCount) == 0x58, "GridItemPool.mInitCreateCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
