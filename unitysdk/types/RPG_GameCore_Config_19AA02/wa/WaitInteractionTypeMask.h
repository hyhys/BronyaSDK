#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitInteractionTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitInteractionTypeMask : ::System::UInt32 {
    None = 0u,
    All = 4294967295u,
    TalkDialogueGraphBegin = 1u,
    TriggerUIConfirm = 2u,
    TriggerUIButtonConfirm = 4u,
    OptionTriggered = 8u,
    LookAtPhase = 16u,
    BeHit = 32u,
};
static_assert(sizeof(WaitInteractionTypeMask) == 0x4, "WaitInteractionTypeMask enum size mismatch");
} // namespace RPG::GameCore
