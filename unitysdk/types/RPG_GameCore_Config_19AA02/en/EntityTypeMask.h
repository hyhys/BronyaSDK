#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10739u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityTypeMask : ::System::UInt64 {
    None = 0ULL,
    All = 18446744073709551615ULL,
    NoneType = 1ULL,
    Avatar = 2ULL,
    Monster = 4ULL,
    LocalPlayer = 8ULL,
    NPC = 16ULL,
    NPCMonster = 32ULL,
    StoryCharacter = 64ULL,
    Prop = 128ULL,
    Mission = 256ULL,
    LevelEntity = 512ULL,
    Neutral = 1024ULL,
    AtmoNpc = 2048ULL,
    BattleEvent = 4096ULL,
    TutorialEntity = 8192ULL,
    Team = 16384ULL,
    Partner = 32768ULL,
    LevelGraph = 65536ULL,
    Snapshot = 131072ULL,
    TeamFormation = 262144ULL,
    Model = 524288ULL,
    UICamera = 1048576ULL,
    District = 2097152ULL,
    GlobalShield = 4194304ULL,
    CustomData = 8388608ULL,
    Simple = 16777216ULL,
    PuzzleGameObjectProp = 33554432ULL,
    PerformanceLevelGraph = 67108864ULL,
    Group = 134217728ULL,
    RtCharacter = 268435456ULL,
    RtGrid = 536870912ULL,
    RtTrigger = 1073741824ULL,
    SummonUnit = 2147483648ULL,
    LittleGameInstance = 4294967296ULL,
    Servant = 8589934592ULL,
    PreviewShow = 17179869184ULL,
    LittleGameContainer = 34359738368ULL,
    LittleGameViewProxy = 68719476736ULL,
    GridFightBackend = 137438953472ULL,
    DummyEntity = 274877906944ULL,
    Battle_AllEntity = 8589939206ULL,
    Battle_VisibleControlled = 8589971462ULL,
    Battle_AllActionEntity = 8589938694ULL,
    Mask_TeamCharacters = 8858374206ULL,
    Mask_AllVisibleControlled = 11005890622ULL,
};
static_assert(sizeof(EntityTypeMask) == 0x8, "EntityTypeMask enum size mismatch");
} // namespace RPG::GameCore
