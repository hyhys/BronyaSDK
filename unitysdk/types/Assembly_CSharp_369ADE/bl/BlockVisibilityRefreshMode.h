#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibilityRefreshMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibilityRefreshMode : ::System::Int32 {
    Immediate = 0,
    Deferred = 1,
};
static_assert(sizeof(BlockVisibilityRefreshMode) == 0x4, "BlockVisibilityRefreshMode enum size mismatch");
} // namespace RPG::Client::OpenWorld
