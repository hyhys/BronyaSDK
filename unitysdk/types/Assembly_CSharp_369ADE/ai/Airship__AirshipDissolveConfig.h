#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client {
namespace offsets {
struct Airship__AirshipDissolveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62203u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DissolveRange = 0x0u;
    static constexpr ::std::size_t kField_DissolveEmissionColor = 0x4u;
    static constexpr ::std::size_t kField_DissolveEmissionIntensity = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Airship__AirshipDissolveConfig_TypeDefinitionIndex = 62203u;
#pragma pack(push, 1)
struct Airship__AirshipDissolveConfig {
    ::System::Single DissolveRange; // 0x0
    ::UnityEngine::Color DissolveEmissionColor; // 0x4
    ::System::Single DissolveEmissionIntensity; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Airship__AirshipDissolveConfig) == 0x18, "Airship__AirshipDissolveConfig size mismatch");
static_assert(offsetof(Airship__AirshipDissolveConfig, DissolveRange) == 0x0, "Airship__AirshipDissolveConfig.DissolveRange offset mismatch");
static_assert(offsetof(Airship__AirshipDissolveConfig, DissolveEmissionColor) == 0x4, "Airship__AirshipDissolveConfig.DissolveEmissionColor offset mismatch");
static_assert(offsetof(Airship__AirshipDissolveConfig, DissolveEmissionIntensity) == 0x14, "Airship__AirshipDissolveConfig.DissolveEmissionIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
