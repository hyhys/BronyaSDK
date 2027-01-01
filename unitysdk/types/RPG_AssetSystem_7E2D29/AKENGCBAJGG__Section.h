#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AKENGCBAJGG__Section_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AKENGCBAJGG__Section : ::System::Int32 {
    BlockInfo = 0,
    HPatchInfo = 1,
    SectionCount = 2,
};
static_assert(sizeof(AKENGCBAJGG__Section) == 0x4, "AKENGCBAJGG__Section enum size mismatch");
