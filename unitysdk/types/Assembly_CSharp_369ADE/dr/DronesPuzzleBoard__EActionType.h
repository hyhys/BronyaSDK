#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleBoard__EActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83206u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DronesPuzzleBoard__EActionType : ::System::Int32 {
    W = 0,
    A = 1,
    S = 2,
    D = 3,
    Up = 4,
    Down = 5,
};
static_assert(sizeof(DronesPuzzleBoard__EActionType) == 0x4, "DronesPuzzleBoard__EActionType enum size mismatch");
} // namespace RPG::Client::Prop
