#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIAdventureMinimap__TrackEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72228u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIAdventureMinimap__TrackEffectType : ::System::Int32 {
    None = 0,
    Mission = 1,
    MappingInfo = 2,
};
static_assert(sizeof(UIAdventureMinimap__TrackEffectType) == 0x4, "UIAdventureMinimap__TrackEffectType enum size mismatch");
} // namespace RPG::Client
