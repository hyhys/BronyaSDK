#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelCommandGuideMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelCommandGuideMode : ::System::Int32 {
    Auto = 0,
    Manual = 1,
};
static_assert(sizeof(ChimeraDuelCommandGuideMode) == 0x4, "ChimeraDuelCommandGuideMode enum size mismatch");
} // namespace RPG::Client::LittleGame::ChimeraDuel
