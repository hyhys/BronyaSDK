#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::UI {
namespace offsets {
struct ResponsiveResize__Element_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SizeDefinitions = 0x0u;
    static constexpr ::std::size_t kField_Target = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResponsiveResize__Element_TypeDefinitionIndex = 37074u;
#pragma pack(push, 1)
struct ResponsiveResize__Element {
    using SizeDefinition = ::SRF::UI::ResponsiveResize__Element__SizeDefinition;
    ::Il2CppArray<::SRF::UI::ResponsiveResize__Element__SizeDefinition>* SizeDefinitions; // 0x0
    ::UnityEngine::RectTransform* Target; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResponsiveResize__Element) == 0x10, "ResponsiveResize__Element size mismatch");
static_assert(offsetof(ResponsiveResize__Element, SizeDefinitions) == 0x0, "ResponsiveResize__Element.SizeDefinitions offset mismatch");
static_assert(offsetof(ResponsiveResize__Element, Target) == 0x8, "ResponsiveResize__Element.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
