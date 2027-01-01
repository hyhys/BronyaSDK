#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyPlayerActionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyPlayerActionState : ::System::Int32 {
    Ready = 0,
    Executing = 1,
    Finished = 2,
};
static_assert(sizeof(MonopolyPlayerActionState) == 0x4, "MonopolyPlayerActionState enum size mismatch");
} // namespace RPG::Client::UI3DGame
