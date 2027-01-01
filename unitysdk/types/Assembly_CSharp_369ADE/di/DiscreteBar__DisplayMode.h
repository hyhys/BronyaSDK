#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DiscreteBar__DisplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiscreteBar__DisplayMode : ::System::Int32 {
    AllNodesBelow = 0,
    SingleNodeCurrent = 1,
};
static_assert(sizeof(DiscreteBar__DisplayMode) == 0x4, "DiscreteBar__DisplayMode enum size mismatch");
} // namespace RPG::Client
