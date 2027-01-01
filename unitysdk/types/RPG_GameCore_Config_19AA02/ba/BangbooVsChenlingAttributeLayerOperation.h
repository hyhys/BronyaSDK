#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAttributeLayerOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAttributeLayerOperation : ::System::Int32 {
    FlatAdd = 0,
    AdditivePercentage = 1,
    MultiplicativeFactor = 2,
    Override = 3,
};
static_assert(sizeof(BangbooVsChenlingAttributeLayerOperation) == 0x4, "BangbooVsChenlingAttributeLayerOperation enum size mismatch");
} // namespace RPG::GameCore
