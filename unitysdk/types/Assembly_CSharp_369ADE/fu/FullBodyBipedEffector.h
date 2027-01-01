#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct FullBodyBipedEffector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77654u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FullBodyBipedEffector : ::System::Int32 {
    Body = 0,
    LeftShoulder = 1,
    RightShoulder = 2,
    LeftThigh = 3,
    RightThigh = 4,
    LeftHand = 5,
    RightHand = 6,
    LeftFoot = 7,
    RightFoot = 8,
};
static_assert(sizeof(FullBodyBipedEffector) == 0x4, "FullBodyBipedEffector enum size mismatch");
} // namespace RPG::Client::FullBody
