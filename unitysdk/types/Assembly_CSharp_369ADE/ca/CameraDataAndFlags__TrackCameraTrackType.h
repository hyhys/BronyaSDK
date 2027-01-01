#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__TrackCameraTrackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__TrackCameraTrackType : ::System::Int32 {
    PathWay = 0,
    Curve = 1,
};
static_assert(sizeof(CameraDataAndFlags__TrackCameraTrackType) == 0x4, "CameraDataAndFlags__TrackCameraTrackType enum size mismatch");
} // namespace RPG::Client
