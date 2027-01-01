#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardApplyHandleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesTradingCardApplyHandleType : ::System::Int32 {
    Review = 0,
    Free = 1,
    None = 2,
};
static_assert(sizeof(PlanetFesTradingCardApplyHandleType) == 0x4, "PlanetFesTradingCardApplyHandleType enum size mismatch");
} // namespace RPG::Client
