#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAvatarPromotionCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58897u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAvatarPromotionCommonRowWrap : ::System::Byte {
    None = 0u,
    AvatarPromotion = 1u,
    AetherDivideSpiritPromotion = 2u,
    All = 255u,
};
static_assert(sizeof(EAvatarPromotionCommonRowWrap) == 0x1, "EAvatarPromotionCommonRowWrap enum size mismatch");
} // namespace RPG::GameCore
