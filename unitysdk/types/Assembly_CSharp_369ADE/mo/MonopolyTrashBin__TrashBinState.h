#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyTrashBin__TrashBinState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79388u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyTrashBin__TrashBinState : ::System::Int32 {
    Default = 0,
    WaitTriggerEffect = 1,
    Triggered = 2,
};
static_assert(sizeof(MonopolyTrashBin__TrashBinState) == 0x4, "MonopolyTrashBin__TrashBinState enum size mismatch");
} // namespace RPG::Client::UI3DGame
