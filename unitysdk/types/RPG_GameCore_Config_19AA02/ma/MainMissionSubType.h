#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MainMissionSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainMissionSubType : ::System::Int32 {
    Story = 0,
    Game = 1,
    System_ = 2,
    Activity = 3,
    Rogue = 4,
    World = 5,
    Endmost = 6,
};
static_assert(sizeof(MainMissionSubType) == 0x4, "MainMissionSubType enum size mismatch");
} // namespace RPG::GameCore
