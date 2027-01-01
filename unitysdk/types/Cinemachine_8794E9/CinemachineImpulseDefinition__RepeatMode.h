#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseDefinition__RepeatMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41455u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineImpulseDefinition__RepeatMode : ::System::Int32 {
    Stretch = 0,
    Loop = 1,
};
static_assert(sizeof(CinemachineImpulseDefinition__RepeatMode) == 0x4, "CinemachineImpulseDefinition__RepeatMode enum size mismatch");
} // namespace Cinemachine
