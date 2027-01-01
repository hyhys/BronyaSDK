#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingUnitPresentationKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82634u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingUnitPresentationKind : ::System::Int32 {
    Spawn = 0,
    StarUp = 1,
    Hit = 2,
    Heal = 3,
    ActionCue = 4,
    Disappear = 5,
    Move = 6,
    Stop = 7,
    PlayEffect = 8,
    PlayLineEffect = 9,
    Translate = 10,
    PowerFly = 11,
};
static_assert(sizeof(BangbooVsChenlingUnitPresentationKind) == 0x4, "BangbooVsChenlingUnitPresentationKind enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
