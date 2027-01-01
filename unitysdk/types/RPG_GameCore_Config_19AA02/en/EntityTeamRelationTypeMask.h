#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityTeamRelationTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10740u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityTeamRelationTypeMask : ::System::UInt32 {
    None = 0u,
    All = 4294967295u,
    Self = 1u,
    Summoner = 2u,
    FriendExcludeSummoner = 4u,
    Enemy = 8u,
    Friend = 6u,
    SelfTeam = 7u,
};
static_assert(sizeof(EntityTeamRelationTypeMask) == 0x4, "EntityTeamRelationTypeMask enum size mismatch");
} // namespace RPG::GameCore
