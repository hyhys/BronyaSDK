#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct EModifyEngineFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EModifyEngineFlags : ::System::Int32 {
    None = 0,
    Accel = 1,
    Decel = 2,
};
static_assert(sizeof(EModifyEngineFlags) == 0x4, "EModifyEngineFlags enum size mismatch");
} // namespace RPG::Client::ParkourGame
