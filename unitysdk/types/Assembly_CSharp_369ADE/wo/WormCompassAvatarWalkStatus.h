#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassAvatarWalkStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WormCompassAvatarWalkStatus : ::System::Int32 {
    Walk = 0,
    Rotate = 1,
    GlobalRotate = 2,
};
static_assert(sizeof(WormCompassAvatarWalkStatus) == 0x4, "WormCompassAvatarWalkStatus enum size mismatch");
} // namespace RPG::Client::Prop
