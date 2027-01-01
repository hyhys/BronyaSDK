#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightFunctionNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightFunctionNodeType : ::System::Int32 {
    None = 0,
    Trait = 1,
    Strategy = 2,
    Interest = 3,
    WinningStreak = 4,
    Guidebook = 5,
    Introduction = 6,
    DataReview = 7,
    EnterBattle = 8,
    Map = 9,
    AvatarDetail = 10,
    Augment = 11,
    HpRule = 12,
};
static_assert(sizeof(GridFightFunctionNodeType) == 0x4, "GridFightFunctionNodeType enum size mismatch");
} // namespace RPG::GameCore
