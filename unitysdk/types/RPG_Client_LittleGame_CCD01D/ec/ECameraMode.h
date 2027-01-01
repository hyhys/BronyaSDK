#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct ECameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44530u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECameraMode : ::System::Int32 {
    None = 0,
    LookAtPlayer = 1,
};
static_assert(sizeof(ECameraMode) == 0x4, "ECameraMode enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
