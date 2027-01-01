#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RogueDLC1Dot3Dice__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDLC1Dot3Dice__Phase : ::System::Int32 {
    None = 0,
    Rotate = 1,
    End = 2,
};
static_assert(sizeof(RogueDLC1Dot3Dice__Phase) == 0x4, "RogueDLC1Dot3Dice__Phase enum size mismatch");
} // namespace RPG::Client::Prop
