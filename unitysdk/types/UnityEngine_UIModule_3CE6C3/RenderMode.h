#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6045u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderMode : ::System::Int32 {
    ScreenSpaceOverlay = 0,
    ScreenSpaceCamera = 1,
    WorldSpace = 2,
};
static_assert(sizeof(RenderMode) == 0x4, "RenderMode enum size mismatch");
} // namespace UnityEngine
