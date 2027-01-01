#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PauseGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76383u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseGameMode : ::System::Int32 {
    Inherit = 0,
    Resume = 1,
    Pause = 2,
};
static_assert(sizeof(PauseGameMode) == 0x4, "PauseGameMode enum size mismatch");
} // namespace RPG::Client
