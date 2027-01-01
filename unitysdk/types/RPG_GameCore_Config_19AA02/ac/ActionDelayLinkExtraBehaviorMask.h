#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayLinkExtraBehaviorMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25869u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayLinkExtraBehaviorMask : ::System::UInt16 {
    None = 0u,
    Bit_AutoForceSync = 1u,
};
static_assert(sizeof(ActionDelayLinkExtraBehaviorMask) == 0x2, "ActionDelayLinkExtraBehaviorMask enum size mismatch");
} // namespace RPG::GameCore
