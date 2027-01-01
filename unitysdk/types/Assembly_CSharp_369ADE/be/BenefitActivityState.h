#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BenefitActivityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BenefitActivityState : ::System::UInt32 {
    LOCKED = 0u,
    WAITING_CHOOSE = 1u,
    WAITING_RESULT = 2u,
    WAITING_RESULT_EXTENDED = 3u,
    OVER = 4u,
};
static_assert(sizeof(BenefitActivityState) == 0x4, "BenefitActivityState enum size mismatch");
} // namespace RPG::Client
