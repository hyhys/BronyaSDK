#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JBFFCBPMKEF__ReferenceSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JBFFCBPMKEF__ReferenceSource : ::System::Int32 {
    Invalid = 0,
    FloorCustomData = 1,
};
static_assert(sizeof(JBFFCBPMKEF__ReferenceSource) == 0x4, "JBFFCBPMKEF__ReferenceSource enum size mismatch");
