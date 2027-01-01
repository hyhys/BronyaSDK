#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SplineMoveStopMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45192u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SplineMoveStopMode : ::System::Int32 {
    None = 0,
    StopAtNextPoint = 1,
    StopAtSpecificPoint = 2,
};
static_assert(sizeof(SplineMoveStopMode) == 0x4, "SplineMoveStopMode enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
