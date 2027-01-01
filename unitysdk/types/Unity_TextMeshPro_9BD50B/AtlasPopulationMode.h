#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct AtlasPopulationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AtlasPopulationMode : ::System::Int32 {
    Static = 0,
    Dynamic = 1,
};
static_assert(sizeof(AtlasPopulationMode) == 0x4, "AtlasPopulationMode enum size mismatch");
} // namespace TMPro
