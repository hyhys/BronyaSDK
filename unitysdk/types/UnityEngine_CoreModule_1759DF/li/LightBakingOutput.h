#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightmapBakeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mi/MixedLightingMode.h"

namespace UnityEngine {
namespace offsets {
struct LightBakingOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4143u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_probeOcclusionLightIndex = 0x0u;
    static constexpr ::std::size_t kField_occlusionMaskChannel = 0x4u;
    static constexpr ::std::size_t kField_lightmapBakeType = 0x8u;
    static constexpr ::std::size_t kField_mixedLightingMode = 0xCu;
    static constexpr ::std::size_t kField_isBaked = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightBakingOutput_TypeDefinitionIndex = 4143u;
#pragma pack(push, 1)
struct LightBakingOutput {
    ::System::Int32 probeOcclusionLightIndex; // 0x0
    ::System::Int32 occlusionMaskChannel; // 0x4
    ::UnityEngine::LightmapBakeType lightmapBakeType; // 0x8
    ::UnityEngine::MixedLightingMode mixedLightingMode; // 0xC
    ::System::Boolean isBaked; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightBakingOutput) == 0x14, "LightBakingOutput size mismatch");
static_assert(offsetof(LightBakingOutput, probeOcclusionLightIndex) == 0x0, "LightBakingOutput.probeOcclusionLightIndex offset mismatch");
static_assert(offsetof(LightBakingOutput, occlusionMaskChannel) == 0x4, "LightBakingOutput.occlusionMaskChannel offset mismatch");
static_assert(offsetof(LightBakingOutput, lightmapBakeType) == 0x8, "LightBakingOutput.lightmapBakeType offset mismatch");
static_assert(offsetof(LightBakingOutput, mixedLightingMode) == 0xC, "LightBakingOutput.mixedLightingMode offset mismatch");
static_assert(offsetof(LightBakingOutput, isBaked) == 0x10, "LightBakingOutput.isBaked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
