#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CameraDebugFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDebugFlag : ::System::Int32 {
    LoadGameAtHere = 1,
    ShowCameraPos = 2,
};
static_assert(sizeof(CameraDebugFlag) == 0x4, "CameraDebugFlag enum size mismatch");
} // namespace RPG::CustomRP
