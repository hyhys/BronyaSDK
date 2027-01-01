#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PFACHJFCILN__PreloadItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PFACHJFCILN__PreloadItemState : ::System::Int32 {
    None = 0,
    Unloaded = 1,
    Loading = 2,
    PartiallyLoaded = 3,
    Loaded = 4,
};
static_assert(sizeof(PFACHJFCILN__PreloadItemState) == 0x4, "PFACHJFCILN__PreloadItemState enum size mismatch");
