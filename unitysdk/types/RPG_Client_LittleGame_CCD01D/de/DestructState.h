#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DestructState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45091u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DestructState : ::System::Int32 {
    None = 0,
    Destructing = 1,
    Destructed = 2,
    Rebuilding = 3,
    RebuildBlocked = 4,
};
static_assert(sizeof(DestructState) == 0x4, "DestructState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
