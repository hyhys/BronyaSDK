#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackTypeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackTypeMask : ::System::UInt32 {
    None = 0u,
    Begin = 2u,
    Normal = 2u,
    BPSkill = 4u,
    Ultra = 8u,
    QTE = 16u,
    DOT = 32u,
    Pursued = 64u,
    Maze = 128u,
    MazeNormal = 256u,
    Insert = 512u,
    ElementDamage = 1024u,
    Level = 2048u,
    Servant = 4096u,
    TrueDamage = 8192u,
    ElationDamage = 16384u,
    Assist = 32768u,
    End = 65536u,
};
static_assert(sizeof(AttackTypeMask) == 0x4, "AttackTypeMask enum size mismatch");
} // namespace RPG::GameCore
