#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59582u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVisibleReason : ::System::Byte {
    Default = 0u,
    Dither = 1u,
    Camera = 2u,
    CameraForceHide = 3u,
    CumstomCounter = 4u,
    DebugCommand = 5u,
    Inspector = 6u,
    Lod = 7u,
    Task = 8u,
    TaskUniqueKey = 9u,
    TeamManager = 10u,
    ControledByPlayer = 11u,
    Performance = 12u,
    MonsterSneak = 13u,
    Puzzle = 14u,
    PhotoGraph = 15u,
    MapRotation = 16u,
    MapRotationEffect = 17u,
    MapRotationGroupUnload = 18u,
    IsometricView = 19u,
    GroupVisibility = 20u,
    PuzzleMotion = 21u,
    MonsterResetPos = 22u,
    PerformanceDebug = 23u,
    TrainParty = 24u,
    Skill = 25u,
    EraFlipDeviceControl = 26u,
    FiveDimGame = 27u,
    CharacterFormation = 28u,
    TeamFormation = 29u,
    Departed = 30u,
    GlobalControl = 31u,
    EffectLoading = 32u,
    FollowFieldEfx = 33u,
    Teleport = 34u,
    AnimEvent = 35u,
    BlockDither = 36u,
    Activity = 37u,
    SummonUnit = 38u,
    CakeCatch = 39u,
    ConditionAutoVisible = 40u,
};
static_assert(sizeof(CharacterVisibleReason) == 0x1, "CharacterVisibleReason enum size mismatch");
} // namespace RPG::GameCore
