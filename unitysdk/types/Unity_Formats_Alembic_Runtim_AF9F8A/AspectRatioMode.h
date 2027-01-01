#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct AspectRatioMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AspectRatioMode : ::System::Int32 {
    CurrentResolution = 0,
    DefaultResolution = 1,
    CameraAperture = 2,
};
static_assert(sizeof(AspectRatioMode) == 0x4, "AspectRatioMode enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
