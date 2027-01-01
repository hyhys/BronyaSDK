#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MappingInfoShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MappingInfoShowType : ::System::Int32 {
    Prop = 0,
    Npc = 1,
    Monster = 2,
    AssistWaypoint = 3,
    Chest = 4,
};
static_assert(sizeof(MappingInfoShowType) == 0x4, "MappingInfoShowType enum size mismatch");
} // namespace RPG::Client
