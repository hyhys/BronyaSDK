#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct LandingLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45068u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LandingLevel : ::System::Int32 {
    None = 0,
    Medium = 1,
    Heavy = 2,
};
static_assert(sizeof(LandingLevel) == 0x4, "LandingLevel enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
