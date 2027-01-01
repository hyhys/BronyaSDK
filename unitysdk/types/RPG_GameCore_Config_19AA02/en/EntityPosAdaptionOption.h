#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityPosAdaptionOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityPosAdaptionOption : ::System::UInt32 {
    None = 0u,
    RayCastCheck = 1u,
    GroundCheck = 2u,
    NavMeshCheck = 4u,
    PathCheck = 8u,
    AvoidanceCheck = 16u,
    StepGroundCheck = 32u,
    NavMeshEdgeAvoidance = 64u,
    Default = 32u,
    CharacterDefault = 30u,
};
static_assert(sizeof(EntityPosAdaptionOption) == 0x4, "EntityPosAdaptionOption enum size mismatch");
} // namespace RPG::GameCore
