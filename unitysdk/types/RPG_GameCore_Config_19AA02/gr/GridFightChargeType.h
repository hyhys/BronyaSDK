#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightChargeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightChargeType : ::System::Int32 {
    Speed = 0,
    EnergyBar = 1,
    MaxSP = 2,
    MaxHP = 3,
};
static_assert(sizeof(GridFightChargeType) == 0x4, "GridFightChargeType enum size mismatch");
} // namespace RPG::GameCore
