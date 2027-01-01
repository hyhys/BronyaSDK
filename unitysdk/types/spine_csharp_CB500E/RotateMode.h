#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct RotateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RotateMode : ::System::Int32 {
    Tangent = 0,
    Chain = 1,
    ChainScale = 2,
};
static_assert(sizeof(RotateMode) == 0x4, "RotateMode enum size mismatch");
} // namespace Spine
