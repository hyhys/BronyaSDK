#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NpcLodTemplateName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NpcLodTemplateName : ::System::Int32 {
    WithoutLod = 0,
    NPC_Avatar = 1,
    NPC_Normal = 2,
    NPC_MonsterLD = 3,
    NPC_Crowd = 4,
    NPC_Pedestrian = 5,
    NPC_Monster = 6,
};
static_assert(sizeof(NpcLodTemplateName) == 0x4, "NpcLodTemplateName enum size mismatch");
} // namespace RPG::GameCore
