#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct FontWeight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46557u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FontWeight : ::System::Int32 {
    Thin = 100,
    ExtraLight = 200,
    Light = 300,
    Regular = 400,
    Medium = 500,
    SemiBold = 600,
    Bold = 700,
    Heavy = 800,
    Black = 900,
};
static_assert(sizeof(FontWeight) == 0x4, "FontWeight enum size mismatch");
} // namespace TMPro
