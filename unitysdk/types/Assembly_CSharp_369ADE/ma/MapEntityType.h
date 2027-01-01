#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MapEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapEntityType : ::System::Int32 {
    None = 0,
    Npc = 1,
    NpcMonster = 2,
    Prop = 3,
    District = 4,
    SummonUnit = 5,
};
static_assert(sizeof(MapEntityType) == 0x4, "MapEntityType enum size mismatch");
} // namespace RPG::Client
