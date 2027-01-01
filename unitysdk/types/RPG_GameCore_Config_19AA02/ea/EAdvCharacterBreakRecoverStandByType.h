#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdvCharacterBreakRecoverStandByType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdvCharacterBreakRecoverStandByType : ::System::Int32 {
    Default = 0,
    StandBy = 1,
    DetectStandBy = 2,
};
static_assert(sizeof(EAdvCharacterBreakRecoverStandByType) == 0x4, "EAdvCharacterBreakRecoverStandByType enum size mismatch");
} // namespace RPG::GameCore
