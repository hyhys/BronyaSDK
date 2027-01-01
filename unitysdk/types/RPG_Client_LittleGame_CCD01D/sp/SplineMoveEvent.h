#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SplineMoveEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45191u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SplineMoveEvent : ::System::Int32 {
    Start = 0,
    Stop = 1,
    Reverse = 2,
};
static_assert(sizeof(SplineMoveEvent) == 0x4, "SplineMoveEvent enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
