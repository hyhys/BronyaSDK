#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPlayerOp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66998u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPlayerOp : ::System::Int32 {
    UsedOrb = 0,
    BoughtExp = 1,
    UsedEquip = 2,
};
static_assert(sizeof(GridFightPlayerOp) == 0x4, "GridFightPlayerOp enum size mismatch");
} // namespace RPG::Client
