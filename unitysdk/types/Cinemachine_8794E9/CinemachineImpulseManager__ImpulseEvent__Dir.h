#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseManager__ImpulseEvent__DirectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41463u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineImpulseManager__ImpulseEvent__DirectionMode : ::System::Int32 {
    Fixed = 0,
    RotateTowardSource = 1,
};
static_assert(sizeof(CinemachineImpulseManager__ImpulseEvent__DirectionMode) == 0x4, "CinemachineImpulseManager__ImpulseEvent__DirectionMode enum size mismatch");
} // namespace Cinemachine
