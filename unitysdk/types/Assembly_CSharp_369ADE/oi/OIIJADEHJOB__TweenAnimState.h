#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OIIJADEHJOB__TweenAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OIIJADEHJOB__TweenAnimState : ::System::Int32 {
    Hurt = 0,
    Heal = 1,
};
static_assert(sizeof(OIIJADEHJOB__TweenAnimState) == 0x4, "OIIJADEHJOB__TweenAnimState enum size mismatch");
