#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertTimePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertTimePhase : ::System::Int32 {
    Normal = 0,
    Urgent = 1,
    Last10 = 2,
};
static_assert(sizeof(ComicDessertTimePhase) == 0x4, "ComicDessertTimePhase enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
