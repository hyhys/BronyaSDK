#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ParsingError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2473u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParsingError : ::System::Int32 {
    None = 0,
    BadFormat = 1,
    BadScheme = 2,
    BadAuthority = 3,
    EmptyUriString = 4,
    LastRelativeUriOkErrIndex = 4,
    SchemeLimit = 5,
    SizeLimit = 6,
    MustRootedPath = 7,
    BadHostName = 8,
    NonEmptyHost = 9,
    BadPort = 10,
    BadAuthorityTerminator = 11,
    CannotCreateRelative = 12,
};
static_assert(sizeof(ParsingError) == 0x4, "ParsingError enum size mismatch");
} // namespace System
