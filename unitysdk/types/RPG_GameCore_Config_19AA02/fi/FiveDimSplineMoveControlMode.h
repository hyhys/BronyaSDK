#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMoveControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19345u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSplineMoveControlMode : ::System::Int32 {
    PointConfig = 0,
    ActionParam = 1,
};
static_assert(sizeof(FiveDimSplineMoveControlMode) == 0x4, "FiveDimSplineMoveControlMode enum size mismatch");
} // namespace RPG::GameCore
