#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGridEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67564u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGridEffectType : ::System::Int32 {
    None = 0,
    SPSlot = 1,
    EnhancedGrid = 2,
    Pandora = 3,
    Cyrene = 4,
    Elation = 5,
    MortenaxBlade = 6,
    BandRole = 7,
    ChangeRoleByRandomPos = 8,
    ComboSlot = 9,
};
static_assert(sizeof(GridFightGridEffectType) == 0x4, "GridFightGridEffectType enum size mismatch");
} // namespace RPG::Client
