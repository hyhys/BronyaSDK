#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPreviewTipsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyPreviewTipsType : ::System::Int32 {
    None = 0,
    Good = 1,
    Bad = 2,
    Special = 3,
};
static_assert(sizeof(TrainPartyPreviewTipsType) == 0x4, "TrainPartyPreviewTipsType enum size mismatch");
} // namespace RPG::Client::TrainParty
