#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BadgePlayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BadgePlayType : ::System::Int32 {
    None = 0,
    Boss = 1,
    Story = 2,
    Memory = 3,
    Peak = 4,
    Activity = 5,
};
static_assert(sizeof(BadgePlayType) == 0x4, "BadgePlayType enum size mismatch");
} // namespace RPG::GameCore
