#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceLoanPrepareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80041u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceLoanPrepareType : ::System::Int32 {
    FromFieldInfo = 0,
    FromInvited = 1,
    FromGameplayReturnMatch = 2,
};
static_assert(sizeof(CakeRaceLoanPrepareType) == 0x4, "CakeRaceLoanPrepareType enum size mismatch");
} // namespace RPG::Client::CakeRace
