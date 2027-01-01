#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPositionAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17206u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingPositionAxis : ::System::Int32 {
    Row = 0,
    Column = 1,
};
static_assert(sizeof(BangbooVsChenlingPositionAxis) == 0x4, "BangbooVsChenlingPositionAxis enum size mismatch");
} // namespace RPG::GameCore
