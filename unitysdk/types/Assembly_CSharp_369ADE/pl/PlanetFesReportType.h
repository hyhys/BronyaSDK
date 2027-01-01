#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesReportType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesReportType : ::System::Int32 {
    BusinessDayFinish = 1,
    FesLevelUp = 2,
    MainPageClose = 3,
};
static_assert(sizeof(PlanetFesReportType) == 0x4, "PlanetFesReportType enum size mismatch");
} // namespace RPG::Client
