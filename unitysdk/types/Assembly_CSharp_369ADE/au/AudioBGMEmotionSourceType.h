#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudioBGMEmotionSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62935u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioBGMEmotionSourceType : ::System::Int32 {
    None = 0,
    SpecialGameplay = 1,
    Mission = 2,
    WalkOnWall = 3,
    District = 4,
    Floor = 5,
};
static_assert(sizeof(AudioBGMEmotionSourceType) == 0x4, "AudioBGMEmotionSourceType enum size mismatch");
} // namespace RPG::Client
