#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineBrain__UpdateMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41306u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineBrain__UpdateMethod : ::System::Int32 {
    FixedUpdate = 0,
    LateUpdate = 1,
    SmartUpdate = 2,
    ManualUpdate = 3,
};
static_assert(sizeof(CinemachineBrain__UpdateMethod) == 0x4, "CinemachineBrain__UpdateMethod enum size mismatch");
} // namespace Cinemachine
