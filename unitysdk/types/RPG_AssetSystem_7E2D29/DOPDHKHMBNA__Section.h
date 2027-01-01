#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOPDHKHMBNA__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DOPDHKHMBNA__Section : ::System::Int32 {
    SectionCount = 0,
};
static_assert(sizeof(DOPDHKHMBNA__Section) == 0x4, "DOPDHKHMBNA__Section enum size mismatch");
