#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IsometricViewPuzzleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IsometricViewPuzzleEvent : ::System::UInt32 {
    EnterAttachRegion = 0u,
    LeaveAttachRegion = 1u,
    ReleaseInAttachRegion = 2u,
    CameraZoomIn = 3u,
    CameraZoomOut = 4u,
};
static_assert(sizeof(IsometricViewPuzzleEvent) == 0x4, "IsometricViewPuzzleEvent enum size mismatch");
} // namespace RPG::Client
