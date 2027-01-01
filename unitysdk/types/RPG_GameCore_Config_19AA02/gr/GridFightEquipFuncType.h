#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipFuncType : ::System::Int32 {
    None = 0,
    AvatarMaxNumberAdd = 2,
    Leader = 3,
    CraftableThiefGlove = 5,
    RadiantThiefGlove = 6,
    OriginEmblem = 10,
    ClassEmblem = 11,
    AddTraitLayer = 12,
};
static_assert(sizeof(GridFightEquipFuncType) == 0x4, "GridFightEquipFuncType enum size mismatch");
} // namespace RPG::GameCore
