#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaLegendMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76237u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournPersonaLegendMessage : ::System::Int32 {
    None = 0,
    OnSelectedTabChanged = 1,
};
static_assert(sizeof(RogueTournPersonaLegendMessage) == 0x4, "RogueTournPersonaLegendMessage enum size mismatch");
} // namespace RPG::Client
