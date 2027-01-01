#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct ExceptionHandlingClauseOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionHandlingClauseOptions : ::System::Int32 {
    Clause = 0,
    Filter = 1,
    Finally = 2,
    Fault = 4,
};
static_assert(sizeof(ExceptionHandlingClauseOptions) == 0x4, "ExceptionHandlingClauseOptions enum size mismatch");
} // namespace System::Reflection
