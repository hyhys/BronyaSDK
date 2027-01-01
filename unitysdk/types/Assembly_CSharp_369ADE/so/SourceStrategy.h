#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct SourceStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81381u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SourceStrategy : ::System::Int32 {
    None = 0,
    Fixed = 1,
    FIFO = 2,
    FirstReady = 3,
};
static_assert(sizeof(SourceStrategy) == 0x4, "SourceStrategy enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
