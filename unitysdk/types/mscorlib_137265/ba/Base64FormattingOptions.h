#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Base64FormattingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Base64FormattingOptions : ::System::Int32 {
    None = 0,
    InsertLineBreaks = 1,
};
static_assert(sizeof(Base64FormattingOptions) == 0x4, "Base64FormattingOptions enum size mismatch");
} // namespace System
