#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionUtils__SubMissionSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69318u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionUtils__SubMissionSortType : ::System::Int32 {
    Start = 0,
    Normal = 1,
    Finish = 2,
};
static_assert(sizeof(MissionUtils__SubMissionSortType) == 0x4, "MissionUtils__SubMissionSortType enum size mismatch");
} // namespace RPG::Client
