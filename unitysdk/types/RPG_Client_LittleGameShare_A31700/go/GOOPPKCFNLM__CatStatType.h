#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GOOPPKCFNLM__CatStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GOOPPKCFNLM__CatStatType : ::System::Int32 {
    HeldDownCnt = 1,
    ChampionAheadMaxGrid = 2,
    OvertakeOtherCatCnt = 3,
    ReviveCnt = 4,
    JumpCnt = 5,
    PickupFoodCnt = 6,
    CastSkillCnt = 7,
};
static_assert(sizeof(GOOPPKCFNLM__CatStatType) == 0x4, "GOOPPKCFNLM__CatStatType enum size mismatch");
