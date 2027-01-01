#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillHitEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45316u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonSkillHitEffectType : ::System::Int32 {
    Damage = 0,
    AttachBuff = 1,
};
static_assert(sizeof(DiceyDungeonSkillHitEffectType) == 0x4, "DiceyDungeonSkillHitEffectType enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
