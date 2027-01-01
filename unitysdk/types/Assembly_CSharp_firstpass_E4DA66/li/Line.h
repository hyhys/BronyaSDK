#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

namespace RVO {
namespace offsets {
struct Line_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_direction = 0x0u;
    static constexpr ::std::size_t kField_point = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Line_TypeDefinitionIndex = 47889u;
#pragma pack(push, 1)
struct Line {
    ::RVO::Vector2 direction; // 0x0
    ::RVO::Vector2 point; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Line) == 0x10, "Line size mismatch");
static_assert(offsetof(Line, direction) == 0x0, "Line.direction offset mismatch");
static_assert(offsetof(Line, point) == 0x8, "Line.point offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
