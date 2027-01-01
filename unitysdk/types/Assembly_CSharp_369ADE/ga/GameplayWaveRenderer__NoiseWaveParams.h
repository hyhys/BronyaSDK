#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GameplayWaveRenderer__NoiseWaveParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49188u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_amplitude = 0x0u;
    static constexpr ::std::size_t kField_baseFrequency = 0x4u;
    static constexpr ::std::size_t kField_speed = 0x8u;
    static constexpr ::std::size_t kField_spatialScale = 0xCu;
    static constexpr ::std::size_t kField_temporalScale = 0x10u;
    static constexpr ::std::size_t kField_freqVariation = 0x14u;
    static constexpr ::std::size_t kField_phaseVariation = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayWaveRenderer__NoiseWaveParams_TypeDefinitionIndex = 49188u;
#pragma pack(push, 1)
struct GameplayWaveRenderer__NoiseWaveParams {
    ::System::Single amplitude; // 0x0
    ::System::Single baseFrequency; // 0x4
    ::System::Single speed; // 0x8
    ::System::Single spatialScale; // 0xC
    ::System::Single temporalScale; // 0x10
    ::System::Single freqVariation; // 0x14
    ::System::Single phaseVariation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayWaveRenderer__NoiseWaveParams) == 0x1C, "GameplayWaveRenderer__NoiseWaveParams size mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, amplitude) == 0x0, "GameplayWaveRenderer__NoiseWaveParams.amplitude offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, baseFrequency) == 0x4, "GameplayWaveRenderer__NoiseWaveParams.baseFrequency offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, speed) == 0x8, "GameplayWaveRenderer__NoiseWaveParams.speed offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, spatialScale) == 0xC, "GameplayWaveRenderer__NoiseWaveParams.spatialScale offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, temporalScale) == 0x10, "GameplayWaveRenderer__NoiseWaveParams.temporalScale offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, freqVariation) == 0x14, "GameplayWaveRenderer__NoiseWaveParams.freqVariation offset mismatch");
static_assert(offsetof(GameplayWaveRenderer__NoiseWaveParams, phaseVariation) == 0x18, "GameplayWaveRenderer__NoiseWaveParams.phaseVariation offset mismatch");
UNITYSDK_DIAG_POP
