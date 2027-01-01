#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPreparationSlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPreparationSlotType : ::System::Int32 {
    Empty = 0,
    Forced = 1,
    Player = 2,
};
static_assert(sizeof(BangbooPreparationSlotType) == 0x4, "BangbooPreparationSlotType enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
