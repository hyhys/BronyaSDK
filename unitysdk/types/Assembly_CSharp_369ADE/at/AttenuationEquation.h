#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct AttenuationEquation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttenuationEquation : ::System::Int32 {
    Linear = 0,
    Quadratic = 1,
    Blend = 2,
};
static_assert(sizeof(AttenuationEquation) == 0x4, "AttenuationEquation enum size mismatch");
} // namespace VLB
