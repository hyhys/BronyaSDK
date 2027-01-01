#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialBPDisplayStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialBPDisplayStyle : ::System::Int32 {
    Normal = 0,
    Red = 1,
    Green = 2,
    Blue = 3,
    SamBurning = 4,
    Dirty = 5,
    Negative = 6,
};
static_assert(sizeof(SpecialBPDisplayStyle) == 0x4, "SpecialBPDisplayStyle enum size mismatch");
} // namespace RPG::GameCore
