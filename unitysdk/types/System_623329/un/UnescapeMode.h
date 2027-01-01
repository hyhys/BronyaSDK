#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UnescapeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2474u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnescapeMode : ::System::Int32 {
    CopyOnly = 0,
    Escape = 1,
    Unescape = 2,
    EscapeUnescape = 3,
    V1ToStringFlag = 4,
    UnescapeAll = 8,
    UnescapeAllOrThrow = 24,
};
static_assert(sizeof(UnescapeMode) == 0x4, "UnescapeMode enum size mismatch");
} // namespace System
