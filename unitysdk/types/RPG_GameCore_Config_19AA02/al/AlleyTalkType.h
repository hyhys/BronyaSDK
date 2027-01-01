#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlleyTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13063u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyTalkType : ::System::Int32 {
    Default = 0,
    AfterEventDefault = 1,
    DuringEventDefault = 2,
    AcceptedEventListFull = 3,
    PackGoodsOverweight = 4,
    ShopTransportRoadUndone = 5,
    TriggerGuaranteedFund = 6,
    ExistUrgentEventMission = 7,
    ExistUnreceivedRenownReward = 8,
    ShopTransportInPoorGrade = 9,
};
static_assert(sizeof(AlleyTalkType) == 0x4, "AlleyTalkType enum size mismatch");
} // namespace RPG::GameCore
