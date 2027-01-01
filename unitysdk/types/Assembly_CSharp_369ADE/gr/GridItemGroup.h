#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_GRIDITEMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE87250)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xFE86D80)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GET_FIRST_OFFSET UNITYSDK_OFFSET(0xFE86D90)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GET_LAST_OFFSET UNITYSDK_OFFSET(0xFE86DA0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0xFE86DB0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_SET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0xFE86DC0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE86DD0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYROW_OFFSET UNITYSDK_OFFSET(0xFE86E40)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_REPLACEITEM_OFFSET UNITYSDK_OFFSET(0xFE86EB0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_ADDFIRST_OFFSET UNITYSDK_OFFSET(0xFE86F90)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_ADDLAST_OFFSET UNITYSDK_OFFSET(0xFE87020)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVEFIRST_OFFSET UNITYSDK_OFFSET(0xFE870C0)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVELAST_OFFSET UNITYSDK_OFFSET(0xFE87150)
#define SUPERSCROLLVIEW_GRIDITEMGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xFE871E0)

namespace SuperScrollView {
namespace offsets {
struct GridItemGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49524u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mLast = 0x10u;
    static constexpr ::std::size_t kField_mFirst = 0x18u;
    static constexpr ::std::size_t kField_mCount = 0x20u;
    static constexpr ::std::size_t kField_mGroupIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE87250u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xFE86D80u;
    static constexpr ::std::uintptr_t kRva_get_First = 0xFE86D90u;
    static constexpr ::std::uintptr_t kRva_get_Last = 0xFE86DA0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIndex = 0xFE86DB0u;
    static constexpr ::std::uintptr_t kRva_set_GroupIndex = 0xFE86DC0u;
    static constexpr ::std::uintptr_t kRva_GetItemByColumn = 0xFE86DD0u;
    static constexpr ::std::uintptr_t kRva_GetItemByRow = 0xFE86E40u;
    static constexpr ::std::uintptr_t kRva_ReplaceItem = 0xFE86EB0u;
    static constexpr ::std::uintptr_t kRva_AddFirst = 0xFE86F90u;
    static constexpr ::std::uintptr_t kRva_AddLast = 0xFE87020u;
    static constexpr ::std::uintptr_t kRva_RemoveFirst = 0xFE870C0u;
    static constexpr ::std::uintptr_t kRva_RemoveLast = 0xFE87150u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFE871E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridItemGroup_TypeDefinitionIndex = 49524u;
#pragma pack(push, 1)
class GridItemGroup : public ::Il2CppObject {
public:
    ::SuperScrollView::LoopGridViewItem* mLast; // 0x10
    ::SuperScrollView::LoopGridViewItem* mFirst; // 0x18
    ::System::Int32 mCount; // 0x20
    ::System::Int32 mGroupIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE87250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xFE86D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_First = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_First { static constexpr ::std::uintptr_t rva = 0xFE86D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_First"; using Fn = Fn_get_First; };
    ::SuperScrollView::LoopGridViewItem* get_First(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GET_FIRST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GET_FIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Last = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Last { static constexpr ::std::uintptr_t rva = 0xFE86DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Last"; using Fn = Fn_get_Last; };
    ::SuperScrollView::LoopGridViewItem* get_Last(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GET_LAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GET_LAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIndex { static constexpr ::std::uintptr_t rva = 0xFE86DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIndex"; using Fn = Fn_get_GroupIndex; };
    ::System::Int32 get_GroupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GET_GROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GET_GROUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GroupIndex { static constexpr ::std::uintptr_t rva = 0xFE86DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupIndex"; using Fn = Fn_set_GroupIndex; };
    ::System::Void set_GroupIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_SET_GROUPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_SET_GROUPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemByColumn = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemByColumn { static constexpr ::std::uintptr_t rva = 0xFE86DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemByColumn"; using Fn = Fn_GetItemByColumn; };
    ::SuperScrollView::LoopGridViewItem* GetItemByColumn(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYCOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYCOLUMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemByRow = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemByRow { static constexpr ::std::uintptr_t rva = 0xFE86E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemByRow"; using Fn = Fn_GetItemByRow; };
    ::SuperScrollView::LoopGridViewItem* GetItemByRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_GETITEMBYROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceItem = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_ReplaceItem { static constexpr ::std::uintptr_t rva = 0xFE86EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceItem"; using Fn = Fn_ReplaceItem; };
    ::System::Void ReplaceItem(::SuperScrollView::LoopGridViewItem* a1, ::SuperScrollView::LoopGridViewItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_REPLACEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_REPLACEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddFirst = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_AddFirst { static constexpr ::std::uintptr_t rva = 0xFE86F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFirst"; using Fn = Fn_AddFirst; };
    ::System::Void AddFirst(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_ADDFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_ADDFIRST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLast = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_AddLast { static constexpr ::std::uintptr_t rva = 0xFE87020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLast"; using Fn = Fn_AddLast; };
    ::System::Void AddLast(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_ADDLAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_ADDLAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFirst = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveFirst { static constexpr ::std::uintptr_t rva = 0xFE870C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFirst"; using Fn = Fn_RemoveFirst; };
    ::SuperScrollView::LoopGridViewItem* RemoveFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVEFIRST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVEFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveLast = ::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLast { static constexpr ::std::uintptr_t rva = 0xFE87150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLast"; using Fn = Fn_RemoveLast; };
    ::SuperScrollView::LoopGridViewItem* RemoveLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVELAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_REMOVELAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFE871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDITEMGROUP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDITEMGROUP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridItemGroup) == 0x28, "GridItemGroup size mismatch");
static_assert(offsetof(GridItemGroup, mLast) == 0x10, "GridItemGroup.mLast offset mismatch");
static_assert(offsetof(GridItemGroup, mFirst) == 0x18, "GridItemGroup.mFirst offset mismatch");
static_assert(offsetof(GridItemGroup, mCount) == 0x20, "GridItemGroup.mCount offset mismatch");
static_assert(offsetof(GridItemGroup, mGroupIndex) == 0x24, "GridItemGroup.mGroupIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
