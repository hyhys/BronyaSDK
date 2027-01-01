#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Expression {
namespace offsets {
struct OpCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10663u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpCode : ::System::Byte {
    Constant = 0u,
    GetGlobal = 1u,
    Add = 2u,
    Subtract = 3u,
    Multiply = 4u,
    Divide = 5u,
    Modulo = 6u,
    Equal = 7u,
    NotEqual = 8u,
    Less = 9u,
    Greater = 10u,
    LessOrEqual = 11u,
    GreaterOrEqual = 12u,
    TernaryCondition = 13u,
    Negative = 14u,
    Not = 15u,
    Call = 16u,
    Return = 17u,
};
static_assert(sizeof(OpCode) == 0x1, "OpCode enum size mismatch");
} // namespace RPG::Expression
