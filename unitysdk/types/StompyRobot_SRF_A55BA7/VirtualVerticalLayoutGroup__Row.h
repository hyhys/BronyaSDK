#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ROW_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2B190)

namespace SRF::UI::Layout {
namespace offsets {
struct VirtualVerticalLayoutGroup__Row_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37092u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_Rect = 0x20u;
    static constexpr ::std::size_t kField_Root = 0x28u;
    static constexpr ::std::size_t kField_View = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2B190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualVerticalLayoutGroup__Row_TypeDefinitionIndex = 37092u;
#pragma pack(push, 1)
class VirtualVerticalLayoutGroup__Row : public ::Il2CppObject {
public:
    ::Il2CppObject* Data; // 0x10
    ::System::Int32 Index; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* Rect; // 0x20
    ::SRF::UI::StyleRoot* Root; // 0x28
    ::SRF::UI::Layout::IVirtualView* View; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_LAYOUT_VIRTUALVERTICALLAYOUTGROUP_ROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualVerticalLayoutGroup__Row) == 0x38, "VirtualVerticalLayoutGroup__Row size mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup__Row, Data) == 0x10, "VirtualVerticalLayoutGroup__Row.Data offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup__Row, Index) == 0x18, "VirtualVerticalLayoutGroup__Row.Index offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup__Row, Rect) == 0x20, "VirtualVerticalLayoutGroup__Row.Rect offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup__Row, Root) == 0x28, "VirtualVerticalLayoutGroup__Row.Root offset mismatch");
static_assert(offsetof(VirtualVerticalLayoutGroup__Row, View) == 0x30, "VirtualVerticalLayoutGroup__Row.View offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI::Layout
