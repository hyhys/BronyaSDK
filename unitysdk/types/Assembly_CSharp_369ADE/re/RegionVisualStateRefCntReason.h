#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionVisualStateRefCntReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64773u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionVisualStateRefCntReason : ::System::Int32 {
    OpenDoor = 0,
    SourceDist = 1,
};
static_assert(sizeof(RegionVisualStateRefCntReason) == 0x4, "RegionVisualStateRefCntReason enum size mismatch");
} // namespace RPG::Client
