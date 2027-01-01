#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MJNIPBIIFND__SingleModeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MJNIPBIIFND__SingleModeReason : ::System::Int32 {
    None = 0,
    Boss = 1,
    Task = 2,
};
static_assert(sizeof(MJNIPBIIFND__SingleModeReason) == 0x4, "MJNIPBIIFND__SingleModeReason enum size mismatch");
