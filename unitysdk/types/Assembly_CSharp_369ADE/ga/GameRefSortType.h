#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameRefSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67484u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameRefSortType : ::System::Int32 {
    Time = 0,
    LikeCnt = 1,
    RecentHot = 2,
    Relative = 3,
};
static_assert(sizeof(GameRefSortType) == 0x4, "GameRefSortType enum size mismatch");
} // namespace RPG::Client
