#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingObstacleTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingObstacleTag : ::System::Int32 {
    None = 0,
    Bangboo = 1,
    All = -1,
};
static_assert(sizeof(BangbooVsChenlingObstacleTag) == 0x4, "BangbooVsChenlingObstacleTag enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
