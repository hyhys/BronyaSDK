#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleBoard__AirwallConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83207u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x0u;
    static constexpr ::std::size_t kField_localPosition = 0x8u;
    static constexpr ::std::size_t kField_localRotation = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleBoard__AirwallConfig_TypeDefinitionIndex = 83207u;
#pragma pack(push, 1)
struct DronesPuzzleBoard__AirwallConfig {
    ::System::String* path; // 0x0
    ::UnityEngine::Vector3 localPosition; // 0x8
    ::UnityEngine::Quaternion localRotation; // 0x14
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleBoard__AirwallConfig) == 0x28, "DronesPuzzleBoard__AirwallConfig size mismatch");
static_assert(offsetof(DronesPuzzleBoard__AirwallConfig, path) == 0x0, "DronesPuzzleBoard__AirwallConfig.path offset mismatch");
static_assert(offsetof(DronesPuzzleBoard__AirwallConfig, localPosition) == 0x8, "DronesPuzzleBoard__AirwallConfig.localPosition offset mismatch");
static_assert(offsetof(DronesPuzzleBoard__AirwallConfig, localRotation) == 0x14, "DronesPuzzleBoard__AirwallConfig.localRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
