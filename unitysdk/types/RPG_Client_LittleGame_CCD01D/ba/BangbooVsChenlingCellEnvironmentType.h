#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellEnvironmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCellEnvironmentType : ::System::Int32 {
    Ground = 0,
    Water = 1,
};
static_assert(sizeof(BangbooVsChenlingCellEnvironmentType) == 0x4, "BangbooVsChenlingCellEnvironmentType enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
