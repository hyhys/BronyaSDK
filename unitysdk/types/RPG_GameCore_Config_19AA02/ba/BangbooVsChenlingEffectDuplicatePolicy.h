#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEffectDuplicatePolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingEffectDuplicatePolicy : ::System::Int32 {
    Allow = 0,
    IgnoreNew = 1,
    ReplaceOldest = 2,
};
static_assert(sizeof(BangbooVsChenlingEffectDuplicatePolicy) == 0x4, "BangbooVsChenlingEffectDuplicatePolicy enum size mismatch");
} // namespace RPG::GameCore
