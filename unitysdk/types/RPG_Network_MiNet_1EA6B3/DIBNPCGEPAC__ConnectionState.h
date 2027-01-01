#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIBNPCGEPAC__ConnectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIBNPCGEPAC__ConnectionState : ::System::Int32 {
    Normal = 0,
    ShortUnstable = 1,
    LongUnstable = 2,
};
static_assert(sizeof(DIBNPCGEPAC__ConnectionState) == 0x4, "DIBNPCGEPAC__ConnectionState enum size mismatch");
