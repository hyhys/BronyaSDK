#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RollerCoasterPuzzleBoard__InitializationPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83467u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollerCoasterPuzzleBoard__InitializationPhase : ::System::Int32 {
    Empty = 0,
    Loading = 1,
    Ready = 2,
};
static_assert(sizeof(RollerCoasterPuzzleBoard__InitializationPhase) == 0x4, "RollerCoasterPuzzleBoard__InitializationPhase enum size mismatch");
} // namespace RPG::Client::Prop
