#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAFFMDBPCGJ__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80308u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FAFFMDBPCGJ__Phase : ::System::Int32 {
    None = 0,
    RecycleCancelledCells = 1,
    CollectFrameData = 2,
    ScanDirection = 3,
    ResolveDirectionChain = 4,
    ReleaseDirectionCells = 5,
    ApplyStrength = 6,
};
static_assert(sizeof(FAFFMDBPCGJ__Phase) == 0x4, "FAFFMDBPCGJ__Phase enum size mismatch");
