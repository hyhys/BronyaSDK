#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BPValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPValueType : ::System::Int32 {
    FinalTeamBP = 0,
    PureTeamCurrent = 1,
    Usable = 2,
    Additional = 3,
    Dirty = 4,
};
static_assert(sizeof(BPValueType) == 0x4, "BPValueType enum size mismatch");
} // namespace RPG::GameCore
