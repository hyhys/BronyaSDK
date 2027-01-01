#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions {
namespace offsets {
struct AnalyzeTypeIsResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3207u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnalyzeTypeIsResult : ::System::Int32 {
    KnownFalse = 0,
    KnownTrue = 1,
    KnownAssignable = 2,
    Unknown = 3,
};
static_assert(sizeof(AnalyzeTypeIsResult) == 0x4, "AnalyzeTypeIsResult enum size mismatch");
} // namespace System::Linq::Expressions
