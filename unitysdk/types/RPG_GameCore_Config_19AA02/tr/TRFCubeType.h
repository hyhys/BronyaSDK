#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TRFCubeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19690u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFCubeType : ::System::Int32 {
    Cube = 0,
    Horizontal = 1,
    Vertical = 2,
    Ladder = 3,
};
static_assert(sizeof(TRFCubeType) == 0x4, "TRFCubeType enum size mismatch");
} // namespace RPG::GameCore
