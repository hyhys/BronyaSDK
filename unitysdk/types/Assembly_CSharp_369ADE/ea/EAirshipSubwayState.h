#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Subway {
namespace offsets {
struct EAirshipSubwayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88437u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirshipSubwayState : ::System::Int32 {
    None = 0,
    Enter = 1,
    Waiting = 2,
    Exit = 3,
    Finish = 4,
};
static_assert(sizeof(EAirshipSubwayState) == 0x4, "EAirshipSubwayState enum size mismatch");
} // namespace RPG::Client::Subway
