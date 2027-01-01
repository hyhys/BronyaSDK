#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Coord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 458u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Coord_TypeDefinitionIndex = 458u;
#pragma pack(push, 1)
struct Coord {
    ::System::Int16 X; // 0x0
    ::System::Int16 Y; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Coord) == 0x4, "Coord size mismatch");
static_assert(offsetof(Coord, X) == 0x0, "Coord.X offset mismatch");
static_assert(offsetof(Coord, Y) == 0x2, "Coord.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
