#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct EntityTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityTag : ::System::Int32 {
    Unknown = 0,
    Player = 1,
    PlayerPhysicsProxy = 2,
    PlayerJumpEnergyView = 3,
    Entry = 4,
    Stage = 5,
    GeckoPhysicsProxy = 6,
    ArrowPhysicsProxy = 7,
    FloatingSpiritPhysicsProxy = 8,
    MascotFakePlayer = 9,
    GarbageBinPhysicsProxy = 10,
    MusicFloatingSpirit = 11,
    MissilePhysicsProxy = 12,
    EvilSmilePhysicsProxy = 13,
    GrenadierPhysicsProxy = 14,
    SimpleProjectilePhysicsProxy = 15,
    CleanerBotPhysicsProxy = 16,
    DragonDogPhysicsProxy = 17,
};
static_assert(sizeof(EntityTag) == 0x4, "EntityTag enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
