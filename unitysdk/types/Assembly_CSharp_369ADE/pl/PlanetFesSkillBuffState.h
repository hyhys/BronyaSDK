#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesSkillBuffState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesSkillBuffState : ::System::Int32 {
    Lock = 0,
    Unlock = 1,
    Upgrade = 2,
    Finish = 3,
};
static_assert(sizeof(PlanetFesSkillBuffState) == 0x4, "PlanetFesSkillBuffState enum size mismatch");
} // namespace RPG::Client
