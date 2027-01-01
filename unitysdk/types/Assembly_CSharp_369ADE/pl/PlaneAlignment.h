#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct PlaneAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlaneAlignment : ::System::Int32 {
    Surface = 0,
    Beam = 1,
};
static_assert(sizeof(PlaneAlignment) == 0x4, "PlaneAlignment enum size mismatch");
} // namespace VLB
