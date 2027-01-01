#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct RouteNodeConnectivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RouteNodeConnectivity : ::System::Int32 {
    Invalid = 0,
    Terminal = 1,
    Relay = 2,
    Branch = 3,
};
static_assert(sizeof(RouteNodeConnectivity) == 0x4, "RouteNodeConnectivity enum size mismatch");
} // namespace RPGTools::LDWhiteBox
