#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct CallingConventions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 558u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CallingConventions : ::System::Int32 {
    Standard = 1,
    VarArgs = 2,
    Any = 3,
    HasThis = 32,
    ExplicitThis = 64,
};
static_assert(sizeof(CallingConventions) == 0x4, "CallingConventions enum size mismatch");
} // namespace System::Reflection
