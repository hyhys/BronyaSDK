#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarMarkFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarMarkFlags : ::System::Int32 {
    None = 0,
    Team = 1,
    Favorite = 2,
    Upgrade = 4,
    Fixed = 8,
    Assist = 16,
    GrowthTarget = 32,
    Replace = 64,
};
static_assert(sizeof(AvatarMarkFlags) == 0x4, "AvatarMarkFlags enum size mismatch");
} // namespace RPG::Client
