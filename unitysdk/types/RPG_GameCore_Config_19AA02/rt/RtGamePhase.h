#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtGamePhase : ::System::Int32 {
    Init = 0,
    Enter = 1,
    Fighting = 2,
    Finish = 3,
};
static_assert(sizeof(RtGamePhase) == 0x4, "RtGamePhase enum size mismatch");
} // namespace RPG::GameCore
