#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropDayOfWeekAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropDayOfWeekAction : ::System::Int32 {
    CocoonActive = 0,
    CocoonInActive = 1,
};
static_assert(sizeof(PropDayOfWeekAction) == 0x4, "PropDayOfWeekAction enum size mismatch");
} // namespace RPG::GameCore
