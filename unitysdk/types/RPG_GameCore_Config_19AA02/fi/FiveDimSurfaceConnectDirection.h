#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSurfaceConnectDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimSurfaceConnectDirection : ::System::Int32 {
    Down = 0,
    Up = 1,
    Left = 2,
    Right = 3,
    None = 4,
};
static_assert(sizeof(FiveDimSurfaceConnectDirection) == 0x4, "FiveDimSurfaceConnectDirection enum size mismatch");
} // namespace RPG::GameCore
