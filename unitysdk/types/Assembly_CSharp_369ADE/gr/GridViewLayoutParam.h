#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE89460)
#define SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CHECKPARAM_OFFSET UNITYSDK_OFFSET(0xFE892F0)
#define SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_INITFROM_OFFSET UNITYSDK_OFFSET(0xFE893A0)

namespace SuperScrollView {
namespace offsets {
struct GridViewLayoutParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mCustomColumnOrRowOffsetArray = 0x10u;
    static constexpr ::std::size_t kField_mColumnOrRowCount = 0x18u;
    static constexpr ::std::size_t kField_mItemWidthOrHeight = 0x1Cu;
    static constexpr ::std::size_t kField_mPadding2 = 0x20u;
    static constexpr ::std::size_t kField_mPadding1 = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE89460u;
    static constexpr ::std::uintptr_t kRva_CheckParam = 0xFE892F0u;
    static constexpr ::std::uintptr_t kRva_InitFrom = 0xFE893A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridViewLayoutParam_TypeDefinitionIndex = 49553u;
#pragma pack(push, 1)
class GridViewLayoutParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* mCustomColumnOrRowOffsetArray; // 0x10
    ::System::Int32 mColumnOrRowCount; // 0x18
    ::System::Single mItemWidthOrHeight; // 0x1C
    ::System::Single mPadding2; // 0x20
    ::System::Single mPadding1; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE89460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckParam = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckParam { static constexpr ::std::uintptr_t rva = 0xFE892F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckParam"; using Fn = Fn_CheckParam; };
    ::System::Boolean CheckParam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CHECKPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_CHECKPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFrom = ::System::Void (*)(void*, ::SuperScrollView::GridViewLayoutParam*, const ::MethodInfo*);
    struct Hook_InitFrom { static constexpr ::std::uintptr_t rva = 0xFE893A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFrom"; using Fn = Fn_InitFrom; };
    ::System::Void InitFrom(::SuperScrollView::GridViewLayoutParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_INITFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridViewLayoutParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_GRIDVIEWLAYOUTPARAM_INITFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridViewLayoutParam) == 0x28, "GridViewLayoutParam size mismatch");
static_assert(offsetof(GridViewLayoutParam, mCustomColumnOrRowOffsetArray) == 0x10, "GridViewLayoutParam.mCustomColumnOrRowOffsetArray offset mismatch");
static_assert(offsetof(GridViewLayoutParam, mColumnOrRowCount) == 0x18, "GridViewLayoutParam.mColumnOrRowCount offset mismatch");
static_assert(offsetof(GridViewLayoutParam, mItemWidthOrHeight) == 0x1C, "GridViewLayoutParam.mItemWidthOrHeight offset mismatch");
static_assert(offsetof(GridViewLayoutParam, mPadding2) == 0x20, "GridViewLayoutParam.mPadding2 offset mismatch");
static_assert(offsetof(GridViewLayoutParam, mPadding1) == 0x24, "GridViewLayoutParam.mPadding1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
