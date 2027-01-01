#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingEnergyGainSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingEnergyGainSource : ::System::Int32 {
    Untracked = 0,
    Natural = 1,
    Bangboo = 2,
};
static_assert(sizeof(BangbooVsChenlingEnergyGainSource) == 0x4, "BangbooVsChenlingEnergyGainSource enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
