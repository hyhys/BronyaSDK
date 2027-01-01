#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EntitySpawnTransitionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntitySpawnTransitionType : ::System::Int32 {
    None = 0,
    FadeInOut = 1,
    BlackInOut = 2,
};
static_assert(sizeof(EntitySpawnTransitionType) == 0x4, "EntitySpawnTransitionType enum size mismatch");
} // namespace RPG::Client
