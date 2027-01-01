#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__LocalLightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39302u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x10u;
    static constexpr ::std::size_t kField_DistancePow = 0x18u;
    static constexpr ::std::size_t kField_DistanceStrength = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAdditionalLightData__LocalLightParam_TypeDefinitionIndex = 39302u;
#pragma pack(push, 1)
struct CustomAdditionalLightData__LocalLightParam {
    ::UnityEngine::Color Color; // 0x0
    ::UnityEngine::Vector2 Distance; // 0x10
    ::System::Single DistancePow; // 0x18
    ::System::Single DistanceStrength; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAdditionalLightData__LocalLightParam) == 0x20, "CustomAdditionalLightData__LocalLightParam size mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParam, Color) == 0x0, "CustomAdditionalLightData__LocalLightParam.Color offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParam, Distance) == 0x10, "CustomAdditionalLightData__LocalLightParam.Distance offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParam, DistancePow) == 0x18, "CustomAdditionalLightData__LocalLightParam.DistancePow offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParam, DistanceStrength) == 0x1C, "CustomAdditionalLightData__LocalLightParam.DistanceStrength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
