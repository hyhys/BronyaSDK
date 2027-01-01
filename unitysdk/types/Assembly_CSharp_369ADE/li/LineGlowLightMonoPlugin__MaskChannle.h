#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LineGlowLightMonoPlugin__MaskChannle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineGlowLightMonoPlugin__MaskChannle : ::System::Int32 {
    R = 0,
    G = 1,
    B = 2,
    A = 3,
};
static_assert(sizeof(LineGlowLightMonoPlugin__MaskChannle) == 0x4, "LineGlowLightMonoPlugin__MaskChannle enum size mismatch");
} // namespace RPG::Client
