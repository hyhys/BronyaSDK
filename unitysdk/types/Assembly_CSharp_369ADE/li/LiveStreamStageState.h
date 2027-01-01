#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LiveStreamStageState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64993u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LiveStreamStageState : ::System::Byte {
    None = 0u,
    Locked = 1u,
    AboutToUnlock = 2u,
    Unlocked = 3u,
    Review = 4u,
};
static_assert(sizeof(LiveStreamStageState) == 0x1, "LiveStreamStageState enum size mismatch");
} // namespace RPG::Client
