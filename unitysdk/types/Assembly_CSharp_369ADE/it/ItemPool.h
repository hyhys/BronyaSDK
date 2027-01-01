#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_ITEMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE89580)
#define SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABRECTCACHE_OFFSET UNITYSDK_OFFSET(0xFE89480)
#define SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABNAME_OFFSET UNITYSDK_OFFSET(0xFE89570)
#define SUPERSCROLLVIEW_ITEMPOOL_SETREDEFINEWH_OFFSET UNITYSDK_OFFSET(0xFE89600)
#define SUPERSCROLLVIEW_ITEMPOOL_INIT_OFFSET UNITYSDK_OFFSET(0xFE89670)
#define SUPERSCROLLVIEW_ITEMPOOL_SETPREFABLAYER_OFFSET UNITYSDK_OFFSET(0xFE89CD0)
#define SUPERSCROLLVIEW_ITEMPOOL_FINDITEM_OFFSET UNITYSDK_OFFSET(0xFE89DB0)
#define SUPERSCROLLVIEW_ITEMPOOL_GETITEM_OFFSET UNITYSDK_OFFSET(0xFE8A220)
#define SUPERSCROLLVIEW_ITEMPOOL_PREPAREITEM_OFFSET UNITYSDK_OFFSET(0xFE89FC0)
#define SUPERSCROLLVIEW_ITEMPOOL_DESTROYALLITEM_OFFSET UNITYSDK_OFFSET(0xFE8A3A0)
#define SUPERSCROLLVIEW_ITEMPOOL_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xFE89840)
#define SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEMREAL_OFFSET UNITYSDK_OFFSET(0xFE89C10)
#define SUPERSCROLLVIEW_ITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET UNITYSDK_OFFSET(0xFE8A820)
#define SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFE8A8B0)
#define SUPERSCROLLVIEW_ITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFE8A690)
#define SUPERSCROLLVIEW_ITEMPOOL_GET_POOLEDITEMLIST_OFFSET UNITYSDK_OFFSET(0xFE8A9D0)

