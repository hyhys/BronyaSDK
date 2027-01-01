#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraPageState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraPageState : ::System::UInt32 {
    None = 0u,
    Entrance = 1u,
    Goals = 2u,
    NewMembers = 3u,
    Arrangement = 4u,
    Evaluation = 5u,
};
static_assert(sizeof(ChimeraPageState) == 0x4, "ChimeraPageState enum size mismatch");
} // namespace RPG::Client
