#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrackPhotoIdentifyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackPhotoIdentifyState : ::System::Int32 {
    SearchTarget = 0,
    AimTarget = 1,
    CandidPhotography = 2,
};
static_assert(sizeof(TrackPhotoIdentifyState) == 0x4, "TrackPhotoIdentifyState enum size mismatch");
} // namespace RPG::Client
