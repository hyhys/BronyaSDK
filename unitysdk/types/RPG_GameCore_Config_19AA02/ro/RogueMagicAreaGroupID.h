#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicAreaGroupID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicAreaGroupID : ::System::Int32 {
    None = 0,
    Guide = 1,
    Formal = 2,
    Customization = 3,
    Final = 4,
};
static_assert(sizeof(RogueMagicAreaGroupID) == 0x4, "RogueMagicAreaGroupID enum size mismatch");
} // namespace RPG::GameCore
