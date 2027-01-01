#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct FeverStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverStyle : ::System::Int32 {
    Cold = 0,
    Hot = 1,
};
static_assert(sizeof(FeverStyle) == 0x4, "FeverStyle enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
