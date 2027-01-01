#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefReportSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62397u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournBuildRefReportSourceType : ::System::Int32 {
    NotApplicable = -1,
    Http = 0,
    ShareCode = 1,
};
static_assert(sizeof(RogueTournBuildRefReportSourceType) == 0x4, "RogueTournBuildRefReportSourceType enum size mismatch");
} // namespace RPG::Client
