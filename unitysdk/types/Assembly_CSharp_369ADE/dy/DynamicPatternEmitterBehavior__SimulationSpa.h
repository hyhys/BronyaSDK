#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DynamicPatternEmitterBehavior__SimulationSpaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicPatternEmitterBehavior__SimulationSpaceType : ::System::Int32 {
    World = 0,
    Local = 1,
};
static_assert(sizeof(DynamicPatternEmitterBehavior__SimulationSpaceType) == 0x4, "DynamicPatternEmitterBehavior__SimulationSpaceType enum size mismatch");
} // namespace RPG::Client
