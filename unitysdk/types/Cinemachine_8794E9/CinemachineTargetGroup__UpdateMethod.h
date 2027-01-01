#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTargetGroup__UpdateMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTargetGroup__UpdateMethod : ::System::Int32 {
    Update = 0,
    FixedUpdate = 1,
    LateUpdate = 2,
};
static_assert(sizeof(CinemachineTargetGroup__UpdateMethod) == 0x4, "CinemachineTargetGroup__UpdateMethod enum size mismatch");
} // namespace Cinemachine
