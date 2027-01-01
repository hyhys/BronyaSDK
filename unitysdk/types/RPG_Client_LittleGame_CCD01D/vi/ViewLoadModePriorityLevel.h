#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct ViewLoadModePriorityLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewLoadModePriorityLevel : ::System::Int32 {
    None = 0,
    Streaming = 1,
    TriggerPreload = 2,
    Task = 3,
    AdventureSetting = 4,
    PlayerIn = 5,
    Debug = 999,
};
static_assert(sizeof(ViewLoadModePriorityLevel) == 0x4, "ViewLoadModePriorityLevel enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
