#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TeamDataSortRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamDataSortRule : ::System::Int32 {
    ReturnTrial = 0,
    Favorite = 1,
};
static_assert(sizeof(TeamDataSortRule) == 0x4, "TeamDataSortRule enum size mismatch");
} // namespace RPG::Client
