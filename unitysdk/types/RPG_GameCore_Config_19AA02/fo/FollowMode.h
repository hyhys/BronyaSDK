#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FollowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowMode : ::System::Int32 {
    DefaultNpc = 0,
    Puppy = 1,
};
static_assert(sizeof(FollowMode) == 0x4, "FollowMode enum size mismatch");
} // namespace RPG::GameCore
