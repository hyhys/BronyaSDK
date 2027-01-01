#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleReportSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleReportSourceType : ::System::Int32 {
    Settle = 0,
    HistoryBest = 1,
};
static_assert(sizeof(ExpeditionBattleReportSourceType) == 0x4, "ExpeditionBattleReportSourceType enum size mismatch");
} // namespace RPG::Client
