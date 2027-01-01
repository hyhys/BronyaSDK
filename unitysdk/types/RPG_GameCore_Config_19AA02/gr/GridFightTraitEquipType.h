#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitEquipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitEquipType : ::System::Int32 {
    Unknown = 0,
    Attack = 1,
    Support = 2,
};
static_assert(sizeof(GridFightTraitEquipType) == 0x4, "GridFightTraitEquipType enum size mismatch");
} // namespace RPG::GameCore
