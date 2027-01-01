#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingInteractionSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingInteractionSource : ::System::Int32 {
    None = 0,
    Card = 1,
    PlacedUnit = 2,
    CombineProduct = 3,
};
static_assert(sizeof(BangbooVsChenlingInteractionSource) == 0x4, "BangbooVsChenlingInteractionSource enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
