#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDFPOKAIKEE__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GDFPOKAIKEE__Section : ::System::Int32 {
    BlockInfo = 0,
    HPatchInfo = 1,
    SectionCount = 2,
};
static_assert(sizeof(GDFPOKAIKEE__Section) == 0x4, "GDFPOKAIKEE__Section enum size mismatch");
