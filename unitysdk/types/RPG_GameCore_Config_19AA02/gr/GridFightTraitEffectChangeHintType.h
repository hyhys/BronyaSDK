#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitEffectChangeHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitEffectChangeHintType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Special = 2,
};
static_assert(sizeof(GridFightTraitEffectChangeHintType) == 0x4, "GridFightTraitEffectChangeHintType enum size mismatch");
} // namespace RPG::GameCore
