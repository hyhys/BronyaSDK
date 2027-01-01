#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPostBrowseMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPostBrowseMode : ::System::Int32 {
    StoryFlow = 0,
    FreeBrowse = 1,
};
static_assert(sizeof(BangbooPostBrowseMode) == 0x4, "BangbooPostBrowseMode enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
