#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayChangeReasonMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25870u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayChangeReasonMask : ::System::UInt16 {
    None = 0u,
    All = 65535u,
    Bit_Default = 1u,
    Bit_Advance = 2u,
    Bit_ActionEnd = 4u,
    Bit_AllReset = 8u,
    Bit_Link = 16u,
    Bit_TaskReset = 32u,
    Bit_ImmediateAction = 64u,
    Bit_SpeedChange = 128u,
    Mask_TurnBasedAdvance = 14u,
};
static_assert(sizeof(ActionDelayChangeReasonMask) == 0x2, "ActionDelayChangeReasonMask enum size mismatch");
} // namespace RPG::GameCore
