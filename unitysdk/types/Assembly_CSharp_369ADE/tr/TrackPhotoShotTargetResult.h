#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrackPhotoShotTargetResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63461u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackPhotoShotTargetResult : ::System::Int32 {
    Normal = 0,
    CandidPhotography = 1,
    Repeated = 2,
};
static_assert(sizeof(TrackPhotoShotTargetResult) == 0x4, "TrackPhotoShotTargetResult enum size mismatch");
} // namespace RPG::Client
