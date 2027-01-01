#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicUnitCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicUnitCategory : ::System::Int32 {
    None = 0,
    Common = 1,
    Ultra = 4,
};
static_assert(sizeof(RogueMagicUnitCategory) == 0x4, "RogueMagicUnitCategory enum size mismatch");
} // namespace RPG::GameCore
