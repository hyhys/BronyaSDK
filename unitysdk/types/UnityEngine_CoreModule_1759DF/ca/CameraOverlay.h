#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraOverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraOverlay : ::System::Int32 {
    Base = 0,
    Overlay = 1,
};
static_assert(sizeof(CameraOverlay) == 0x4, "CameraOverlay enum size mismatch");
} // namespace UnityEngine::Rendering
