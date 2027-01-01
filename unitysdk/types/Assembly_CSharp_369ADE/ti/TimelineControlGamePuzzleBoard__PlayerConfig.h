#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameCharacterMoveDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace RPG::Client {
namespace offsets {
struct TimelineControlGamePuzzleBoard__PlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62896u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initPos = 0x0u;
    static constexpr ::std::size_t kField_initDirection = 0xCu;
    static constexpr ::std::size_t kField_endPos = 0x10u;
    static constexpr ::std::size_t kField_config = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGamePuzzleBoard__PlayerConfig_TypeDefinitionIndex = 62896u;
#pragma pack(push, 1)
struct TimelineControlGamePuzzleBoard__PlayerConfig {
    ::UnityEngine::Vector3Int initPos; // 0x0
    ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection initDirection; // 0xC
    ::UnityEngine::Vector3Int endPos; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TimelineControlGamePlayerConfigAsset* config; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGamePuzzleBoard__PlayerConfig) == 0x28, "TimelineControlGamePuzzleBoard__PlayerConfig size mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard__PlayerConfig, initPos) == 0x0, "TimelineControlGamePuzzleBoard__PlayerConfig.initPos offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard__PlayerConfig, initDirection) == 0xC, "TimelineControlGamePuzzleBoard__PlayerConfig.initDirection offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard__PlayerConfig, endPos) == 0x10, "TimelineControlGamePuzzleBoard__PlayerConfig.endPos offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard__PlayerConfig, config) == 0x20, "TimelineControlGamePuzzleBoard__PlayerConfig.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
