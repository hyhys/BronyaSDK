#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineCore__Stage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineCore__Stage : ::System::Int32 {
    Body = 0,
    Aim = 1,
    Noise = 2,
    Finalize = 3,
};
static_assert(sizeof(CinemachineCore__Stage) == 0x4, "CinemachineCore__Stage enum size mismatch");
} // namespace Cinemachine
