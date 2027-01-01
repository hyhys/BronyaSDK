#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelFloorPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameCharacterMovementPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorPoint = 0x0u;
    static constexpr ::std::size_t kField_Offset = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameCharacterMovementPoint_TypeDefinitionIndex = 44112u;
#pragma pack(push, 1)
struct TimelineControlGameCharacterMovementPoint {
    ::RPG::Client::LittleGame::ETimelineControlGameLevelFloorPoint FloorPoint; // 0x0
    ::UnityEngine::Vector3 Offset; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameCharacterMovementPoint) == 0x10, "TimelineControlGameCharacterMovementPoint size mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPoint, FloorPoint) == 0x0, "TimelineControlGameCharacterMovementPoint.FloorPoint offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementPoint, Offset) == 0x4, "TimelineControlGameCharacterMovementPoint.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
