#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::UI {
namespace offsets {
struct ResponsiveResize__Element__SizeDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37075u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElementWidth = 0x0u;
    static constexpr ::std::size_t kField_ThresholdWidth = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResponsiveResize__Element__SizeDefinition_TypeDefinitionIndex = 37075u;
#pragma pack(push, 1)
struct ResponsiveResize__Element__SizeDefinition {
    ::System::Single ElementWidth; // 0x0
    ::System::Single ThresholdWidth; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResponsiveResize__Element__SizeDefinition) == 0x8, "ResponsiveResize__Element__SizeDefinition size mismatch");
static_assert(offsetof(ResponsiveResize__Element__SizeDefinition, ElementWidth) == 0x0, "ResponsiveResize__Element__SizeDefinition.ElementWidth offset mismatch");
static_assert(offsetof(ResponsiveResize__Element__SizeDefinition, ThresholdWidth) == 0x4, "ResponsiveResize__Element__SizeDefinition.ThresholdWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
