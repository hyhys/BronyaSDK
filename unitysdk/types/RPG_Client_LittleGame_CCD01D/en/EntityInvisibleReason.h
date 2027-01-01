#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct EntityInvisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityInvisibleReason : ::System::UInt32 {
    None = 0u,
    Default = 1u,
    LevelVar = 2u,
    PlayerIn = 4u,
    PlayerOut = 8u,
    PlayerCreation = 16u,
    MinionOwnerInvisible = 32u,
    ActionOrTask = 64u,
    CurveViewLoadModeNone = 128u,
    EvilSmileDisappear = 256u,
};
static_assert(sizeof(EntityInvisibleReason) == 0x4, "EntityInvisibleReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
