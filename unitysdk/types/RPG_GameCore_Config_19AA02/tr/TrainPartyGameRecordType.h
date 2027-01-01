#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyGameRecordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10942u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyGameRecordType : ::System::Int32 {
    None = 0,
    PassengerStatsExpAdd = 15,
    AddBuildCoin = 26,
    PassengerStatsExpAddZero = 27,
    PassengerStatsExpAddDouble = 29,
    PassengerStatsExpAddDoubleZero = 30,
    ModifyGrid = 31,
    AddCardStep = 32,
    SubCardStep = 33,
    AddStatRatioNextTime = 34,
    SubStatRatioNextTime = 35,
    AddAllStatToTop = 36,
    ModifyGridFail = 37,
};
static_assert(sizeof(TrainPartyGameRecordType) == 0x4, "TrainPartyGameRecordType enum size mismatch");
} // namespace RPG::GameCore
