#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Configuration {
namespace offsets {
struct UnicodeEncodingConformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnicodeEncodingConformance : ::System::Int32 {
    Auto = 0,
    Strict = 1,
    Compat = 2,
};
static_assert(sizeof(UnicodeEncodingConformance) == 0x4, "UnicodeEncodingConformance enum size mismatch");
} // namespace System::Net::Configuration
