#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PedestrianNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17968u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PedestrianNode : ::System::Int32 {
    Normal = 0,
    LineUp = 1,
};
static_assert(sizeof(PedestrianNode) == 0x4, "PedestrianNode enum size mismatch");
} // namespace RPG::GameCore
