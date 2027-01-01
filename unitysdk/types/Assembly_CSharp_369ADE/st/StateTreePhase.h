#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StateTreePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55926u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateTreePhase : ::System::Int32 {
    Ready = 0,
    Executing = 1,
};
static_assert(sizeof(StateTreePhase) == 0x4, "StateTreePhase enum size mismatch");
} // namespace RPG::GameCore
