#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17608u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleCompare : ::System::Int32 {
    Equal = 0,
    Greater = 1,
    EqualOrGreater = 2,
    Less = 3,
    EqualOrLess = 4,
};
static_assert(sizeof(MarbleCompare) == 0x4, "MarbleCompare enum size mismatch");
} // namespace RPG::GameCore
