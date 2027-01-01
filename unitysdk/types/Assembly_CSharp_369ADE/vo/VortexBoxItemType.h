#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct VortexBoxItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83535u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VortexBoxItemType : ::System::Int32 {
    Edge = 0,
    Obstacle = 1,
    Box = 2,
    Vortex = 3,
};
static_assert(sizeof(VortexBoxItemType) == 0x4, "VortexBoxItemType enum size mismatch");
} // namespace RPG::Client::Prop
