#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CameraOverlayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraOverlayType : ::System::Int32 {
    Base = 0,
    Overlay = 1,
};
static_assert(sizeof(CameraOverlayType) == 0x4, "CameraOverlayType enum size mismatch");
} // namespace RPG::CustomRP
