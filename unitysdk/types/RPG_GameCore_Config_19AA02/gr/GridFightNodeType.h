#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightNodeType : ::System::Int32 {
    GridFightNodeNone = 0,
    Monster = 1,
    CampMonster = 2,
    EliteBranch = 3,
    Boss = 4,
    Supply = 5,
};
static_assert(sizeof(GridFightNodeType) == 0x4, "GridFightNodeType enum size mismatch");
} // namespace RPG::GameCore
