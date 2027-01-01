#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibilityPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibilityPriority : ::System::Int32 {
    Low = 0,
    Middle = 1,
    High = 2,
};
static_assert(sizeof(BlockVisibilityPriority) == 0x4, "BlockVisibilityPriority enum size mismatch");
} // namespace RPG::Client::OpenWorld
