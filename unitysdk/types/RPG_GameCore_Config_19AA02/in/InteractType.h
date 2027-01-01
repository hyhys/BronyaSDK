#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InteractType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InteractType : ::System::Int32 {
    Unknown = 0,
    Shop = 1,
    LevelReward = 2,
    Recover = 3,
    ItemCompose = 4,
    RoguePickAvatar = 5,
    RogueReviveAvatar = 6,
    RogueAppraisalStone = 7,
    RaidEntrance = 8,
    RogueGetObjectReward = 9,
    Cocoon = 10,
    TrainNPCInteract = 11,
    Offering = 12,
};
static_assert(sizeof(InteractType) == 0x4, "InteractType enum size mismatch");
} // namespace RPG::GameCore
