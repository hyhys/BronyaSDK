#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Version__ParseFailureKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 365u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Version__ParseFailureKind : ::System::Int32 {
    ArgumentNullException = 0,
    ArgumentException = 1,
    ArgumentOutOfRangeException = 2,
    FormatException = 3,
};
static_assert(sizeof(Version__ParseFailureKind) == 0x4, "Version__ParseFailureKind enum size mismatch");
} // namespace System
