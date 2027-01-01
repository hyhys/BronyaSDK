#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertToastType : ::System::Int32 {
    None = 0,
    BusinessStart = 1,
    BusinessEnd = 2,
    FriendVisit = 3,
};
static_assert(sizeof(ComicDessertToastType) == 0x4, "ComicDessertToastType enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
