#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingBoard__CameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingBoard__CameraType : ::System::Int32 {
    Game = 0,
    Ready = 1,
    Reward = 2,
    Boss = 3,
};
static_assert(sizeof(BangbooVsChenlingBoard__CameraType) == 0x4, "BangbooVsChenlingBoard__CameraType enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
