#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooNewContentKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooNewContentKind : ::System::Int32 {
    StoryLevel = 0,
    InfinityHole = 1,
    CatalogEntry = 2,
    CatalogTalk = 3,
};
static_assert(sizeof(BangbooNewContentKind) == 0x4, "BangbooNewContentKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
