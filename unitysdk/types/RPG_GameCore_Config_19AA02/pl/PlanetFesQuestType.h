#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesQuestType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesQuestType : ::System::Int32 {
    None = 0,
    Achievement = 1,
    Task = 2,
};
static_assert(sizeof(PlanetFesQuestType) == 0x4, "PlanetFesQuestType enum size mismatch");
} // namespace RPG::GameCore
