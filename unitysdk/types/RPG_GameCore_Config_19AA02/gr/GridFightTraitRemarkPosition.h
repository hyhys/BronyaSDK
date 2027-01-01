#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitRemarkPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitRemarkPosition : ::System::Int32 {
    Front = 0,
    Back = 1,
};
static_assert(sizeof(GridFightTraitRemarkPosition) == 0x4, "GridFightTraitRemarkPosition enum size mismatch");
} // namespace RPG::GameCore
