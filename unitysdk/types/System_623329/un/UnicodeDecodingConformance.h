#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Configuration {
namespace offsets {
struct UnicodeDecodingConformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2977u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnicodeDecodingConformance : ::System::Int32 {
    Auto = 0,
    Strict = 1,
    Compat = 2,
    Loose = 3,
};
static_assert(sizeof(UnicodeDecodingConformance) == 0x4, "UnicodeDecodingConformance enum size mismatch");
} // namespace System::Net::Configuration
