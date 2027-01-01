#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAttributeLayerStackPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAttributeLayerStackPolicy : ::System::Int32 {
    Stack = 0,
    ReplaceSameSource = 1,
    IgnoreSameSource = 2,
};
static_assert(sizeof(BangbooVsChenlingAttributeLayerStackPolicy) == 0x4, "BangbooVsChenlingAttributeLayerStackPolicy enum size mismatch");
} // namespace RPG::GameCore
