#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Collision2DPairState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55968u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Collision2DPairState : ::System::Int32 {
    None = 0,
    Exit = 1,
    Enter = 2,
    Stay = 3,
};
static_assert(sizeof(Collision2DPairState) == 0x4, "Collision2DPairState enum size mismatch");
} // namespace RPG::GameCore
