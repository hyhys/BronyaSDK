#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimStatisticPlayerActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45202u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimStatisticPlayerActionType : ::System::Int32 {
    SingleJump = 0,
    DoubleJump = 1,
    TripleJump = 2,
    SpecialJump = 3,
    Shot = 4,
    SpecialShot = 5,
    JumpReset = 6,
    ShortPressDash = 7,
    LongPressDash = 8,
};
static_assert(sizeof(FiveDimStatisticPlayerActionType) == 0x4, "FiveDimStatisticPlayerActionType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