namespace SuperScrollView {
namespace offsets {
struct ItemPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49537u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mPool = 0x10u;
    static constexpr ::std::size_t kField_prefabRect = 0x18u;
    static constexpr ::std::size_t kField_mPrefabObj = 0x20u;
    static constexpr ::std::size_t kField_mPrefabName = 0x28u;
    static constexpr ::std::size_t kField_mItemParent = 0x30u;
    static constexpr ::std::size_t kField_mTmpPooledItemList = 0x38u;
    static constexpr ::std::size_t kField_mPooledItemList = 0x40u;
    static constexpr ::std::size_t kField_prefabCache = 0x48u;
    static constexpr ::std::size_t kField_mSelectedPooledItemList = 0x50u;
    static constexpr ::std::size_t kField_RedefineWidth = 0x58u;
    static constexpr ::std::size_t kField_RedefineHeight = 0x5Cu;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x60u;
    static constexpr ::std::size_t kField_mPadding = 0x64u;
    static constexpr ::std::size_t kField_mStartPosOffset = 0x68u;
    static constexpr ::std::uint32_t kStatic_mCurItemIdCount = 0x7070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE89580u;
    static constexpr ::std::uintptr_t kRva_get_PrefabRectCache = 0xFE89480u;
    static constexpr ::std::uintptr_t kRva_get_PrefabName = 0xFE89570u;
    static constexpr ::std::uintptr_t kRva_SetRedefineWH = 0xFE89600u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE89670u;
    static constexpr ::std::uintptr_t kRva_SetPrefabLayer = 0xFE89CD0u;
    static constexpr ::std::uintptr_t kRva_FindItem = 0xFE89DB0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xFE8A220u;
    static constexpr ::std::uintptr_t kRva_prepareItem = 0xFE89FC0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllItem = 0xFE8A3A0u;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0xFE89840u;
    static constexpr ::std::uintptr_t kRva_RecycleItemReal = 0xFE89C10u;
    static constexpr ::std::uintptr_t kRva_SetItemVisibleByPos = 0xFE8A820u;
    static constexpr ::std::uintptr_t kRva_RecycleItem = 0xFE8A8B0u;
    static constexpr ::std::uintptr_t kRva_ClearTmpRecycledItem = 0xFE8A690u;
    static constexpr ::std::uintptr_t kRva_get_PooledItemList = 0xFE8A9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemPool_TypeDefinitionIndex = 49537u;
#pragma pack(push, 1)
class ItemPool : public ::Il2CppObject {
public:
    ::AIBOPLOBAFN* mPool; // 0x10
    ::UnityEngine::RectTransform* prefabRect; // 0x18
    ::UnityEngine::GameObject* mPrefabObj; // 0x20
    ::System::String* mPrefabName; // 0x28
    ::UnityEngine::RectTransform* mItemParent; // 0x30
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* mTmpPooledItemList; // 0x38
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* mPooledItemList; // 0x40
    ::RPG::Client::PrefabCache* prefabCache; // 0x48
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* mSelectedPooledItemList; // 0x50
    ::System::Single RedefineWidth; // 0x58
    ::System::Single RedefineHeight; // 0x5C
    ::System::Int32 mInitCreateCount; // 0x60
    ::System::Single mPadding; // 0x64
    ::System::Single mStartPosOffset; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_mCurItemIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ItemPool_TypeDefinitionIndex, 0x7070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE89580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabRectCache = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabRectCache { static constexpr ::std::uintptr_t rva = 0xFE89480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabRectCache"; using Fn = Fn_get_PrefabRectCache; };
    ::UnityEngine::RectTransform* get_PrefabRectCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABRECTCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABRECTCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabName { static constexpr ::std::uintptr_t rva = 0xFE89570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabName"; using Fn = Fn_get_PrefabName; };
    ::System::String* get_PrefabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_GET_PREFABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRedefineWH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRedefineWH { static constexpr ::std::uintptr_t rva = 0xFE89600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRedefineWH"; using Fn = Fn_SetRedefineWH; };
    ::System::Void SetRedefineWH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_SETREDEFINEWH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_SETREDEFINEWH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE89670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::RectTransform* a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Int32, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetPrefabLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPrefabLayer { static constexpr ::std::uintptr_t rva = 0xFE89CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefabLayer"; using Fn = Fn_SetPrefabLayer; };
    ::System::Void SetPrefabLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_SETPREFABLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_SETPREFABLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindItem { static constexpr ::std::uintptr_t rva = 0xFE89DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindItem"; using Fn = Fn_FindItem; };
    ::SuperScrollView::LoopListViewItem2* FindItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_FINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_FINDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xFE8A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::SuperScrollView::LoopListViewItem2* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_prepareItem = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_prepareItem { static constexpr ::std::uintptr_t rva = 0xFE89FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "prepareItem"; using Fn = Fn_prepareItem; };
    ::System::Void prepareItem(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_PREPAREITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_PREPAREITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyAllItem = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllItem { static constexpr ::std::uintptr_t rva = 0xFE8A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllItem"; using Fn = Fn_DestroyAllItem; };
    ::System::Void DestroyAllItem(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_DESTROYALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_DESTROYALLITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0xFE89840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::SuperScrollView::LoopListViewItem2* CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleItemReal = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_RecycleItemReal { static constexpr ::std::uintptr_t rva = 0xFE89C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemReal"; using Fn = Fn_RecycleItemReal; };
    ::System::Void RecycleItemReal(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEMREAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEMREAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemVisibleByPos = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemVisibleByPos { static constexpr ::std::uintptr_t rva = 0xFE8A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemVisibleByPos"; using Fn = Fn_SetItemVisibleByPos; };
    ::System::Void SetItemVisibleByPos(::SuperScrollView::LoopListViewItem2* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_SETITEMVISIBLEBYPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecycleItem = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RecycleItem { static constexpr ::std::uintptr_t rva = 0xFE8A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItem"; using Fn = Fn_RecycleItem; };
    ::System::Void RecycleItem(::SuperScrollView::LoopListViewItem2* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_RECYCLEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFE8A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTmpRecycledItem"; using Fn = Fn_ClearTmpRecycledItem; };
    ::System::Void ClearTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PooledItemList = ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PooledItemList { static constexpr ::std::uintptr_t rva = 0xFE8A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PooledItemList"; using Fn = Fn_get_PooledItemList; };
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* get_PooledItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOOL_GET_POOLEDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::LoopListViewItem2*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOOL_GET_POOLEDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemPool) == 0x70, "ItemPool size mismatch");
static_assert(offsetof(ItemPool, mPool) == 0x10, "ItemPool.mPool offset mismatch");
static_assert(offsetof(ItemPool, prefabRect) == 0x18, "ItemPool.prefabRect offset mismatch");
static_assert(offsetof(ItemPool, mPrefabObj) == 0x20, "ItemPool.mPrefabObj offset mismatch");
static_assert(offsetof(ItemPool, mPrefabName) == 0x28, "ItemPool.mPrefabName offset mismatch");
static_assert(offsetof(ItemPool, mItemParent) == 0x30, "ItemPool.mItemParent offset mismatch");
static_assert(offsetof(ItemPool, mTmpPooledItemList) == 0x38, "ItemPool.mTmpPooledItemList offset mismatch");
static_assert(offsetof(ItemPool, mPooledItemList) == 0x40, "ItemPool.mPooledItemList offset mismatch");
static_assert(offsetof(ItemPool, prefabCache) == 0x48, "ItemPool.prefabCache offset mismatch");
static_assert(offsetof(ItemPool, mSelectedPooledItemList) == 0x50, "ItemPool.mSelectedPooledItemList offset mismatch");
static_assert(offsetof(ItemPool, RedefineWidth) == 0x58, "ItemPool.RedefineWidth offset mismatch");
static_assert(offsetof(ItemPool, RedefineHeight) == 0x5C, "ItemPool.RedefineHeight offset mismatch");
static_assert(offsetof(ItemPool, mInitCreateCount) == 0x60, "ItemPool.mInitCreateCount offset mismatch");
static_assert(offsetof(ItemPool, mPadding) == 0x64, "ItemPool.mPadding offset mismatch");
static_assert(offsetof(ItemPool, mStartPosOffset) == 0x68, "ItemPool.mStartPosOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
