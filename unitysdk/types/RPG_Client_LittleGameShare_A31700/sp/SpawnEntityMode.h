#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct SpawnEntityMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38501u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpawnEntityMode : ::System::Byte {
    Unknown = 0u,
    Interpolated = 1u,
    Predicted = 2u,
};
static_assert(sizeof(SpawnEntityMode) == 0x1, "SpawnEntityMode enum size mismatch");
} // namespace RPG::Client::LittleGameShare
