#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrackPhotoCanType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackPhotoCanType : ::System::Int32 {
    None = 0,
    CopperCan = 1,
    SilverCan = 2,
    GoldCan = 3,
    GoldCanExtra = 4,
};
static_assert(sizeof(TrackPhotoCanType) == 0x4, "TrackPhotoCanType enum size mismatch");
} // namespace RPG::GameCore
