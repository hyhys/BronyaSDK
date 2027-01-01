#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DEEOAMEMOFD__OnlyUseCameraPosToTickLodReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DEEOAMEMOFD__OnlyUseCameraPosToTickLodReason : ::System::Int32 {
    FiveDim = 1,
    Performance = 2,
    ActivityHipplen = 4,
    TrackCamera = 8,
    Chimera = 16,
    PhotoGraph = 32,
    B51Racing = 64,
    LittleGameSandbox = 128,
};
static_assert(sizeof(DEEOAMEMOFD__OnlyUseCameraPosToTickLodReason) == 0x4, "DEEOAMEMOFD__OnlyUseCameraPosToTickLodReason enum size mismatch");
