#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarSpecialMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarSpecialMarkType : ::System::Int32 {
    None = 0,
    Trial = 1,
    PlayerReturnTrial = 2,
    Support = 3,
    PlotTrial = 4,
    ActivitySummon = 5,
    ActivityElation = 6,
};
static_assert(sizeof(AvatarSpecialMarkType) == 0x4, "AvatarSpecialMarkType enum size mismatch");
} // namespace RPG::Client
