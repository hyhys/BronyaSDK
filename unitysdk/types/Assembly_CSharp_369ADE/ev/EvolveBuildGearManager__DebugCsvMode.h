#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__DebugCsvMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildGearManager__DebugCsvMode : ::System::Int32 {
    Gear = 0,
    Card = 1,
    Treasure = 2,
    PieceCount = 3,
};
static_assert(sizeof(EvolveBuildGearManager__DebugCsvMode) == 0x4, "EvolveBuildGearManager__DebugCsvMode enum size mismatch");
} // namespace RPG::GameCore
