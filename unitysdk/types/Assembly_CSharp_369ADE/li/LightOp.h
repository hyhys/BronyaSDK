#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ScenenLightManager {
namespace offsets {
struct LightOp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightOp : ::System::Int32 {
    TurnOff = 0,
    TurnOn = 1,
    Lod = 2,
    RunTimeSet = 3,
    Action = 4,
    PVSOff = 5,
    PVSOn = 6,
    Count = 7,
};
static_assert(sizeof(LightOp) == 0x4, "LightOp enum size mismatch");
} // namespace ScenenLightManager
