#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackCancelReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipTrackCancelReason : ::System::Int32 {
    None = 0,
    AllEquipGot = 1,
    RoleEquipFull = 2,
    RoleRemove = 3,
    RoleChangeFrontBack = 4,
};
static_assert(sizeof(GridFightEquipTrackCancelReason) == 0x4, "GridFightEquipTrackCancelReason enum size mismatch");
} // namespace RPG::Client
