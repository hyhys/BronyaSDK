#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayChangeTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25871u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayChangeTypeMask : ::System::UInt16 {
    None = 0u,
    Bit_Increase = 1u,
    Bit_Decrease = 2u,
    All = 65535u,
};
static_assert(sizeof(ActionDelayChangeTypeMask) == 0x2, "ActionDelayChangeTypeMask enum size mismatch");
} // namespace RPG::GameCore
