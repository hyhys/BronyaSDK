#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OfferingRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OfferingRewardType : ::System::Int32 {
    Normal = 0,
    LongTail = 1,
};
static_assert(sizeof(OfferingRewardType) == 0x4, "OfferingRewardType enum size mismatch");
} // namespace RPG::GameCore
