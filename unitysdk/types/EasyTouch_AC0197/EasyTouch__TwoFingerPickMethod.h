#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__TwoFingerPickMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouch__TwoFingerPickMethod : ::System::Int32 {
    Finger = 0,
    Average = 1,
};
static_assert(sizeof(EasyTouch__TwoFingerPickMethod) == 0x4, "EasyTouch__TwoFingerPickMethod enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
