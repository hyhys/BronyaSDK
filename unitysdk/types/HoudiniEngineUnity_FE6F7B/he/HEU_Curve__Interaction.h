#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__Interaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42015u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Curve__Interaction : ::System::Int32 {
    VIEW = 0,
    ADD = 1,
    EDIT = 2,
};
static_assert(sizeof(HEU_Curve__Interaction) == 0x4, "HEU_Curve__Interaction enum size mismatch");
} // namespace HoudiniEngineUnity
