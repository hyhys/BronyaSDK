#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonFlowOperationResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonFlowOperationResult : ::System::Int32 {
    Completed = 0,
    Rejected = 1,
    Aborted = 2,
};
static_assert(sizeof(DiceyDungeonFlowOperationResult) == 0x4, "DiceyDungeonFlowOperationResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
