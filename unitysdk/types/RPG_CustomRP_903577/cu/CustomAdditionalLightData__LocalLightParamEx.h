#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__LocalLightParamExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39303u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x0u;
    static constexpr ::std::size_t kField_Distance = 0x10u;
    static constexpr ::std::size_t kField_DistancePow = 0x18u;
    static constexpr ::std::size_t kField_DistanceStrength = 0x1Cu;
    static constexpr ::std::size_t kField_DarkSkinColor = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAdditionalLightData__LocalLightParamExt_TypeDefinitionIndex = 39303u;
#pragma pack(push, 1)
struct CustomAdditionalLightData__LocalLightParamExt {
    ::UnityEngine::Color Color; // 0x0
    ::UnityEngine::Vector2 Distance; // 0x10
    ::System::Single DistancePow; // 0x18
    ::System::Single DistanceStrength; // 0x1C
    ::UnityEngine::Color DarkSkinColor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAdditionalLightData__LocalLightParamExt) == 0x30, "CustomAdditionalLightData__LocalLightParamExt size mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParamExt, Color) == 0x0, "CustomAdditionalLightData__LocalLightParamExt.Color offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParamExt, Distance) == 0x10, "CustomAdditionalLightData__LocalLightParamExt.Distance offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParamExt, DistancePow) == 0x18, "CustomAdditionalLightData__LocalLightParamExt.DistancePow offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParamExt, DistanceStrength) == 0x1C, "CustomAdditionalLightData__LocalLightParamExt.DistanceStrength offset mismatch");
static_assert(offsetof(CustomAdditionalLightData__LocalLightParamExt, DarkSkinColor) == 0x20, "CustomAdditionalLightData__LocalLightParamExt.DarkSkinColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
