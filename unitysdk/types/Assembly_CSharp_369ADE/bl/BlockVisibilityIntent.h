#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibilityIntent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibilityIntent : ::System::Int32 {
    Hide = 0,
    Show = 1,
};
static_assert(sizeof(BlockVisibilityIntent) == 0x4, "BlockVisibilityIntent enum size mismatch");
} // namespace RPG::Client::OpenWorld
