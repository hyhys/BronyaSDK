#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SettingManager__WalkSwitchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71456u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SettingManager__WalkSwitchMode : ::System::Int32 {
    Default = 0,
    LockWalk = 1,
};
static_assert(sizeof(SettingManager__WalkSwitchMode) == 0x4, "SettingManager__WalkSwitchMode enum size mismatch");
} // namespace RPG::Client
