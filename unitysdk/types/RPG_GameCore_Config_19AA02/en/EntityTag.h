#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityTag : ::System::Int32 {
    Default = 0,
    Trotter = 1,
    TrotterLover = 2,
    ResistInstantKill = 3,
    FakeChest = 4,
    TriggerBattleFirstWave = 5,
};
static_assert(sizeof(EntityTag) == 0x4, "EntityTag enum size mismatch");
} // namespace RPG::GameCore
