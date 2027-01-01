#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildSubAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyBuildSubAreaType : ::System::Int32 {
    Badge = 1,
    Collection = 2,
    Photo = 3,
};
static_assert(sizeof(TrainPartyBuildSubAreaType) == 0x4, "TrainPartyBuildSubAreaType enum size mismatch");
} // namespace RPG::Client::TrainParty
