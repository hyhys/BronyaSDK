#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityRelationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityRelationType : ::System::Int32 {
    None = 0,
    HPShare = 1,
    HPParentChild = 2,
    HPTransfer = 3,
};
static_assert(sizeof(EntityRelationType) == 0x4, "EntityRelationType enum size mismatch");
} // namespace RPG::GameCore
