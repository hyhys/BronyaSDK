#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValueCalculation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionCustomValueCalculation : ::System::Int32 {
    Add = 0,
    Multiply = 1,
    Random = 2,
};
static_assert(sizeof(MissionCustomValueCalculation) == 0x4, "MissionCustomValueCalculation enum size mismatch");
} // namespace RPG::GameCore
