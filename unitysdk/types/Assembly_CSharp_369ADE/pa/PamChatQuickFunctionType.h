#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PamChatQuickFunctionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamChatQuickFunctionType : ::System::Int32 {
    None = 0,
    AvatarEnhance = 1,
    LightConeRecommend = 2,
    TeamRecommend = 3,
    RelicRecommend = 4,
    MaterialFarming = 5,
    RelicRating = 6,
    AvatarGuide = 7,
    CheckReward = 8,
};
static_assert(sizeof(PamChatQuickFunctionType) == 0x4, "PamChatQuickFunctionType enum size mismatch");
} // namespace RPG::Client
