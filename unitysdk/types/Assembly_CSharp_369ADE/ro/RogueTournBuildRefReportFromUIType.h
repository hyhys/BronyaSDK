#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefReportFromUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournBuildRefReportFromUIType : ::System::UInt32 {
    RecomTab = 0u,
    AllTab = 1u,
    HistoryDialog = 2u,
    SwitchOnDetailDialog = 3u,
    Debug = 4u,
    FavoriteTab = 5u,
};
static_assert(sizeof(RogueTournBuildRefReportFromUIType) == 0x4, "RogueTournBuildRefReportFromUIType enum size mismatch");
} // namespace RPG::Client
