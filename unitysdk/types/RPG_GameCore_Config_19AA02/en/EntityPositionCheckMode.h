#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityPositionCheckMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16876u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityPositionCheckMode : ::System::Int32 {
    None = 0,
    GroundCollider = 1,
    NavMesh = 2,
};
static_assert(sizeof(EntityPositionCheckMode) == 0x4, "EntityPositionCheckMode enum size mismatch");
} // namespace RPG::GameCore
