#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FLIGGMCNCHM__EPose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FLIGGMCNCHM__EPose : ::System::Int32 {
    Standby = 0,
    Sit = 1,
    StandbyToSit = 2,
    SitToStandby = 3,
};
static_assert(sizeof(FLIGGMCNCHM__EPose) == 0x4, "FLIGGMCNCHM__EPose enum size mismatch");
