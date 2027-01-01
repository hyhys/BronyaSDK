#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct CookieVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CookieVariant : ::System::Int32 {
    Unknown = 0,
    Plain = 1,
    Rfc2109 = 2,
    Rfc2965 = 3,
    Default = 2,
};
static_assert(sizeof(CookieVariant) == 0x4, "CookieVariant enum size mismatch");
} // namespace System::Net
