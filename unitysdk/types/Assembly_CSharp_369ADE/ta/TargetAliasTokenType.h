#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetAliasTokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61487u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetAliasTokenType : ::System::Int32 {
    LeftParen = 0,
    RightParen = 1,
    Plus = 2,
    Minus = 3,
    And = 4,
    Or = 5,
    Dot = 6,
    Identifier = 7,
    Comma = 8,
    Eof = 9,
    Error = 10,
    Count = 11,
};
static_assert(sizeof(TargetAliasTokenType) == 0x4, "TargetAliasTokenType enum size mismatch");
} // namespace RPG::GameCore
