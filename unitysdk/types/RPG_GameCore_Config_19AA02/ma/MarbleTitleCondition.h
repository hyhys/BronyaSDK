#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleTitleCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleTitleCondition : ::System::Int32 {
    None = 0,
    Max = 1,
    Min = 2,
    Equal = 3,
    EqualOrGreater = 4,
    First = 5,
};
static_assert(sizeof(MarbleTitleCondition) == 0x4, "MarbleTitleCondition enum size mismatch");
} // namespace RPG::GameCore
