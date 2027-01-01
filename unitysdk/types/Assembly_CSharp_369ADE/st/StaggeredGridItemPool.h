#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xFEC2550)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_INIT_OFFSET UNITYSDK_OFFSET(0xFEC25D0)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_GETITEM_OFFSET UNITYSDK_OFFSET(0xFEBFF80)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_DESTROYALLITEM_OFFSET UNITYSDK_OFFSET(0xFEC6020)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xFECDD50)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET UNITYSDK_OFFSET(0xFECE080)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEM_OFFSET UNITYSDK_OFFSET(0xFEC1F30)
#define SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFEC22D0)

namespace SuperScrollView {
namespace offsets {
struct StaggeredGridItemPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49559u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mTmpPooledItemList = 0x10u;
    static constexpr ::std::size_t kField_mPooledItemList = 0x18u;
    static constexpr ::std::size_t kField_mItemParent = 0x20u;
    static constexpr ::std::size_t kField_mPrefabObj = 0x28u;
    static constexpr ::std::size_t kField_mPrefabName = 0x30u;
    static constexpr ::std::size_t kField_mInitCreateCount = 0x38u;
    static constexpr ::std::size_t kField_mPadding = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_mCurItemIdCount = 0x7820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEC2550u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFEC25D0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xFEBFF80u;
    static constexpr ::std::uintptr_t kRva_DestroyAllItem = 0xFEC6020u;
    static constexpr ::std::uintptr_t kRva_CreateItem = 0xFECDD50u;
    static constexpr ::std::uintptr_t kRva_RecycleItemReal = 0xFECE080u;
    static constexpr ::std::uintptr_t kRva_RecycleItem = 0xFEC1F30u;
    static constexpr ::std::uintptr_t kRva_ClearTmpRecycledItem = 0xFEC22D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaggeredGridItemPool_TypeDefinitionIndex = 49559u;
#pragma pack(push, 1)
class StaggeredGridItemPool : public ::Il2CppObject {
public:
    ::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>* mTmpPooledItemList; // 0x10
    ::Il2CppList<::SuperScrollView::LoopStaggeredGridViewItem*>* mPooledItemList; // 0x18
    ::UnityEngine::RectTransform* mItemParent; // 0x20
    ::UnityEngine::GameObject* mPrefabObj; // 0x28
    ::System::String* mPrefabName; // 0x30
    ::System::Int32 mInitCreateCount; // 0x38
    ::System::Single mPadding; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_mCurItemIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(StaggeredGridItemPool_TypeDefinitionIndex, 0x7820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEC2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFEC25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Int32 a3, ::UnityEngine::RectTransform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Int32, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetItem = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xFEBFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::SuperScrollView::LoopStaggeredGridViewItem* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyAllItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllItem { static constexpr ::std::uintptr_t rva = 0xFEC6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllItem"; using Fn = Fn_DestroyAllItem; };
    ::System::Void DestroyAllItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_DESTROYALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_DESTROYALLITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateItem = ::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateItem { static constexpr ::std::uintptr_t rva = 0xFECDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItem"; using Fn = Fn_CreateItem; };
    ::SuperScrollView::LoopStaggeredGridViewItem* CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopStaggeredGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleItemReal = ::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItemReal { static constexpr ::std::uintptr_t rva = 0xFECE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemReal"; using Fn = Fn_RecycleItemReal; };
    ::System::Void RecycleItemReal(::SuperScrollView::LoopStaggeredGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEMREAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleItem = ::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItem { static constexpr ::std::uintptr_t rva = 0xFEC1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItem"; using Fn = Fn_RecycleItem; };
    ::System::Void RecycleItem(::SuperScrollView::LoopStaggeredGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopStaggeredGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_RECYCLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFEC22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTmpRecycledItem"; using Fn = Fn_ClearTmpRecycledItem; };
    ::System::Void ClearTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_STAGGEREDGRIDITEMPOOL_CLEARTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaggeredGridItemPool) == 0x40, "StaggeredGridItemPool size mismatch");
static_assert(offsetof(StaggeredGridItemPool, mTmpPooledItemList) == 0x10, "StaggeredGridItemPool.mTmpPooledItemList offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mPooledItemList) == 0x18, "StaggeredGridItemPool.mPooledItemList offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mItemParent) == 0x20, "StaggeredGridItemPool.mItemParent offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mPrefabObj) == 0x28, "StaggeredGridItemPool.mPrefabObj offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mPrefabName) == 0x30, "StaggeredGridItemPool.mPrefabName offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mInitCreateCount) == 0x38, "StaggeredGridItemPool.mInitCreateCount offset mismatch");
static_assert(offsetof(StaggeredGridItemPool, mPadding) == 0x3C, "StaggeredGridItemPool.mPadding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
