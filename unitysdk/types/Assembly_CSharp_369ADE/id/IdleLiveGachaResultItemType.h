#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResultItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveGachaResultItemType : ::System::Int32 {
    Avatar = 0,
    Gem = 1,
};
static_assert(sizeof(IdleLiveGachaResultItemType) == 0x4, "IdleLiveGachaResultItemType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
