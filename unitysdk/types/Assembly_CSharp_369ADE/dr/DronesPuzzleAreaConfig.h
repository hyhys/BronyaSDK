#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x0u;
    static constexpr ::std::size_t kField_center = 0x8u;
    static constexpr ::std::size_t kField_radius = 0x14u;
    static constexpr ::std::size_t kField_height = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleAreaConfig_TypeDefinitionIndex = 83209u;
#pragma pack(push, 1)
struct DronesPuzzleAreaConfig {
    ::UnityEngine::Transform* anchor; // 0x0
    ::UnityEngine::Vector3 center; // 0x8
    ::System::Single radius; // 0x14
    ::System::Single height; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleAreaConfig) == 0x20, "DronesPuzzleAreaConfig size mismatch");
static_assert(offsetof(DronesPuzzleAreaConfig, anchor) == 0x0, "DronesPuzzleAreaConfig.anchor offset mismatch");
static_assert(offsetof(DronesPuzzleAreaConfig, center) == 0x8, "DronesPuzzleAreaConfig.center offset mismatch");
static_assert(offsetof(DronesPuzzleAreaConfig, radius) == 0x14, "DronesPuzzleAreaConfig.radius offset mismatch");
static_assert(offsetof(DronesPuzzleAreaConfig, height) == 0x18, "DronesPuzzleAreaConfig.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
