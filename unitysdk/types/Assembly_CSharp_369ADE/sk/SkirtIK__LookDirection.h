#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct SkirtIK__LookDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49126u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkirtIK__LookDirection : ::System::Int32 {
    UpLeft = 0,
    Up = 1,
    UpRight = 2,
    Left = 3,
    Center = 4,
    Right = 5,
    DownLeft = 6,
    Down = 7,
    DownRight = 8,
};
static_assert(sizeof(SkirtIK__LookDirection) == 0x4, "SkirtIK__LookDirection enum size mismatch");
