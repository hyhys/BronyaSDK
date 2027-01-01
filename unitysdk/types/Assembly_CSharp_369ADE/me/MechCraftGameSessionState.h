#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::Application {
namespace offsets {
struct MechCraftGameSessionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftGameSessionState : ::System::Int32 {
    Created = 0,
    Entering = 1,
    Entered = 2,
    Exiting = 3,
    Exited = 4,
    Cleared = 5,
};
static_assert(sizeof(MechCraftGameSessionState) == 0x4, "MechCraftGameSessionState enum size mismatch");
} // namespace RPG::Client::MechCraft::Application
