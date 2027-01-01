#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCBodySize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCBodySize : ::System::Int32 {
    Male = 0,
    Lady = 1,
    Old = 2,
    Child = 3,
    MuscleMan = 4,
    None = 99,
};
static_assert(sizeof(NPCBodySize) == 0x4, "NPCBodySize enum size mismatch");
} // namespace RPG::GameCore
