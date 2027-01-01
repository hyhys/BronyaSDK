#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightEffectLockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEffectLockType : ::System::Int32 {
    EquipmentTrack = 1,
    Equipment = 2,
    Consumable = 4,
    Bench = 8,
    Board = 16,
};
static_assert(sizeof(GridFightEffectLockType) == 0x4, "GridFightEffectLockType enum size mismatch");
} // namespace RPG::Client
