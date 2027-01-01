#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Uri__Check_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2466u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Uri__Check : ::System::Int32 {
    None = 0,
    EscapedCanonical = 1,
    DisplayCanonical = 2,
    DotSlashAttn = 4,
    DotSlashEscaped = 128,
    BackslashInPath = 16,
    ReservedFound = 32,
    NotIriCanonical = 64,
    FoundNonAscii = 8,
};
static_assert(sizeof(Uri__Check) == 0x4, "Uri__Check enum size mismatch");
} // namespace System
