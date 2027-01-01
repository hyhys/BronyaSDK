#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct PressBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45398u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PressBehaviour : ::System::Int32 {
    None = 0,
    Stir = 1,
};
static_assert(sizeof(PressBehaviour) == 0x4, "PressBehaviour enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
