#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingUnitView__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingUnitView__State : ::System::Int32 {
    Idle = 0,
    Dead = 1,
    Moving = 2,
    Drag = 3,
    Stunned = 4,
};
static_assert(sizeof(BangbooVsChenlingUnitView__State) == 0x4, "BangbooVsChenlingUnitView__State enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
