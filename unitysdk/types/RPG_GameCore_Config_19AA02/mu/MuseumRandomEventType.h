#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumRandomEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14768u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumRandomEventType : ::System::Int32 {
    None = 0,
    Operate = 1,
    ExhibitMission = 2,
    StuffMission = 3,
    Market = 4,
    Count = 5,
};
static_assert(sizeof(MuseumRandomEventType) == 0x4, "MuseumRandomEventType enum size mismatch");
} // namespace RPG::GameCore
