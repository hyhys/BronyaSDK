#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGridType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureDungeonGridType : ::System::Int32 {
    Normal = 1,
    Key = 2,
    KeyDoor = 3,
    FinalDoor = 4,
    Enemy = 5,
    Item = 6,
    ItemRandom = 7,
    TrialAvatar = 8,
    TrialAvatarRandom = 9,
    Avatar = 10,
};
static_assert(sizeof(TreasureDungeonGridType) == 0x4, "TreasureDungeonGridType enum size mismatch");
} // namespace RPG::GameCore
