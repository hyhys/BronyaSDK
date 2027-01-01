#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitLogSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicSmartSuitLogSwitch : ::System::Int32 {
    None = 0,
    InSelfPlanStage = 1,
    InSystemPlanStage = 2,
    InHighlyPlanStage = 4,
    InCustomPlanStage = 8,
    InAllStage = 15,
    RelicHead = 256,
    RelicHand = 512,
    RelicBody = 1024,
    RelicFoot = 2048,
    RelicNeck = 4096,
    RelicObject = 8192,
    RelicAllType = 16128,
    RelicUID = 16384,
};
static_assert(sizeof(RelicSmartSuitLogSwitch) == 0x4, "RelicSmartSuitLogSwitch enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
