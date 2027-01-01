#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirJumpTextSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirJumpTextSize : ::System::Int32 {
    Small = 0,
    Medium = 1,
    Large = 2,
};
static_assert(sizeof(PixAirJumpTextSize) == 0x4, "PixAirJumpTextSize enum size mismatch");
} // namespace RPG::Client::PixAir
