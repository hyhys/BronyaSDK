#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct MixBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MixBlend : ::System::Int32 {
    Setup = 0,
    First = 1,
    Replace = 2,
    Add = 3,
};
static_assert(sizeof(MixBlend) == 0x4, "MixBlend enum size mismatch");
} // namespace Spine
