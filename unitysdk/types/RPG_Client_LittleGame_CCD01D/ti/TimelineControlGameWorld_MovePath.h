#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_MovePath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostTime = 0x0u;
    static constexpr ::std::size_t kField_DeltaMove = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_MovePath_TypeDefinitionIndex = 44135u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_MovePath {
    ::System::Single CostTime; // 0x0
    ::UnityEngine::Vector3Int DeltaMove; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_MovePath) == 0x10, "TimelineControlGameWorld_MovePath size mismatch");
static_assert(offsetof(TimelineControlGameWorld_MovePath, CostTime) == 0x0, "TimelineControlGameWorld_MovePath.CostTime offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_MovePath, DeltaMove) == 0x4, "TimelineControlGameWorld_MovePath.DeltaMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
