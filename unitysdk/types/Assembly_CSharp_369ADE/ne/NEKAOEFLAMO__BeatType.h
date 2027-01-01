#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEKAOEFLAMO__BeatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NEKAOEFLAMO__BeatType : ::System::Int32 {
    Empty = 0,
    ShortBeat = 1,
    LongBeat = 2,
};
static_assert(sizeof(NEKAOEFLAMO__BeatType) == 0x4, "NEKAOEFLAMO__BeatType enum size mismatch");
