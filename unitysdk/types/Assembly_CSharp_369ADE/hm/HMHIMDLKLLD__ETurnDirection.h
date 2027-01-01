#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HMHIMDLKLLD__ETurnDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HMHIMDLKLLD__ETurnDirection : ::System::Int32 {
    Unknown = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(HMHIMDLKLLD__ETurnDirection) == 0x4, "HMHIMDLKLLD__ETurnDirection enum size mismatch");
