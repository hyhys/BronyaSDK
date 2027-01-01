#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniRampInterpolationTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42203u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_HoudiniRampInterpolationTypeWrapper : ::System::Int32 {
    CONSTANT = 0,
    LINEAR = 1,
    CATMULL_ROM = 2,
};
static_assert(sizeof(HEU_HoudiniRampInterpolationTypeWrapper) == 0x4, "HEU_HoudiniRampInterpolationTypeWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
