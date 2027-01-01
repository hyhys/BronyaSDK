#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimGroupTransitState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58241u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimGroupTransitState : ::System::Byte {
    None = 0u,
    In = 1u,
    Out = 2u,
};
static_assert(sizeof(AnimGroupTransitState) == 0x1, "AnimGroupTransitState enum size mismatch");
} // namespace RPG::GameCore
