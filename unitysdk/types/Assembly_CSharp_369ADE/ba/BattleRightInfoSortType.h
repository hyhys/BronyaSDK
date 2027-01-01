#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleRightInfoSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75501u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleRightInfoSortType : ::System::Int32 {
    High = 0,
    Default = 1,
    Low = 2,
};
static_assert(sizeof(BattleRightInfoSortType) == 0x4, "BattleRightInfoSortType enum size mismatch");
} // namespace RPG::Client
