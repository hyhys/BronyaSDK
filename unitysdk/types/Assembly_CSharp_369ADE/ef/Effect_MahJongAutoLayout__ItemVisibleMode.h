#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_MahJongAutoLayout__ItemVisibleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_MahJongAutoLayout__ItemVisibleMode : ::System::Int32 {
    FollowActive = 0,
    FollowVisible = 1,
};
static_assert(sizeof(Effect_MahJongAutoLayout__ItemVisibleMode) == 0x4, "Effect_MahJongAutoLayout__ItemVisibleMode enum size mismatch");
} // namespace RPG::Client
