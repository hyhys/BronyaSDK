#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarPromotionEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattleAvatarPromotionEffectType : ::System::Int32 {
    Self = 0,
    All = 1,
};
static_assert(sizeof(ILBattleAvatarPromotionEffectType) == 0x4, "ILBattleAvatarPromotionEffectType enum size mismatch");
} // namespace RPG::GameCore
