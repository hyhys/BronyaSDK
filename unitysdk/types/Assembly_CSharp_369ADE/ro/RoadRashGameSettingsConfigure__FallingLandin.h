#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__FallingLandingQTEConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WindowStartBeforeLand = 0x0u;
    static constexpr ::std::size_t kField_WindowEndBeforeLand = 0x4u;
    static constexpr ::std::size_t kField_SuccessModifierName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__FallingLandingQTEConfig_TypeDefinitionIndex = 79470u;
#pragma pack(push, 1)
struct RoadRashGameSettingsConfigure__FallingLandingQTEConfig {
    ::System::Single WindowStartBeforeLand; // 0x0
    ::System::Single WindowEndBeforeLand; // 0x4
    ::System::String* SuccessModifierName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__FallingLandingQTEConfig) == 0x10, "RoadRashGameSettingsConfigure__FallingLandingQTEConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__FallingLandingQTEConfig, WindowStartBeforeLand) == 0x0, "RoadRashGameSettingsConfigure__FallingLandingQTEConfig.WindowStartBeforeLand offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__FallingLandingQTEConfig, WindowEndBeforeLand) == 0x4, "RoadRashGameSettingsConfigure__FallingLandingQTEConfig.WindowEndBeforeLand offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__FallingLandingQTEConfig, SuccessModifierName) == 0x8, "RoadRashGameSettingsConfigure__FallingLandingQTEConfig.SuccessModifierName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
