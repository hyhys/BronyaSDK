#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct FontFeatureLookupFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46491u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FontFeatureLookupFlags : ::System::Int32 {
    None = 0,
    IgnoreLigatures = 4,
    IgnoreSpacingAdjustments = 256,
};
static_assert(sizeof(FontFeatureLookupFlags) == 0x4, "FontFeatureLookupFlags enum size mismatch");
} // namespace TMPro
