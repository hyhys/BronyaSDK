#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GrowthMaterialGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GrowthMaterialGroup : ::System::UInt32 {
    LEVELUP_MATERIAL = 0u,
    OUTERCIRCLE_EQUIPMENT = 1u,
    INNERCIRCLE_EQUIPMENT = 2u,
    NUM = 3u,
};
static_assert(sizeof(GrowthMaterialGroup) == 0x4, "GrowthMaterialGroup enum size mismatch");
} // namespace RPG::Client
