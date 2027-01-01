#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftOrderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43278u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftOrderState : ::System::Int32 {
    Locked = 0,
    Unlocked = 1,
    Finished = 2,
};
static_assert(sizeof(MechCraftOrderState) == 0x4, "MechCraftOrderState enum size mismatch");
} // namespace RPG::Client::MechCraft
