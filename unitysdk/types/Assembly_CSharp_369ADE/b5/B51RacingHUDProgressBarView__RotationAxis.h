#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingHUDProgressBarView__RotationAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingHUDProgressBarView__RotationAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(B51RacingHUDProgressBarView__RotationAxis) == 0x4, "B51RacingHUDProgressBarView__RotationAxis enum size mismatch");
} // namespace RPG::Client::B51Racing
