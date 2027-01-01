#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightFrontSpecialSPDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14007u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightFrontSpecialSPDisplayType : ::System::Int32 {
    None = 0,
    MaxSP = 1,
    EnergyBar = 2,
};
static_assert(sizeof(GridFightFrontSpecialSPDisplayType) == 0x4, "GridFightFrontSpecialSPDisplayType enum size mismatch");
} // namespace RPG::GameCore
