#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StoryLineSwitchReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryLineSwitchReason : ::System::Int32 {
    Server = 0,
    SwitchPage = 1,
    Mission = 2,
    Handbook = 3,
    Activity = 4,
    Other = 5,
};
static_assert(sizeof(StoryLineSwitchReason) == 0x4, "StoryLineSwitchReason enum size mismatch");
} // namespace RPG::Client
