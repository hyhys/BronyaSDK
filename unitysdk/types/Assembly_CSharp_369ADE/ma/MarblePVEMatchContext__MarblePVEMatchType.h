#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVEMatchContext__MarblePVEMatchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarblePVEMatchContext__MarblePVEMatchType : ::System::Int32 {
    Mainline = 0,
    Challenge = 1,
};
static_assert(sizeof(MarblePVEMatchContext__MarblePVEMatchType) == 0x4, "MarblePVEMatchContext__MarblePVEMatchType enum size mismatch");
} // namespace RPG::Client::ActivityMarble
