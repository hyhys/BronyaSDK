#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct Compute_DistanceTransform_EventTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Compute_DistanceTransform_EventTypes : ::System::Int32 {
    Processing = 0,
    Completed = 1,
};
static_assert(sizeof(Compute_DistanceTransform_EventTypes) == 0x4, "Compute_DistanceTransform_EventTypes enum size mismatch");
} // namespace TMPro
