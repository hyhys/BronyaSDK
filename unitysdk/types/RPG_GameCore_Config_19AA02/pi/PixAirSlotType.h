#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirSlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirSlotType : ::System::Int32 {
    None = 0,
    Small = 1,
    Large = 2,
};
static_assert(sizeof(PixAirSlotType) == 0x4, "PixAirSlotType enum size mismatch");
} // namespace RPG::GameCore
