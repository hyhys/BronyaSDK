#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlleyFloorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13042u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyFloorType : ::System::Int32 {
    Unknown = 0,
    Low = 1,
    Mid = 2,
    High = 3,
    MaxHigh = 4,
};
static_assert(sizeof(AlleyFloorType) == 0x4, "AlleyFloorType enum size mismatch");
} // namespace RPG::GameCore
