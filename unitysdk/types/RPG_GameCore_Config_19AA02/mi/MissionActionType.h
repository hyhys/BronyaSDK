#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionActionType : ::System::Int32 {
    Unknown = 0,
    Story = 1,
    Battle = 2,
    SwitchMap = 3,
};
static_assert(sizeof(MissionActionType) == 0x4, "MissionActionType enum size mismatch");
} // namespace RPG::GameCore
