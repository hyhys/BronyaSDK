#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IIAPFKODINN__Track_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IIAPFKODINN__Track : ::System::Int32 {
    Soothing = 0,
    Business = 1,
    Fever = 2,
};
static_assert(sizeof(IIAPFKODINN__Track) == 0x4, "IIAPFKODINN__Track enum size mismatch");
