#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDIYPhotoItemFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyBuildDIYPhotoItemFilterType : ::System::Int32 {
    WORLD = 0,
    CLASS = 1,
    ELEMENT = 2,
    RARITY = 3,
};
static_assert(sizeof(TrainPartyBuildDIYPhotoItemFilterType) == 0x4, "TrainPartyBuildDIYPhotoItemFilterType enum size mismatch");
} // namespace RPG::Client::TrainParty
