#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibilityUpdateAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibilityUpdateAction : ::System::Int32 {
    Skip = 0,
    MarkDirty = 1,
    Apply = 2,
};
static_assert(sizeof(BlockVisibilityUpdateAction) == 0x4, "BlockVisibilityUpdateAction enum size mismatch");
} // namespace RPG::Client::OpenWorld
