#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__PossessionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88431u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimName = 0x0u;
    static constexpr ::std::size_t kField_LocalPosition = 0x8u;
    static constexpr ::std::size_t kField_LocalRotation = 0x14u;
    static constexpr ::std::size_t kField_LocalScale = 0x24u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_PrefabPath = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay__PossessionConfig_TypeDefinitionIndex = 88431u;
#pragma pack(push, 1)
struct AirlineSubwayWay__PossessionConfig {
    ::System::String* AnimName; // 0x0
    ::UnityEngine::Vector3 LocalPosition; // 0x8
    ::UnityEngine::Quaternion LocalRotation; // 0x14
    ::UnityEngine::Vector3 LocalScale; // 0x24
    ::System::String* AttachPoint; // 0x30
    ::System::String* PrefabPath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay__PossessionConfig) == 0x40, "AirlineSubwayWay__PossessionConfig size mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, AnimName) == 0x0, "AirlineSubwayWay__PossessionConfig.AnimName offset mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, LocalPosition) == 0x8, "AirlineSubwayWay__PossessionConfig.LocalPosition offset mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, LocalRotation) == 0x14, "AirlineSubwayWay__PossessionConfig.LocalRotation offset mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, LocalScale) == 0x24, "AirlineSubwayWay__PossessionConfig.LocalScale offset mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, AttachPoint) == 0x30, "AirlineSubwayWay__PossessionConfig.AttachPoint offset mismatch");
static_assert(offsetof(AirlineSubwayWay__PossessionConfig, PrefabPath) == 0x38, "AirlineSubwayWay__PossessionConfig.PrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
