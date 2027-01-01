#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BPMJLIFOPNG__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPMJLIFOPNG__Direction : ::System::Int32 {
    ToRight = 0,
    ToLeft = 1,
};
static_assert(sizeof(BPMJLIFOPNG__Direction) == 0x4, "BPMJLIFOPNG__Direction enum size mismatch");
