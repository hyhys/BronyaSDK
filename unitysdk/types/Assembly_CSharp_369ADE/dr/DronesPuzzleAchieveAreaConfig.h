#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DronesPuzzleAreaConfig.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleAchieveAreaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83211u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_questID = 0x0u;
    static constexpr ::std::size_t kField_areaConfig = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleAchieveAreaConfig_TypeDefinitionIndex = 83211u;
#pragma pack(push, 1)
struct DronesPuzzleAchieveAreaConfig {
    ::System::UInt32 questID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::Prop::DronesPuzzleAreaConfig areaConfig; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleAchieveAreaConfig) == 0x28, "DronesPuzzleAchieveAreaConfig size mismatch");
static_assert(offsetof(DronesPuzzleAchieveAreaConfig, questID) == 0x0, "DronesPuzzleAchieveAreaConfig.questID offset mismatch");
static_assert(offsetof(DronesPuzzleAchieveAreaConfig, areaConfig) == 0x8, "DronesPuzzleAchieveAreaConfig.areaConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
