#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertOutlineDepthMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81509u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertOutlineDepthMode : ::System::Int32 {
    Default = 0,
    RaisedBasket = 1,
};
static_assert(sizeof(ComicDessertOutlineDepthMode) == 0x4, "ComicDessertOutlineDepthMode enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
