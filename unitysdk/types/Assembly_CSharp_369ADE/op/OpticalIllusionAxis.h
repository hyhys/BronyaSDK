#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpticalIllusionAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(OpticalIllusionAxis) == 0x4, "OpticalIllusionAxis enum size mismatch");
} // namespace RPG::Client::Prop
