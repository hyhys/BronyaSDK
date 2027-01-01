#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct HebrewNumber__HS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HebrewNumber__HS : ::System::Int32 {
    _err = -1,
    Start = 0,
    S400 = 1,
    S400_400 = 2,
    S400_X00 = 3,
    S400_X0 = 4,
    X00_DQ = 5,
    S400_X00_X0 = 6,
    X0_DQ = 7,
    X = 8,
    X0 = 9,
    X00 = 10,
    S400_DQ = 11,
    S400_400_DQ = 12,
    S400_400_100 = 13,
    S9 = 14,
    X00_S9 = 15,
    S9_DQ = 16,
    END = 100,
};
static_assert(sizeof(HebrewNumber__HS) == 0x4, "HebrewNumber__HS enum size mismatch");
} // namespace System::Globalization
