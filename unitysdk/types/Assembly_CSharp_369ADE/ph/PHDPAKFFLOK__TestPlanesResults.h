#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PHDPAKFFLOK__TestPlanesResults_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PHDPAKFFLOK__TestPlanesResults : ::System::Int32 {
    Inside = 0,
    Intersect = 1,
    Outside = 2,
};
static_assert(sizeof(PHDPAKFFLOK__TestPlanesResults) == 0x4, "PHDPAKFFLOK__TestPlanesResults enum size mismatch");
