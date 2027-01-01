#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioListenerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioListenerMode : ::System::Int32 {
    None = 0,
    Following = 1,
    Camera = 2,
    CameraWithinDist = 3,
    FollowingWithDirect = 4,
};
static_assert(sizeof(AudioListenerMode) == 0x4, "AudioListenerMode enum size mismatch");
} // namespace RPG::Client
