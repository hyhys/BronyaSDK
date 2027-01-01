#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibilityHideScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77281u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibilityHideScope : ::System::Int32 {
    ContentOnly = 0,
    WholeBlock = 1,
};
static_assert(sizeof(BlockVisibilityHideScope) == 0x4, "BlockVisibilityHideScope enum size mismatch");
} // namespace RPG::Client::OpenWorld
