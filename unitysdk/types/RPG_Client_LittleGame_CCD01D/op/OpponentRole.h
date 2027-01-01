#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct OpponentRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44644u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpponentRole : ::System::Int32 {
    Self = 0,
    Enemy = 1,
};
static_assert(sizeof(OpponentRole) == 0x4, "OpponentRole enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
