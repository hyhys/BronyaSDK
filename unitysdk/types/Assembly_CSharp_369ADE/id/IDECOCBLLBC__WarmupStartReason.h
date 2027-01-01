#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDECOCBLLBC__WarmupStartReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49310u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDECOCBLLBC__WarmupStartReason : ::System::Int32 {
    PackageVersionUpdate = 0,
    PartiallyDoneLastTime = 1,
    ForcedByScript = 2,
    IsGLES = 3,
};
static_assert(sizeof(IDECOCBLLBC__WarmupStartReason) == 0x4, "IDECOCBLLBC__WarmupStartReason enum size mismatch");
