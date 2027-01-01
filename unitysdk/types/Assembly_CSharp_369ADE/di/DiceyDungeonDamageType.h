#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonDamageType : ::System::Int32 {
    Normal = 0,
    Poison = 1,
};
static_assert(sizeof(DiceyDungeonDamageType) == 0x4, "DiceyDungeonDamageType enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
