#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct BlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51417u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlendMode : ::System::Int32 {
    CSBlend = 0,
    PSBlend = 1,
    UseLeft = 2,
    UseRight = 3,
};
static_assert(sizeof(BlendMode) == 0x4, "BlendMode enum size mismatch");
} // namespace EnviromentSystemV2Space
