#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineDollyCart__UpdateMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineDollyCart__UpdateMethod : ::System::Int32 {
    Update = 0,
    FixedUpdate = 1,
    LateUpdate = 2,
    ManualUpdate = 3,
};
static_assert(sizeof(CinemachineDollyCart__UpdateMethod) == 0x4, "CinemachineDollyCart__UpdateMethod enum size mismatch");
} // namespace Cinemachine
