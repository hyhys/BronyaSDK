#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseManager__ImpulseEvent__DissipationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineImpulseManager__ImpulseEvent__DissipationMode : ::System::Int32 {
    LinearDecay = 0,
    SoftDecay = 1,
    ExponentialDecay = 2,
};
static_assert(sizeof(CinemachineImpulseManager__ImpulseEvent__DissipationMode) == 0x4, "CinemachineImpulseManager__ImpulseEvent__DissipationMode enum size mismatch");
} // namespace Cinemachine
