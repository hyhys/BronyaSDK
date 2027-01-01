#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BlockNodeRegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25544u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockNodeRegionType : ::System::Int32 {
    Near = 0,
    Middle = 1,
    Far = 2,
};
static_assert(sizeof(BlockNodeRegionType) == 0x4, "BlockNodeRegionType enum size mismatch");
} // namespace RPG::GameCore
