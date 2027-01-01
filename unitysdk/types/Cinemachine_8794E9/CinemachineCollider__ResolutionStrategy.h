#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineCollider__ResolutionStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41316u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineCollider__ResolutionStrategy : ::System::Int32 {
    PullCameraForward = 0,
    PreserveCameraHeight = 1,
    PreserveCameraDistance = 2,
};
static_assert(sizeof(CinemachineCollider__ResolutionStrategy) == 0x4, "CinemachineCollider__ResolutionStrategy enum size mismatch");
} // namespace Cinemachine
