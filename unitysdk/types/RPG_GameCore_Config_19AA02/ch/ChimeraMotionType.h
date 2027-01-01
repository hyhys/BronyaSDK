#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraMotionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraMotionType : ::System::Int32 {
    None = 0,
    WaterHit = 1,
    WaterGun = 2,
};
static_assert(sizeof(ChimeraMotionType) == 0x4, "ChimeraMotionType enum size mismatch");
} // namespace RPG::GameCore
