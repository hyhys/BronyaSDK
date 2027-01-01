#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightHandbookRoleFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightHandbookRoleFilter : ::System::Int32 {
    Expert = 0,
    Price1 = 1,
    Price2 = 2,
    Price3 = 3,
    Price4 = 4,
    Price5 = 5,
    Price7 = 7,
};
static_assert(sizeof(GridFightHandbookRoleFilter) == 0x4, "GridFightHandbookRoleFilter enum size mismatch");
} // namespace RPG::Client
