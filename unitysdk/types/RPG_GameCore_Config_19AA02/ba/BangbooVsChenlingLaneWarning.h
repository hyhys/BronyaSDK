#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLaneWarning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingLaneWarning : ::System::Int32 {
    Normal = 0,
    Elite = 1,
};
static_assert(sizeof(BangbooVsChenlingLaneWarning) == 0x4, "BangbooVsChenlingLaneWarning enum size mismatch");
} // namespace RPG::GameCore
