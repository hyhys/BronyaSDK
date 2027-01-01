#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonFlowOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonFlowOperation : ::System::Int32 {
    None = 0,
    EnteringLevel = 1,
    FinishingNode = 2,
    ResolvingResult = 3,
};
static_assert(sizeof(DiceyDungeonFlowOperation) == 0x4, "DiceyDungeonFlowOperation enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
