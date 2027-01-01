#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropInteractMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropInteractMode : ::System::Int32 {
    FactToProp = 1,
    LockControl = 2,
    OpenUI = 3,
    UsePose01 = 4,
    UsePose02 = 5,
    UseInteractiveProp = 6,
    UsePoseWithoutAnim = 7,
    UseBirdCollection = 8,
    PushCartoonVase = 9,
    GachaMachine01 = 10,
    UsePose03 = 11,
};
static_assert(sizeof(PropInteractMode) == 0x4, "PropInteractMode enum size mismatch");
} // namespace RPG::GameCore
