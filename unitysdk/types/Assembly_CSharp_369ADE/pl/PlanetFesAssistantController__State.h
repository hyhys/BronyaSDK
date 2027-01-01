#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesAssistantController__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesAssistantController__State : ::System::Int32 {
    Idle = 0,
    Showing = 1,
    Hide = 2,
};
static_assert(sizeof(PlanetFesAssistantController__State) == 0x4, "PlanetFesAssistantController__State enum size mismatch");
} // namespace RPG::Client
