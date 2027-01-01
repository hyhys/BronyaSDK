#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirJumpTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirJumpTextType : ::System::Int32 {
    Damage = 0,
    Heal = 1,
    Burn = 2,
    Shield = 3,
};
static_assert(sizeof(PixAirJumpTextType) == 0x4, "PixAirJumpTextType enum size mismatch");
} // namespace RPG::Client::PixAir
