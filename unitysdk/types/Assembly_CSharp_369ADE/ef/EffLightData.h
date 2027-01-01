#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPGTools::Timeline {
namespace offsets {
struct EffLightData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomLightDir = 0x0u;
    static constexpr ::std::size_t kField_CustomPosition = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffLightData_TypeDefinitionIndex = 50044u;
#pragma pack(push, 1)
struct EffLightData {
    ::UnityEngine::Vector3 CustomLightDir; // 0x0
    ::UnityEngine::Vector3 CustomPosition; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffLightData) == 0x18, "EffLightData size mismatch");
static_assert(offsetof(EffLightData, CustomLightDir) == 0x0, "EffLightData.CustomLightDir offset mismatch");
static_assert(offsetof(EffLightData, CustomPosition) == 0xC, "EffLightData.CustomPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
