#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TravelShipCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TravelShipCameraMode : ::System::Int32 {
    Normal = 0,
    Auto = 1,
};
static_assert(sizeof(TravelShipCameraMode) == 0x4, "TravelShipCameraMode enum size mismatch");
} // namespace RPG::Client
