#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PamActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamActionType : ::System::Int32 {
    None = 0,
    Music = 1,
    Cleaning = 2,
    Window = 3,
    Vending = 4,
    Plant = 5,
    Sleep_ = 6,
    Sad = 7,
    Confuse = 8,
    Angry = 9,
    IdleShow01 = 10,
    IdleShow02 = 11,
    Like = 12,
    Pleasure = 13,
    Happy = 14,
};
static_assert(sizeof(PamActionType) == 0x4, "PamActionType enum size mismatch");
} // namespace RPG::GameCore
