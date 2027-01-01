#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingAreaShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAreaShape : ::System::Int32 {
    Cross = 0,
    Diamond = 1,
    Square = 2,
};
static_assert(sizeof(BangbooVsChenlingAreaShape) == 0x4, "BangbooVsChenlingAreaShape enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
