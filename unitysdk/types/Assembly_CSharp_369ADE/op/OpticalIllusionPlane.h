#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83339u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpticalIllusionPlane : ::System::Int32 {
    XOY = 0,
    YOZ = 1,
};
static_assert(sizeof(OpticalIllusionPlane) == 0x4, "OpticalIllusionPlane enum size mismatch");
} // namespace RPG::Client::Prop
