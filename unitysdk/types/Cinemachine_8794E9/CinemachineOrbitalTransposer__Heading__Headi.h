#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineOrbitalTransposer__Heading__HeadingDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineOrbitalTransposer__Heading__HeadingDefinition : ::System::Int32 {
    PositionDelta = 0,
    Velocity = 1,
    TargetForward = 2,
    WorldForward = 3,
};
static_assert(sizeof(CinemachineOrbitalTransposer__Heading__HeadingDefinition) == 0x4, "CinemachineOrbitalTransposer__Heading__HeadingDefinition enum size mismatch");
} // namespace Cinemachine
