#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct HebrewNumberParsingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HebrewNumberParsingState : ::System::Int32 {
    InvalidHebrewNumber = 0,
    NotHebrewDigit = 1,
    FoundEndOfHebrewNumber = 2,
    ContinueParsing = 3,
};
static_assert(sizeof(HebrewNumberParsingState) == 0x4, "HebrewNumberParsingState enum size mismatch");
} // namespace System::Globalization
