#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftSymmetryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftSymmetryType : ::System::Int32 {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
};
static_assert(sizeof(MechCraftSymmetryType) == 0x4, "MechCraftSymmetryType enum size mismatch");
} // namespace RPG::Client::MechCraft
