#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginUITrack__TrackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73311u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginUITrack__TrackType : ::System::Int32 {
    AnimCurve = 0,
    GridFightingCoin = 1,
};
static_assert(sizeof(MonoEffectPluginUITrack__TrackType) == 0x4, "MonoEffectPluginUITrack__TrackType enum size mismatch");
} // namespace RPG::Client
