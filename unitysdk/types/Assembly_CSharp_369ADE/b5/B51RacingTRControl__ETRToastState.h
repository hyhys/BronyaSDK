#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingTRControl__ETRToastState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingTRControl__ETRToastState : ::System::Int32 {
    None = 0,
    Showing = 1,
    FadingOut = 2,
};
static_assert(sizeof(B51RacingTRControl__ETRToastState) == 0x4, "B51RacingTRControl__ETRToastState enum size mismatch");
} // namespace RPG::Client::B51Racing
