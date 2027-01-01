#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct MixDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MixDirection : ::System::Int32 {
    In = 0,
    Out = 1,
};
static_assert(sizeof(MixDirection) == 0x4, "MixDirection enum size mismatch");
} // namespace Spine
