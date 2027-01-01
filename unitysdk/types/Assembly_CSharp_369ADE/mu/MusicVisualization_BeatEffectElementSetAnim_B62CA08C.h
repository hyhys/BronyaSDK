#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom : ::System::Int32 {
    StateCurveValue = 0,
    PerMusicParam = 1,
};
static_assert(sizeof(MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom) == 0x4, "MusicVisualization_BeatEffectElementSetAnim__AnimValueFrom enum size mismatch");
} // namespace RPG::Client
