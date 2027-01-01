#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode) == 0x4, "MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode enum size mismatch");
