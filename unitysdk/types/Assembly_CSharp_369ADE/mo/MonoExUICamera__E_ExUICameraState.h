#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera__E_ExUICameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76318u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoExUICamera__E_ExUICameraState : ::System::Int32 {
    Idle = 0,
    Swipe = 1,
    Damping = 2,
    Recover = 3,
    ZoomRecover = 4,
    ZoomDamping = 5,
    Focus = 6,
};
static_assert(sizeof(MonoExUICamera__E_ExUICameraState) == 0x4, "MonoExUICamera__E_ExUICameraState enum size mismatch");
} // namespace RPG::Client
