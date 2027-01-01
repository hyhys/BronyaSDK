#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AnimRayCastBindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63386u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimRayCastBindType : ::System::Int32 {
    AnimState = 0,
    AnimClip = 1,
};
static_assert(sizeof(AnimRayCastBindType) == 0x4, "AnimRayCastBindType enum size mismatch");
} // namespace RPG::Client
