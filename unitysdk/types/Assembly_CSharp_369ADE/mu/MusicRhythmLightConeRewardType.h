#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLightConeRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicRhythmLightConeRewardType : ::System::Int32 {
    None = 0,
    LightCone = 1,
    SuperImposer = 2,
};
static_assert(sizeof(MusicRhythmLightConeRewardType) == 0x4, "MusicRhythmLightConeRewardType enum size mismatch");
} // namespace RPG::Client
