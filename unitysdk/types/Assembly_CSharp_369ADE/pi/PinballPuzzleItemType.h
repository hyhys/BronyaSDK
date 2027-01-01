#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPuzzleItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83409u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinballPuzzleItemType : ::System::Int32 {
    Station = 0,
    Plate = 1,
    Block = 2,
};
static_assert(sizeof(PinballPuzzleItemType) == 0x4, "PinballPuzzleItemType enum size mismatch");
} // namespace RPG::Client::Prop
