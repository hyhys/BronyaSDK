#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyTransportRouteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyTransportRouteState : ::System::Int32 {
    Edit = 0,
    Draw = 1,
    Erase = 2,
    Wipe = 3,
};
static_assert(sizeof(AlleyTransportRouteState) == 0x4, "AlleyTransportRouteState enum size mismatch");
} // namespace RPG::Client
