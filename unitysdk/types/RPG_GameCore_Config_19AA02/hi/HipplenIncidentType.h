#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenIncidentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12037u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenIncidentType : ::System::Int32 {
    NormalIncident = 0,
    OptionIncident = 1,
};
static_assert(sizeof(HipplenIncidentType) == 0x4, "HipplenIncidentType enum size mismatch");
} // namespace RPG::GameCore
