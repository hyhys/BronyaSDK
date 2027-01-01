#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityVisibleReason : ::System::Int32 {
    Task = 0,
    Skill = 1,
    Teleport = 2,
    AnimEvent = 3,
};
static_assert(sizeof(EntityVisibleReason) == 0x4, "EntityVisibleReason enum size mismatch");
} // namespace RPG::GameCore
