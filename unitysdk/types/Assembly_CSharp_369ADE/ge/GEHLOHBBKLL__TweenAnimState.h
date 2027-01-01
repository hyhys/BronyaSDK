#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GEHLOHBBKLL__TweenAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75058u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GEHLOHBBKLL__TweenAnimState : ::System::Int32 {
    Hurt = 0,
    Heal = 1,
};
static_assert(sizeof(GEHLOHBBKLL__TweenAnimState) == 0x4, "GEHLOHBBKLL__TweenAnimState enum size mismatch");
