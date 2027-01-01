#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MonopolyMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyMoveType : ::System::Int32 {
    Unknown = 0,
    Walk = 1,
    Jump = 2,
    Teleport = 3,
};
static_assert(sizeof(MonopolyMoveType) == 0x4, "MonopolyMoveType enum size mismatch");
} // namespace RPG::Client::LittleGame
