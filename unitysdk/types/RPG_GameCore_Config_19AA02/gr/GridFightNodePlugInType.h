#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightNodePlugInType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14127u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightNodePlugInType : ::System::Int32 {
    Hex = 1,
    Bonfire = 2,
};
static_assert(sizeof(GridFightNodePlugInType) == 0x4, "GridFightNodePlugInType enum size mismatch");
} // namespace RPG::GameCore
