#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RoadRashGameModifier_PlayerUltimateQTEWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QTEStart = 0x0u;
    static constexpr ::std::size_t kField_QTEEnd = 0x4u;
    static constexpr ::std::size_t kField_Init = 0x8u;
    static constexpr ::std::size_t kField_DurationSeconds = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_PlayerUltimateQTEWindow_TypeDefinitionIndex = 60818u;
#pragma pack(push, 1)
struct RoadRashGameModifier_PlayerUltimateQTEWindow {
    ::System::Single QTEStart; // 0x0
    ::System::Single QTEEnd; // 0x4
    ::System::Single Init; // 0x8
    ::System::Single DurationSeconds; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_PlayerUltimateQTEWindow) == 0x10, "RoadRashGameModifier_PlayerUltimateQTEWindow size mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTEWindow, QTEStart) == 0x0, "RoadRashGameModifier_PlayerUltimateQTEWindow.QTEStart offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTEWindow, QTEEnd) == 0x4, "RoadRashGameModifier_PlayerUltimateQTEWindow.QTEEnd offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTEWindow, Init) == 0x8, "RoadRashGameModifier_PlayerUltimateQTEWindow.Init offset mismatch");
static_assert(offsetof(RoadRashGameModifier_PlayerUltimateQTEWindow, DurationSeconds) == 0xC, "RoadRashGameModifier_PlayerUltimateQTEWindow.DurationSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
