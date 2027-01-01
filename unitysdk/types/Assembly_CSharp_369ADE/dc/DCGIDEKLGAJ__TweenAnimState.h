#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCGIDEKLGAJ__TweenAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCGIDEKLGAJ__TweenAnimState : ::System::Int32 {
    Hurt = 0,
    Heal = 1,
};
static_assert(sizeof(DCGIDEKLGAJ__TweenAnimState) == 0x4, "DCGIDEKLGAJ__TweenAnimState enum size mismatch");
