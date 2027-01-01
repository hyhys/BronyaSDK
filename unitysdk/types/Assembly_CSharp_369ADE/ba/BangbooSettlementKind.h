#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooSettlementKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooSettlementKind : ::System::Int32 {
    Victory = 0,
    Failure = 1,
    EndlessFinished = 2,
};
static_assert(sizeof(BangbooSettlementKind) == 0x4, "BangbooSettlementKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
