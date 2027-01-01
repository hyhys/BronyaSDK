#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PreloadItemFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreloadItemFlag : ::System::UInt32 {
    None = 0u,
    Temp = 1u,
    UI = 2u,
    Maze = 4u,
    Battle = 8u,
    BattleNew = 16u,
    Common = 32u,
    Skill = 64u,
    Ultra = 128u,
    Passive = 256u,
    Insert = 512u,
    Model = 1024u,
    Misc = 2048u,
    Ability = 4096u,
    AnimEvent = 8192u,
    NoUse = 16384u,
};
static_assert(sizeof(PreloadItemFlag) == 0x4, "PreloadItemFlag enum size mismatch");
} // namespace RPG::GameCore
