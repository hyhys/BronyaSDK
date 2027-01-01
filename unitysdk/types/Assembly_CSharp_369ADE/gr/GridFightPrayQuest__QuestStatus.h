#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPrayQuest__QuestStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPrayQuest__QuestStatus : ::System::Int32 {
    Local = 0,
    InProgress = 1,
    Complete = 2,
    Clear = 3,
};
static_assert(sizeof(GridFightPrayQuest__QuestStatus) == 0x4, "GridFightPrayQuest__QuestStatus enum size mismatch");
} // namespace RPG::Client
