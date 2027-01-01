#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MinimapAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MinimapAreaType : ::System::Int32 {
    Normal = 0,
    RotatableRegion = 1,
    AnotherFloor = 2,
    EraFlipperRegion = 3,
    FiveDim = 4,
};
static_assert(sizeof(MinimapAreaType) == 0x4, "MinimapAreaType enum size mismatch");
} // namespace RPG::GameCore
