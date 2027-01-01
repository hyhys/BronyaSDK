#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAudienceHideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72311u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAudienceHideReason : ::System::Int32 {
    Default = 0,
    BattleArea = 1,
};
static_assert(sizeof(EAudienceHideReason) == 0x4, "EAudienceHideReason enum size mismatch");
} // namespace RPG::Client
