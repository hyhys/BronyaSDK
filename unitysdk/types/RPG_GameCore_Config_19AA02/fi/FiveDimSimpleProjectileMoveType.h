#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleProjectileMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSimpleProjectileMoveType : ::System::Int32 {
    None = 0,
    Parabola = 1,
    Line = 2,
    Direct = 3,
};
static_assert(sizeof(FiveDimSimpleProjectileMoveType) == 0x4, "FiveDimSimpleProjectileMoveType enum size mismatch");
} // namespace RPG::GameCore
