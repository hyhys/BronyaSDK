#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelAccelerateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81728u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelAccelerateMode : ::System::Byte {
    Normal = 0u,
    Accelerate = 1u,
    SuperAccelerate = 2u,
};
static_assert(sizeof(ChimeraDuelAccelerateMode) == 0x1, "ChimeraDuelAccelerateMode enum size mismatch");
} // namespace RPG::Client::LittleGame::ChimeraDuel
