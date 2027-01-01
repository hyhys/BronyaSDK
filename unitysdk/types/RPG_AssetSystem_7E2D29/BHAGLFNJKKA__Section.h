#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BHAGLFNJKKA__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43119u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BHAGLFNJKKA__Section : ::System::Int32 {
    BlockInfo = 0,
    SectionCount = 1,
};
static_assert(sizeof(BHAGLFNJKKA__Section) == 0x4, "BHAGLFNJKKA__Section enum size mismatch");
