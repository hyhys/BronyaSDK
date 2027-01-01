#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowFullScreenCutInType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightShowFullScreenCutInType : ::System::Int32 {
    None = 0,
    Normal = 1,
    NormalWithoutRole = 2,
    Special = 3,
};
static_assert(sizeof(GridFightShowFullScreenCutInType) == 0x4, "GridFightShowFullScreenCutInType enum size mismatch");
} // namespace RPG::GameCore
