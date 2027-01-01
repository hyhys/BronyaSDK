#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COPKPNCABFO__AtlasResolutionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class COPKPNCABFO__AtlasResolutionMode : ::System::Int32 {
    Manual = 0,
    Auto = 1,
};
static_assert(sizeof(COPKPNCABFO__AtlasResolutionMode) == 0x4, "COPKPNCABFO__AtlasResolutionMode enum size mismatch");
