#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EOPHJCIJHHN__BossDotStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EOPHJCIJHHN__BossDotStyle : ::System::Int32 {
    Icon = 1,
    SandGlass = 2,
    Dot = 4,
};
static_assert(sizeof(EOPHJCIJHHN__BossDotStyle) == 0x4, "EOPHJCIJHHN__BossDotStyle enum size mismatch");
