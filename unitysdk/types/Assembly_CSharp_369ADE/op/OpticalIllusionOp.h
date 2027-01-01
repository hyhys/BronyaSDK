#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionOp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83355u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpticalIllusionOp : ::System::Int32 {
    Move = 0,
    Rotate = 1,
};
static_assert(sizeof(OpticalIllusionOp) == 0x4, "OpticalIllusionOp enum size mismatch");
} // namespace RPG::Client::Prop
