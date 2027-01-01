#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachinePOV__RecenterTargetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachinePOV__RecenterTargetMode : ::System::Int32 {
    None = 0,
    FollowTargetForward = 1,
    LookAtTargetForward = 2,
};
static_assert(sizeof(CinemachinePOV__RecenterTargetMode) == 0x4, "CinemachinePOV__RecenterTargetMode enum size mismatch");
} // namespace Cinemachine
