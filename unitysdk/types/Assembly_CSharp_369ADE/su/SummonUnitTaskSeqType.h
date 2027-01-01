#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitTaskSeqType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonUnitTaskSeqType : ::System::Int32 {
    OnCreate = 0,
    OnDestroy = 1,
    OnBeReplaced = 2,
    OnBeAttack = 3,
    OnHide = 4,
    OnShow = 5,
    OnGroundInvalid = 6,
    OnResetPos = 7,
    OnSummonerGroundMove = 8,
    OnAcceptMoney = 9,
    Count = 10,
};
static_assert(sizeof(SummonUnitTaskSeqType) == 0x4, "SummonUnitTaskSeqType enum size mismatch");
} // namespace RPG::GameCore
