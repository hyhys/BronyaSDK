#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooBattleHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooBattleHintType : ::System::Int32 {
    Invalid = 0,
    Wave = 1,
    PositiveEffect = 2,
    NegativeEffect = 3,
};
static_assert(sizeof(BangbooBattleHintType) == 0x4, "BangbooBattleHintType enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
