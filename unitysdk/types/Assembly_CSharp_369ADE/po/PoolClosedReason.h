#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct PoolClosedReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78494u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PoolClosedReason : ::System::Int32 {
    None = 0,
    FeatureSwitchClosed = 1,
    NotInSchedule = 2,
};
static_assert(sizeof(PoolClosedReason) == 0x4, "PoolClosedReason enum size mismatch");
} // namespace RPG::Client::BlindBox::Pool
