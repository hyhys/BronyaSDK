#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct DropRateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78720u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DropRateType : ::System::Int32 {
    Chest = 0,
    Crystal = 1,
    Ticket = 2,
};
static_assert(sizeof(DropRateType) == 0x4, "DropRateType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
