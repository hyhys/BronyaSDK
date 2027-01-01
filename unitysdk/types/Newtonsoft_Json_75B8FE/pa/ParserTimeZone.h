#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ParserTimeZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9766u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParserTimeZone : ::System::Int32 {
    Unspecified = 0,
    Utc = 1,
    LocalWestOfUtc = 2,
    LocalEastOfUtc = 3,
};
static_assert(sizeof(ParserTimeZone) == 0x4, "ParserTimeZone enum size mismatch");
} // namespace Newtonsoft::Json::Utilities
