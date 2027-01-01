#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DemonKingCardGuideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DemonKingCardGuideType : ::System::Int32 {
    Success = 0,
    FailAndSeen = 1,
    FailAndUnseen = 2,
};
static_assert(sizeof(DemonKingCardGuideType) == 0x4, "DemonKingCardGuideType enum size mismatch");
} // namespace RPG::Client
