#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationEffectSource__SourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67212u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPreparationEffectSource__SourceType : ::System::Int32 {
    Trait = 0,
    Augment = 1,
    Portal = 2,
    Equip = 3,
    Grid = 4,
    Role = 5,
    PetPal = 6,
};
static_assert(sizeof(GridFightPreparationEffectSource__SourceType) == 0x4, "GridFightPreparationEffectSource__SourceType enum size mismatch");
} // namespace RPG::Client
