#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct OccluderDimensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50926u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OccluderDimensions : ::System::Int32 {
    Occluders3D = 0,
    Occluders2D = 1,
};
static_assert(sizeof(OccluderDimensions) == 0x4, "OccluderDimensions enum size mismatch");
} // namespace VLB
