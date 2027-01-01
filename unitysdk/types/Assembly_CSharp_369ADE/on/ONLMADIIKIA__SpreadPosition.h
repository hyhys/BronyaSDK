#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ONLMADIIKIA__SpreadPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ONLMADIIKIA__SpreadPosition : ::System::Int32 {
    Prev = 0,
    Current = 2,
    Next = 4,
};
static_assert(sizeof(ONLMADIIKIA__SpreadPosition) == 0x4, "ONLMADIIKIA__SpreadPosition enum size mismatch");
