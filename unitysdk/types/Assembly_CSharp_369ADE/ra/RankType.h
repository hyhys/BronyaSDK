#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RankType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RankType : ::System::Int32 {
    None = 0,
    SS = 1,
    S = 2,
    A = 3,
    B = 4,
    C = 5,
    NeedUpgrade = 6,
};
static_assert(sizeof(RankType) == 0x4, "RankType enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
