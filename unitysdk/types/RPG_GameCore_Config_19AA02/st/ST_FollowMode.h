#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_FollowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25589u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_FollowMode : ::System::Int32 {
    DefaultNpc = 0,
    Puppy = 1,
    ZhangZhang = 2,
    PacMan = 3,
};
static_assert(sizeof(ST_FollowMode) == 0x4, "ST_FollowMode enum size mismatch");
} // namespace RPG::GameCore
