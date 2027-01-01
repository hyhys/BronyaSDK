#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Expression {
namespace offsets {
struct Precedence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Precedence : ::System::Int32 {
    None = 0,
    Assigment = 1,
    Ternary = 2,
    Equality = 3,
    Relational = 4,
    Term = 5,
    Factor = 6,
    Unary = 7,
    Call = 8,
};
static_assert(sizeof(Precedence) == 0x4, "Precedence enum size mismatch");
} // namespace RPG::Expression
