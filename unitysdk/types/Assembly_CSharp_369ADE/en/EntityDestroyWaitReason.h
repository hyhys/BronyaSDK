#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityDestroyWaitReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityDestroyWaitReason : ::System::Int32 {
    Kill = 0,
    DeathPerform = 1,
};
static_assert(sizeof(EntityDestroyWaitReason) == 0x4, "EntityDestroyWaitReason enum size mismatch");
} // namespace RPG::GameCore
