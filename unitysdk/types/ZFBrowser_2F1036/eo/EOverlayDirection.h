#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EOverlayDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EOverlayDirection : ::System::Int32 {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
    Count = 4,
};
static_assert(sizeof(EOverlayDirection) == 0x4, "EOverlayDirection enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
