#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty::OutlinePost {
namespace offsets {
struct TrainPartyBuildOutlineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyBuildOutlineState : ::System::Int32 {
    Normal = 0,
    Hover = 1,
};
static_assert(sizeof(TrainPartyBuildOutlineState) == 0x4, "TrainPartyBuildOutlineState enum size mismatch");
} // namespace RPG::Client::TrainParty::OutlinePost
