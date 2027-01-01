#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PunkLordScoreFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12708u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PunkLordScoreFinishType : ::System::Int32 {
    None = 0,
    DAMAGE = 1,
    FINAL_HIT = 2,
    ASSIST = 3,
    PARTICIPATE_KILL = 4,
    EVERY_TEN_PERCENT = 5,
    SELF_MONSTER = 6,
};
static_assert(sizeof(PunkLordScoreFinishType) == 0x4, "PunkLordScoreFinishType enum size mismatch");
} // namespace RPG::GameCore
