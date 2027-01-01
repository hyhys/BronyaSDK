#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GameplayWaveRenderer__WaveLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_amplitude = 0x0u;
    static constexpr ::std::size_t kField_frequency = 0x4u;
    static constexpr ::std::size_t kField_phase = 0x8u;
    static constexpr ::std::size_t kField_speed = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayWaveRenderer__WaveLayer_TypeDefinitionIndex = 49187u;
#pragma pack(push, 1)
struct GameplayWaveRenderer__WaveLayer {
    ::System::Single amplitude; // 0x0
    ::System::Single frequency; // 0x4
    ::System::Single phase; // 0x8
    ::System::Single speed; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayWaveRenderer__WaveLayer) == 0x10, "GameplayWaveRenderer__WaveLayer size mismatch");
static_assert(offsetof(GameplayWaveRenderer__WaveLayer, amplitude) == 0x0, "GameplayWaveRenderer__WaveLayer.amplitude offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__WaveLayer, frequency) == 0x4, "GameplayWaveRenderer__WaveLayer.frequency offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__WaveLayer, phase) == 0x8, "GameplayWaveRenderer__WaveLayer.phase offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__WaveLayer, speed) == 0xC, "GameplayWaveRenderer__WaveLayer.speed offset mismatch");
UNITYSDK_DIAG_POP
