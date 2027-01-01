#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementLightSimple__ControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74008u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualization_BeatEffectElementLightSimple__ControlType : ::System::Int32 {
    ValueAsColorIndex = 0,
    ValueAsAlpha = 1,
};
static_assert(sizeof(MusicVisualization_BeatEffectElementLightSimple__ControlType) == 0x4, "MusicVisualization_BeatEffectElementLightSimple__ControlType enum size mismatch");
} // namespace RPG::Client
