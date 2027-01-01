#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Proto {
namespace offsets {
struct SceneEntityInfo__EntityOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneEntityInfo__EntityOneofCase : ::System::Int32 {
    None = 0,
    Actor = 2,
    NpcMonster = 11,
    Npc = 3,
    Prop = 4,
    SummonUnit = 9,
};
static_assert(sizeof(SceneEntityInfo__EntityOneofCase) == 0x4, "SceneEntityInfo__EntityOneofCase enum size mismatch");
} // namespace Proto
