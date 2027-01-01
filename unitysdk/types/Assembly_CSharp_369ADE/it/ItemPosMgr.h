#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_ITEMPOSMGR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE8AA60)
#define SUPERSCROLLVIEW_ITEMPOSMGR_SETSPACING_OFFSET UNITYSDK_OFFSET(0xFE8A9E0)
#define SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFE8AAB0)
#define SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE8B490)
#define SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMPOS_OFFSET UNITYSDK_OFFSET(0xFE8B660)
#define SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMINDEXANDPOSATGIVENPOS_OFFSET UNITYSDK_OFFSET(0xFE8B990)
#define SUPERSCROLLVIEW_ITEMPOSMGR_UPDATE_OFFSET UNITYSDK_OFFSET(0xFE8B760)

namespace SuperScrollView {
namespace offsets {
struct ItemPosMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49515u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemSizeGroupList = 0x10u;
    static constexpr ::std::size_t kField_mDirtyBeginIndex = 0x18u;
    static constexpr ::std::size_t kField_mMaxNotEmptyGroupIndex = 0x1Cu;
    static constexpr ::std::size_t kField_mItemDefaultSize = 0x20u;
    static constexpr ::std::size_t kField_mTotalSize = 0x24u;
    static constexpr ::std::size_t kField_mStartSpacing = 0x28u;
    static constexpr ::std::size_t kField_mEndSpacing = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE8AA60u;
    static constexpr ::std::uintptr_t kRva_SetSpacing = 0xFE8A9E0u;
    static constexpr ::std::uintptr_t kRva_SetItemMaxCount = 0xFE8AAB0u;
    static constexpr ::std::uintptr_t kRva_SetItemSize = 0xFE8B490u;
    static constexpr ::std::uintptr_t kRva_GetItemPos = 0xFE8B660u;
    static constexpr ::std::uintptr_t kRva_GetItemIndexAndPosAtGivenPos = 0xFE8B990u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFE8B760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemPosMgr_TypeDefinitionIndex = 49515u;
#pragma pack(push, 1)
class ItemPosMgr : public ::Il2CppObject {
public:
    ::Il2CppList<::SuperScrollView::ItemSizeGroup*>* mItemSizeGroupList; // 0x10
    ::System::Int32 mDirtyBeginIndex; // 0x18
    ::System::Int32 mMaxNotEmptyGroupIndex; // 0x1C
    ::System::Single mItemDefaultSize; // 0x20
    ::System::Single mTotalSize; // 0x24
    ::System::Single mStartSpacing; // 0x28
    ::System::Single mEndSpacing; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE8AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSpacing = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpacing { static constexpr ::std::uintptr_t rva = 0xFE8A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpacing"; using Fn = Fn_SetSpacing; };
    ::System::Void SetSpacing(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_SETSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_SETSPACING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemMaxCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetItemMaxCount { static constexpr ::std::uintptr_t rva = 0xFE8AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemMaxCount"; using Fn = Fn_SetItemMaxCount; };
    ::System::Void SetItemMaxCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemSize = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetItemSize { static constexpr ::std::uintptr_t rva = 0xFE8B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSize"; using Fn = Fn_SetItemSize; };
    ::System::Void SetItemSize(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_SETITEMSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetItemPos = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemPos { static constexpr ::std::uintptr_t rva = 0xFE8B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPos"; using Fn = Fn_GetItemPos; };
    ::System::Single GetItemPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemIndexAndPosAtGivenPos = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetItemIndexAndPosAtGivenPos { static constexpr ::std::uintptr_t rva = 0xFE8B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemIndexAndPosAtGivenPos"; using Fn = Fn_GetItemIndexAndPosAtGivenPos; };
    ::System::Boolean GetItemIndexAndPosAtGivenPos(::System::Single a1, ::System::Int32* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMINDEXANDPOSATGIVENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_GETITEMINDEXANDPOSATGIVENPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFE8B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_ITEMPOSMGR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_ITEMPOSMGR_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemPosMgr) == 0x30, "ItemPosMgr size mismatch");
static_assert(offsetof(ItemPosMgr, mItemSizeGroupList) == 0x10, "ItemPosMgr.mItemSizeGroupList offset mismatch");
static_assert(offsetof(ItemPosMgr, mDirtyBeginIndex) == 0x18, "ItemPosMgr.mDirtyBeginIndex offset mismatch");
static_assert(offsetof(ItemPosMgr, mMaxNotEmptyGroupIndex) == 0x1C, "ItemPosMgr.mMaxNotEmptyGroupIndex offset mismatch");
static_assert(offsetof(ItemPosMgr, mItemDefaultSize) == 0x20, "ItemPosMgr.mItemDefaultSize offset mismatch");
static_assert(offsetof(ItemPosMgr, mTotalSize) == 0x24, "ItemPosMgr.mTotalSize offset mismatch");
static_assert(offsetof(ItemPosMgr, mStartSpacing) == 0x28, "ItemPosMgr.mStartSpacing offset mismatch");
static_assert(offsetof(ItemPosMgr, mEndSpacing) == 0x2C, "ItemPosMgr.mEndSpacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
