#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct CookieCollection__Stamp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CookieCollection__Stamp : ::System::Int32 {
    Check = 0,
    Set = 1,
    SetToUnused = 2,
    SetToMaxUsed = 3,
};
static_assert(sizeof(CookieCollection__Stamp) == 0x4, "CookieCollection__Stamp enum size mismatch");
} // namespace System::Net
