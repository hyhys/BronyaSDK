#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PointsAnimCustomDataModule__ValueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PointsAnimCustomDataModule__ValueMode : ::System::Int32 {
    Constants = 0,
    RandomBetweenTwoConstants = 1,
    RandomBetweenMultiConstants = 2,
    Curve = 3,
};
static_assert(sizeof(PointsAnimCustomDataModule__ValueMode) == 0x4, "PointsAnimCustomDataModule__ValueMode enum size mismatch");
} // namespace RPG::Client
