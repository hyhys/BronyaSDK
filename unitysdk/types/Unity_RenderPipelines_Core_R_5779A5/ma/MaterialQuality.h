#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Utilities {
namespace offsets {
struct MaterialQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialQuality : ::System::Int32 {
    Low = 1,
    Medium = 2,
    High = 4,
};
static_assert(sizeof(MaterialQuality) == 0x4, "MaterialQuality enum size mismatch");
} // namespace Utilities
