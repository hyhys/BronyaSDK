#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookItemStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightHandBookItemStatus : ::System::Int32 {
    NotSeen = 0,
    Seen = 1,
    Completed = 2,
    Invalid = 3,
};
static_assert(sizeof(GridFightHandBookItemStatus) == 0x4, "GridFightHandBookItemStatus enum size mismatch");
} // namespace RPG::Client
