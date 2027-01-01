#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct WebHeaderCollection__RfcChar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2764u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebHeaderCollection__RfcChar : ::System::Byte {
    High = 0u,
    Reg = 1u,
    Ctl = 2u,
    CR = 3u,
    LF = 4u,
    WS = 5u,
    Colon = 6u,
    Delim = 7u,
};
static_assert(sizeof(WebHeaderCollection__RfcChar) == 0x1, "WebHeaderCollection__RfcChar enum size mismatch");
} // namespace System::Net
