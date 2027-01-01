#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FinishActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10729u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FinishActionType : ::System::Int32 {
    None = 0,
    Recover = 1,
    ChangeLineup = 2,
    addHeroItem = 3,
    addMissionItem = 4,
    delMissionItem = 5,
    addRecoverMissionItem = 6,
    delMission = 7,
    ActivateGameplayCounter = 8,
    DeactivateGameplayCounter = 9,
    delSubMission = 10,
    RandomCustomValue = 11,
    CompensateMissionItem = 12,
    RecycleMissionItem = 13,
    DisableMission = 14,
    SetFloorSavedValue = 15,
    SetGroupState = 16,
    EnterEntryIfNotThere = 17,
    SetCustomValue = 18,
    AddCustomValue = 19,
    ChangeStoryLine = 20,
    MoveToAnchor = 21,
    ActivateAnchor = 22,
    TeleportRotatableRegion = 23,
    ChangeHeroBasicTypeAndSetLeader = 24,
    UpdateFloorSavedValue = 25,
    SetGroupProperty = 26,
    ChangeTrainWorldId = 27,
    SetRaidValue = 28,
};
static_assert(sizeof(FinishActionType) == 0x4, "FinishActionType enum size mismatch");
} // namespace RPG::GameCore
