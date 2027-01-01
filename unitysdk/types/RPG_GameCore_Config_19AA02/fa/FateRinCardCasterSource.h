#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCardCasterSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCardCasterSource : ::System::Int32 {
    TeamAgent = 0,
    Master = 1,
    Servant = 2,
};
static_assert(sizeof(FateRinCardCasterSource) == 0x4, "FateRinCardCasterSource enum size mismatch");
} // namespace RPG::GameCore
