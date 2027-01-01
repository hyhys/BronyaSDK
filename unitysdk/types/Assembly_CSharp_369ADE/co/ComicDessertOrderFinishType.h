#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertOrderFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81494u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertOrderFinishType : ::System::UInt32 {
    Correct = 1u,
    Timeout = 2u,
    LevelEnd = 3u,
};
static_assert(sizeof(ComicDessertOrderFinishType) == 0x4, "ComicDessertOrderFinishType enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
