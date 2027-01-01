#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/la/LayoutGroup.h"

#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x20F28730)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISCENTERALIGN_OFFSET UNITYSDK_OFFSET(0x20F270C0)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISRIGHTALIGN_OFFSET UNITYSDK_OFFSET(0x20F270E0)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISMIDDLEALIGN_OFFSET UNITYSDK_OFFSET(0x20F27100)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISLOWERALIGN_OFFSET UNITYSDK_OFFSET(0x20F27110)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x20F27120)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x20F27240)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F27CD0)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F27D80)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUT_OFFSET UNITYSDK_OFFSET(0x20F272F0)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATEROWVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x20F27E40)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_LAYOUTROW_OFFSET UNITYSDK_OFFSET(0x20F27E80)
#define SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET UNITYSDK_OFFSET(0x20F271A0)

namespace SRF::UI::Layout {
namespace offsets {
struct FlowLayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37088u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rowList = 0x60u;
    static constexpr ::std::size_t kField__layoutHeight = 0x68u;
    static constexpr ::std::size_t kField_ChildForceExpandHeight = 0x6Cu;
    static constexpr ::std::size_t kField_ChildForceExpandWidth = 0x6Du;
    static constexpr ::std::size_t kField_Spacing = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F28730u;
    static constexpr ::std::uintptr_t kRva_get_IsCenterAlign = 0x20F270C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRightAlign = 0x20F270E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMiddleAlign = 0x20F27100u;
    static constexpr ::std::uintptr_t kRva_get_IsLowerAlign = 0x20F27110u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x20F27120u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 33;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x20F27240u;
    static constexpr int kSlot_SetLayoutHorizontal = 42;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x20F27CD0u;
    static constexpr int kSlot_SetLayoutVertical = 43;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x20F27D80u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 34;
    static constexpr ::std::uintptr_t kRva_SetLayout = 0x20F272F0u;
    static constexpr ::std::uintptr_t kRva_CalculateRowVerticalOffset = 0x20F27E40u;
    static constexpr ::std::uintptr_t kRva_LayoutRow = 0x20F27E80u;
    static constexpr ::std::uintptr_t kRva_GetGreatestMinimumChildWidth = 0x20F271A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlowLayoutGroup_TypeDefinitionIndex = 37088u;
#pragma pack(push, 1)
class FlowLayoutGroup : public ::UnityEngine::UI::LayoutGroup {
public:
    ::Il2CppObject* _rowList; // 0x60
    ::System::Single _layoutHeight; // 0x68
    ::System::Boolean ChildForceExpandHeight; // 0x6C
    ::System::Boolean ChildForceExpandWidth; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single Spacing; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F28730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCenterAlign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCenterAlign { static constexpr ::std::uintptr_t rva = 0x20F270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCenterAlign"; using Fn = Fn_get_IsCenterAlign; };
    ::System::Boolean get_IsCenterAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISCENTERALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISCENTERALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRightAlign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRightAlign { static constexpr ::std::uintptr_t rva = 0x20F270E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRightAlign"; using Fn = Fn_get_IsRightAlign; };
    ::System::Boolean get_IsRightAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISRIGHTALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISRIGHTALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMiddleAlign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMiddleAlign { static constexpr ::std::uintptr_t rva = 0x20F27100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMiddleAlign"; using Fn = Fn_get_IsMiddleAlign; };
    ::System::Boolean get_IsMiddleAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISMIDDLEALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISMIDDLEALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLowerAlign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLowerAlign { static constexpr ::std::uintptr_t rva = 0x20F27110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLowerAlign"; using Fn = Fn_get_IsLowerAlign; };
    ::System::Boolean get_IsLowerAlign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISLOWERALIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GET_ISLOWERALIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x20F27120u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x20F27240u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x20F27CD0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x20F27D80u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_SetLayout = ::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLayout { static constexpr ::std::uintptr_t rva = 0x20F272F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayout"; using Fn = Fn_SetLayout; };
    ::System::Single SetLayout(::System::Single a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_SETLAYOUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateRowVerticalOffset = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CalculateRowVerticalOffset { static constexpr ::std::uintptr_t rva = 0x20F27E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRowVerticalOffset"; using Fn = Fn_CalculateRowVerticalOffset; };
    ::System::Single CalculateRowVerticalOffset(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATEROWVERTICALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_CALCULATEROWVERTICALOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LayoutRow = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_LayoutRow { static constexpr ::std::uintptr_t rva = 0x20F27E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayoutRow"; using Fn = Fn_LayoutRow; };
    ::System::Void LayoutRow(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_LAYOUTROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_LAYOUTROW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetGreatestMinimumChildWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetGreatestMinimumChildWidth { static constexpr ::std::uintptr_t rva = 0x20F271A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGreatestMinimumChildWidth"; using Fn = Fn_GetGreatestMinimumChildWidth; };
    ::System::Single GetGreatestMinimumChildWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_FLOWLAYOUTGROUP_GETGREATESTMINIMUMCHILDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlowLayoutGroup) == 0x78, "FlowLayoutGroup size mismatch");
static_assert(offsetof(FlowLayoutGroup, _rowList) == 0x60, "FlowLayoutGroup._rowList offset mismatch");
static_assert(offsetof(FlowLayoutGroup, _layoutHeight) == 0x68, "FlowLayoutGroup._layoutHeight offset mismatch");
static_assert(offsetof(FlowLayoutGroup, ChildForceExpandHeight) == 0x6C, "FlowLayoutGroup.ChildForceExpandHeight offset mismatch");
static_assert(offsetof(FlowLayoutGroup, ChildForceExpandWidth) == 0x6D, "FlowLayoutGroup.ChildForceExpandWidth offset mismatch");
static_assert(offsetof(FlowLayoutGroup, Spacing) == 0x70, "FlowLayoutGroup.Spacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI::Layout
