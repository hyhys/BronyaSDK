#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LabelScopeKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LabelScopeKind : ::System::Int32 {
    Statement = 0,
    Block = 1,
    Switch = 2,
    Lambda = 3,
    Try = 4,
    Catch = 5,
    Finally = 6,
    Filter = 7,
    Expression = 8,
};
static_assert(sizeof(LabelScopeKind) == 0x4, "LabelScopeKind enum size mismatch");
} // namespace System::Linq::Expressions::Interpreter
