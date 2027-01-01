#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct CultureTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 739u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CultureTypes : ::System::Int32 {
    NeutralCultures = 1,
    SpecificCultures = 2,
    InstalledWin32Cultures = 4,
    AllCultures = 7,
    UserCustomCulture = 8,
    ReplacementCultures = 16,
    WindowsOnlyCultures = 32,
    FrameworkCultures = 64,
};
static_assert(sizeof(CultureTypes) == 0x4, "CultureTypes enum size mismatch");
} // namespace System::Globalization
