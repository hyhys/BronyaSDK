#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct StringEscapeHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StringEscapeHandling : ::System::Int32 {
    Default = 0,
    EscapeNonAscii = 1,
    EscapeHtml = 2,
};
static_assert(sizeof(StringEscapeHandling) == 0x4, "StringEscapeHandling enum size mismatch");
} // namespace Newtonsoft::Json
