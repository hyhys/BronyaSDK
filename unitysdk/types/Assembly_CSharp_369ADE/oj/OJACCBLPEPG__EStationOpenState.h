#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJACCBLPEPG__EStationOpenState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62238u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OJACCBLPEPG__EStationOpenState : ::System::Int32 {
    None = 0,
    Closed = 1,
    Open = 2,
};
static_assert(sizeof(OJACCBLPEPG__EStationOpenState) == 0x4, "OJACCBLPEPG__EStationOpenState enum size mismatch");
