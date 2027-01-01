#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetAliasPrecedence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61477u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetAliasPrecedence : ::System::Int32 {
    None = 0,
    Assigment = 1,
    Logic = 2,
    Term = 3,
    Unary = 4,
    Primary = 5,
    Call = 6,
};
static_assert(sizeof(TargetAliasPrecedence) == 0x4, "TargetAliasPrecedence enum size mismatch");
} // namespace RPG::GameCore
