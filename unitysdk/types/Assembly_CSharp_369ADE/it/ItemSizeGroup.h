#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_ITEMSIZEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE8B3A0)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xFE8BDA0)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMSTARTPOS_OFFSET UNITYSDK_OFFSET(0xFE8B920)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xFE8BF90)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE8B5A0)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE8B3C0)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_RECALCGROUPSIZE_OFFSET UNITYSDK_OFFSET(0xFE8BFA0)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMINDEXBYPOS_OFFSET UNITYSDK_OFFSET(0xFE8BB70)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_UPDATEALLITEMSTARTPOS_OFFSET UNITYSDK_OFFSET(0xFE8BC90)
#define SUPERSCROLLVIEW_ITEMSIZEGROUP_CLEAROLDDATA_OFFSET UNITYSDK_OFFSET(0xFE8B270)

namespace SuperScrollView {
namespace offsets {
struct ItemSizeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49514u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemStartPosArray = 0x10u;
    static constexpr ::std::size_t kField_mItemSizeArray = 0x18u;
    static constexpr ::std::size_t kField_mItemDefaultSize = 0x20u;
    static constexpr ::std::size_t kField_mGroupEndPos = 0x24u;
    static constexpr ::std::size_t kField_mGroupIndex = 0x28u;
    static constexpr ::std::size_t kField_mDirtyBeginIndex = 0x2Cu;
    static constexpr ::std::size_t kField_mItemCount = 0x30u;
    static constexpr ::std::size_t kField_mMaxNoZeroIndex = 0x34u;
    static constexpr ::std::size_t kField_mGroupStartPos = 0x38u;
    static constexpr ::std::size_t kField_mGroupSize = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE8B3A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE8BDA0u;
    static constexpr ::std::uintptr_t kRva_GetItemStartPos = 0xFE8B920u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xFE8BF90u;
    static constexpr ::std::uintptr_t kRva_SetItemSize = 0xFE8B5A0u;
    static constexpr ::std::uintptr_t kRva_SetItemCount = 0xFE8B3C0u;
    static constexpr ::std::uintptr_t kRva_RecalcGroupSize = 0xFE8BFA0u;
    static constexpr ::std::uintptr_t kRva_GetItemIndexByPos = 0xFE8BB70u;
    static constexpr ::std::uintptr_t kRva_UpdateAllItemStartPos = 0xFE8BC90u;
    static constexpr ::std::uintptr_t kRva_ClearOldData = 0xFE8B270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemSizeGroup_TypeDefinitionIndex = 49514u;
#pragma pack(push, 1)
class ItemSizeGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* mItemStartPosArray; // 0x10
    ::Il2CppArray<::System::Single>* mItemSizeArray; // 0x18
    ::System::Single mItemDefaultSize; // 0x20
    ::System::Single mGroupEndPos; // 0x24
    ::System::Int32 mGroupIndex; // 0x28
    ::System::Int32 mDirtyBeginIndex; // 0x2C
    ::System::Int32 mItemCount; // 0x30
    ::System::Int32 mMaxNoZeroIndex; // 0x34
    ::System::Single mGroupStartPos; // 0x38
    ::System::Single mGroupSize; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE8B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE8BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemStartPos = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemStartPos { static constexpr ::std::uintptr_t rva = 0xFE8B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemStartPos"; using Fn = Fn_GetItemStartPos; };
    ::System::Single GetItemStartPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMSTARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMSTARTPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xFE8BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemSize = ::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetItemSize { static constexpr ::std::uintptr_t rva = 0xFE8B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSize"; using Fn = Fn_SetItemSize; };
    ::System::Single SetItemSize(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMSIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetItemCount { static constexpr ::std::uintptr_t rva = 0xFE8B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemCount"; using Fn = Fn_SetItemCount; };
    ::System::Void SetItemCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_SETITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecalcGroupSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalcGroupSize { static constexpr ::std::uintptr_t rva = 0xFE8BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecalcGroupSize"; using Fn = Fn_RecalcGroupSize; };
    ::System::Void RecalcGroupSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_RECALCGROUPSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_RECALCGROUPSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemIndexByPos = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetItemIndexByPos { static constexpr ::std::uintptr_t rva = 0xFE8BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemIndexByPos"; using Fn = Fn_GetItemIndexByPos; };
    ::System::Int32 GetItemIndexByPos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMINDEXBYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_GETITEMINDEXBYPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllItemStartPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllItemStartPos { static constexpr ::std::uintptr_t rva = 0xFE8BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllItemStartPos"; using Fn = Fn_UpdateAllItemStartPos; };
    ::System::Void UpdateAllItemStartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_UPDATEALLITEMSTARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_UPDATEALLITEMSTARTPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearOldData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOldData { static constexpr ::std::uintptr_t rva = 0xFE8B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOldData"; using Fn = Fn_ClearOldData; };
    ::System::Void ClearOldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMSIZEGROUP_CLEAROLDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMSIZEGROUP_CLEAROLDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemSizeGroup) == 0x40, "ItemSizeGroup size mismatch");
static_assert(offsetof(ItemSizeGroup, mItemStartPosArray) == 0x10, "ItemSizeGroup.mItemStartPosArray offset mismatch");
static_assert(offsetof(ItemSizeGroup, mItemSizeArray) == 0x18, "ItemSizeGroup.mItemSizeArray offset mismatch");
static_assert(offsetof(ItemSizeGroup, mItemDefaultSize) == 0x20, "ItemSizeGroup.mItemDefaultSize offset mismatch");
static_assert(offsetof(ItemSizeGroup, mGroupEndPos) == 0x24, "ItemSizeGroup.mGroupEndPos offset mismatch");
static_assert(offsetof(ItemSizeGroup, mGroupIndex) == 0x28, "ItemSizeGroup.mGroupIndex offset mismatch");
static_assert(offsetof(ItemSizeGroup, mDirtyBeginIndex) == 0x2C, "ItemSizeGroup.mDirtyBeginIndex offset mismatch");
static_assert(offsetof(ItemSizeGroup, mItemCount) == 0x30, "ItemSizeGroup.mItemCount offset mismatch");
static_assert(offsetof(ItemSizeGroup, mMaxNoZeroIndex) == 0x34, "ItemSizeGroup.mMaxNoZeroIndex offset mismatch");
static_assert(offsetof(ItemSizeGroup, mGroupStartPos) == 0x38, "ItemSizeGroup.mGroupStartPos offset mismatch");
static_assert(offsetof(ItemSizeGroup, mGroupSize) == 0x3C, "ItemSizeGroup.mGroupSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
