#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSettleRankType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSettleRankType : ::System::Int32 {
    C = 0,
    B = 1,
    A = 2,
    S = 3,
    SS = 4,
    SSS = 5,
};
static_assert(sizeof(GridFightSettleRankType) == 0x4, "GridFightSettleRankType enum size mismatch");
} // namespace RPG::GameCore
