#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ETravelShipState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETravelShipState : ::System::Int32 {
    Default = 0,
    Sprint = 1,
    Follow = 2,
    Channel = 3,
    Navigate = 4,
};
static_assert(sizeof(ETravelShipState) == 0x4, "ETravelShipState enum size mismatch");
} // namespace RPG::Client
