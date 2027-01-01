#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FlowerSeaShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73666u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FlowerSeaShape : ::System::Int32 {
    Square = 0,
    Circle = 1,
};
static_assert(sizeof(FlowerSeaShape) == 0x4, "FlowerSeaShape enum size mismatch");
} // namespace RPG::Client
