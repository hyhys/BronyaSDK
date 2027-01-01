#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityScoreType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityScoreType : ::System::Int32 {
    Player = 0,
    Npc = 1,
    NpcMonster = 2,
    AssemblyNpc = 3,
};
static_assert(sizeof(EntityScoreType) == 0x4, "EntityScoreType enum size mismatch");
} // namespace RPG::GameCore
