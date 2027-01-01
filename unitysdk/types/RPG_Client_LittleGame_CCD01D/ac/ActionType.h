#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionType : ::System::Int32 {
    Flip = 0,
    PrepareFire = 1,
    Fire = 2,
};
static_assert(sizeof(ActionType) == 0x4, "ActionType enum size mismatch");
} // namespace RPG::Client::LittleGame
