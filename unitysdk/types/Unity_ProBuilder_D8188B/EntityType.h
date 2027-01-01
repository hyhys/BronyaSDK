#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46293u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityType : ::System::Int32 {
    Detail = 0,
    Occluder = 1,
    Trigger = 2,
    Collider = 3,
    Mover = 4,
};
static_assert(sizeof(EntityType) == 0x4, "EntityType enum size mismatch");
} // namespace UnityEngine::ProBuilder
