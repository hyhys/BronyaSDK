#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineBlendDefinition__Style_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41392u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineBlendDefinition__Style : ::System::Int32 {
    Cut = 0,
    EaseInOut = 1,
    EaseIn = 2,
    EaseOut = 3,
    HardIn = 4,
    HardOut = 5,
    Linear = 6,
    Custom = 7,
};
static_assert(sizeof(CinemachineBlendDefinition__Style) == 0x4, "CinemachineBlendDefinition__Style enum size mismatch");
} // namespace Cinemachine
