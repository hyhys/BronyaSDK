#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers::Text {
namespace offsets {
struct Utf8Parser__ParseNumberOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5024u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Utf8Parser__ParseNumberOptions : ::System::Int32 {
    AllowExponent = 1,
};
static_assert(sizeof(Utf8Parser__ParseNumberOptions) == 0x4, "Utf8Parser__ParseNumberOptions enum size mismatch");
} // namespace System::Buffers::Text
