#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SpikeTrapState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45108u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpikeTrapState : ::System::Int32 {
    Inactive = 0,
    Active = 1,
    DelayActive = 2,
    DelayInactive = 3,
};
static_assert(sizeof(SpikeTrapState) == 0x4, "SpikeTrapState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
