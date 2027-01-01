#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HkrpgProtoLog {
namespace offsets {
struct MarbleCoopBossMarbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26186u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleCoopBossMarbleType : ::System::Int32 {
    None = 0,
    MarbleCoopBossMarbleSelf = 1,
    MarbleCoopBossMarbleMate = 2,
    MarbleCoopBossMarbleEnemy = 3,
};
static_assert(sizeof(MarbleCoopBossMarbleType) == 0x4, "MarbleCoopBossMarbleType enum size mismatch");
} // namespace HkrpgProtoLog
