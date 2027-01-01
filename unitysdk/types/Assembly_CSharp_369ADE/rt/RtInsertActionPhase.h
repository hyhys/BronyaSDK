#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtInsertActionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56405u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtInsertActionPhase : ::System::Int32 {
    Init = 0,
    Waiting = 1,
    Executing = 2,
    Finish = 3,
    Cancel = 4,
};
static_assert(sizeof(RtInsertActionPhase) == 0x4, "RtInsertActionPhase enum size mismatch");
} // namespace RPG::GameCore
