#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace AstraFX::Fireworks {
namespace offsets {
struct LaunchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LaunchMode : ::System::Int32 {
    Random = 0,
    Sequential = 1,
};
static_assert(sizeof(LaunchMode) == 0x4, "LaunchMode enum size mismatch");
} // namespace AstraFX::Fireworks
