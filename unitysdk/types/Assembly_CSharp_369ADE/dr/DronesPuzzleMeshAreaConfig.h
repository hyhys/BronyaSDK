#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleMeshAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83213u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshCollider = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleMeshAreaConfig_TypeDefinitionIndex = 83213u;
#pragma pack(push, 1)
struct DronesPuzzleMeshAreaConfig {
    ::UnityEngine::MeshCollider* meshCollider; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleMeshAreaConfig) == 0x8, "DronesPuzzleMeshAreaConfig size mismatch");
static_assert(offsetof(DronesPuzzleMeshAreaConfig, meshCollider) == 0x0, "DronesPuzzleMeshAreaConfig.meshCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
