#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WalkStyleFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10746u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WalkStyleFlag : ::System::Int32 {
    Default = 0,
    Walk1 = 1,
    Walk2 = 2,
    Walk3 = 3,
    Walk4 = 4,
    Count = 5,
};
static_assert(sizeof(WalkStyleFlag) == 0x4, "WalkStyleFlag enum size mismatch");
} // namespace RPG::GameCore
