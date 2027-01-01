#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MJCABDDEGOE__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MJCABDDEGOE__Direction : ::System::Int32 {
    Stay = 0,
    Straight = 1,
    Left = 2,
    Right = 3,
    Back = 4,
};
static_assert(sizeof(MJCABDDEGOE__Direction) == 0x4, "MJCABDDEGOE__Direction enum size mismatch");
