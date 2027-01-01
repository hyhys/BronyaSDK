#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct BangbooExploreMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooExploreMode : ::System::Int32 {
    Story = 0,
    Infinity = 1,
    ResumableInfinity = 2,
};
static_assert(sizeof(BangbooExploreMode) == 0x4, "BangbooExploreMode enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
