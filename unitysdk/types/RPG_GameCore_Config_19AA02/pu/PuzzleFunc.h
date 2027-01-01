#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleFunc : ::System::Int32 {
    Probe = 0,
    Info = 1,
    SpecialVision = 2,
    RemoteControlRelease = 3,
    Unknown = 4,
    TriggerCustomString = 5,
    Identify = 6,
    Match7thGuessTheSilhouette = 7,
    SpecialVisionFindSneakMonster = 8,
    SpecialVisionFindDreamlandNPC = 9,
    PutMapPoseSwitcher = 10,
    Drones = 11,
    IsometricView = 12,
    WolfBro = 13,
    QTECatchGhost = 14,
};
static_assert(sizeof(PuzzleFunc) == 0x4, "PuzzleFunc enum size mismatch");
} // namespace RPG::GameCore
