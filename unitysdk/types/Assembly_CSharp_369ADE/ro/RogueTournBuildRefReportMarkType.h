#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefReportMarkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournBuildRefReportMarkType : ::System::UInt32 {
    None = 0u,
    Essential = 1u,
    Optional = 2u,
};
static_assert(sizeof(RogueTournBuildRefReportMarkType) == 0x4, "RogueTournBuildRefReportMarkType enum size mismatch");
} // namespace RPG::Client
