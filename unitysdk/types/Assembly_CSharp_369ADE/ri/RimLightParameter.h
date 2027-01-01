#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPGTools::Timeline {
namespace offsets {
struct RimLightParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50342u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RimLightOffset = 0x0u;
    static constexpr ::std::size_t kField_RimLightWidth = 0x8u;
    static constexpr ::std::size_t kField_RimLightIntensity = 0xCu;
    static constexpr ::std::size_t kField_RimLightColor = 0x10u;
    static constexpr ::std::size_t kField_RimLightAddMode = 0x20u;
    static constexpr ::std::size_t kField_RimShadowIntensity = 0x24u;
    static constexpr ::std::size_t kField_RimShadowColor = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RimLightParameter_TypeDefinitionIndex = 50342u;
#pragma pack(push, 1)
struct RimLightParameter {
    ::UnityEngine::Vector2 RimLightOffset; // 0x0
    ::System::Single RimLightWidth; // 0x8
    ::System::Single RimLightIntensity; // 0xC
    ::UnityEngine::Color RimLightColor; // 0x10
    ::System::Single RimLightAddMode; // 0x20
    ::System::Single RimShadowIntensity; // 0x24
    ::UnityEngine::Color RimShadowColor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RimLightParameter) == 0x38, "RimLightParameter size mismatch");
static_assert(offsetof(RimLightParameter, RimLightOffset) == 0x0, "RimLightParameter.RimLightOffset offset mismatch");
static_assert(offsetof(RimLightParameter, RimLightWidth) == 0x8, "RimLightParameter.RimLightWidth offset mismatch");
static_assert(offsetof(RimLightParameter, RimLightIntensity) == 0xC, "RimLightParameter.RimLightIntensity offset mismatch");
static_assert(offsetof(RimLightParameter, RimLightColor) == 0x10, "RimLightParameter.RimLightColor offset mismatch");
static_assert(offsetof(RimLightParameter, RimLightAddMode) == 0x20, "RimLightParameter.RimLightAddMode offset mismatch");
static_assert(offsetof(RimLightParameter, RimShadowIntensity) == 0x24, "RimLightParameter.RimShadowIntensity offset mismatch");
static_assert(offsetof(RimLightParameter, RimShadowColor) == 0x28, "RimLightParameter.RimShadowColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
