#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct FullBodyBipedChain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77655u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FullBodyBipedChain : ::System::Int32 {
    LeftArm = 0,
    RightArm = 1,
    LeftLeg = 2,
    RightLeg = 3,
};
static_assert(sizeof(FullBodyBipedChain) == 0x4, "FullBodyBipedChain enum size mismatch");
} // namespace RPG::Client::FullBody
