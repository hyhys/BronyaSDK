#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionDire_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpticalIllusionDire : ::System::Int32 {
    Positive = 0,
    Negative = 1,
};
static_assert(sizeof(OpticalIllusionDire) == 0x4, "OpticalIllusionDire enum size mismatch");
} // namespace RPG::Client::Prop
