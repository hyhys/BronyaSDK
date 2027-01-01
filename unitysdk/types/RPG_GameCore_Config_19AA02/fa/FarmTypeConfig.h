#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FarmTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12988u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FarmTypeConfig : ::System::Int32 {
    NONE_ = 0,
    COCOON = 1,
    COCOON2 = 2,
    ELEMENT = 3,
    RELIC = 4,
    COCOON3 = 5,
    COCOON_AVATAR_EXP = 6,
    COCOON_EQUIPMENT_EXP = 7,
    COCOON_COIN = 8,
};
static_assert(sizeof(FarmTypeConfig) == 0x4, "FarmTypeConfig enum size mismatch");
} // namespace RPG::GameCore
