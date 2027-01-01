#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvSupportedColliderLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25629u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvSupportedColliderLayer : ::System::Int32 {
    StageColliderLayer = 0,
    CameraColliderLayer = 1,
    AirWallColliderLayer = 2,
};
static_assert(sizeof(AdvSupportedColliderLayer) == 0x4, "AdvSupportedColliderLayer enum size mismatch");
} // namespace RPG::GameCore
