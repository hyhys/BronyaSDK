#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftRotationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftRotationType : ::System::Int32 {
    Ccw0Degrees = 0,
    Ccw90Degrees = 1,
    Ccw180Degrees = 2,
    Ccw270Degrees = 3,
};
static_assert(sizeof(MechCraftRotationType) == 0x4, "MechCraftRotationType enum size mismatch");
} // namespace RPG::Client::MechCraft
