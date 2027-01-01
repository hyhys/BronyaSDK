#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MIGNJKKCDBA__TransformIndexPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartA = 0x0u;
    static constexpr ::std::size_t kField_PartB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGNJKKCDBA__TransformIndexPath_TypeDefinitionIndex = 49122u;
#pragma pack(push, 1)
struct MIGNJKKCDBA__TransformIndexPath {
    ::System::UInt64 PartA; // 0x0
    ::System::UInt64 PartB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGNJKKCDBA__TransformIndexPath) == 0x10, "MIGNJKKCDBA__TransformIndexPath size mismatch");
static_assert(offsetof(MIGNJKKCDBA__TransformIndexPath, PartA) == 0x0, "MIGNJKKCDBA__TransformIndexPath.PartA offset mismatch");
static_assert(offsetof(MIGNJKKCDBA__TransformIndexPath, PartB) == 0x8, "MIGNJKKCDBA__TransformIndexPath.PartB offset mismatch");
UNITYSDK_DIAG_POP
