#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EParkourEventEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12528u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EParkourEventEntityType : ::System::Int32 {
    None = 0,
    Any = 1,
    AI = 2,
    RailBall = 3,
};
static_assert(sizeof(EParkourEventEntityType) == 0x4, "EParkourEventEntityType enum size mismatch");
} // namespace RPG::GameCore
