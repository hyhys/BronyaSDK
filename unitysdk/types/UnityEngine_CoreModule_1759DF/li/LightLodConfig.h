#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightLodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4841u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightLod = 0x0u;
    static constexpr ::std::size_t kField_rangeMin = 0x4u;
    static constexpr ::std::size_t kField_rangeMax = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightLodConfig_TypeDefinitionIndex = 4841u;
#pragma pack(push, 1)
struct LightLodConfig {
    ::System::Int32 lightLod; // 0x0
    ::System::Single rangeMin; // 0x4
    ::System::Single rangeMax; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightLodConfig) == 0xC, "LightLodConfig size mismatch");
static_assert(offsetof(LightLodConfig, lightLod) == 0x0, "LightLodConfig.lightLod offset mismatch");
static_assert(offsetof(LightLodConfig, rangeMin) == 0x4, "LightLodConfig.rangeMin offset mismatch");
static_assert(offsetof(LightLodConfig, rangeMax) == 0x8, "LightLodConfig.rangeMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
