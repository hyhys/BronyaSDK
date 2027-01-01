#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffPoolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeBuffPoolType : ::System::Int32 {
    None = 0,
    CharAtk = 1,
    CharDef = 2,
    CharSpe = 3,
    CharPassive = 4,
    CharGlobal = 5,
    ItemAtk = 11,
    ItemDef = 12,
    ItemSpe = 13,
    WorldBuff = 31,
    MonsterDebuff = 21,
};
static_assert(sizeof(MazeBuffPoolType) == 0x4, "MazeBuffPoolType enum size mismatch");
} // namespace RPG::GameCore
