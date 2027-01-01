#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct PhaseScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhaseScope : ::System::UInt32 {
    None = 0u,
    Toast = 1u,
    FriendVisit = 2u,
    Running = 4u,
    ServeDevice = 8u,
    BusinessStart = 16u,
    Closing = 32u,
    All = 4294967295u,
};
static_assert(sizeof(PhaseScope) == 0x4, "PhaseScope enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
