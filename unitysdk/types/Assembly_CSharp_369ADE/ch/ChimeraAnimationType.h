#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraAnimationType : ::System::Int32 {
    None = 0,
    Idle = 1,
    Walk = 2,
    Jump = 3,
};
static_assert(sizeof(ChimeraAnimationType) == 0x4, "ChimeraAnimationType enum size mismatch");
} // namespace RPG::Client::Prop
