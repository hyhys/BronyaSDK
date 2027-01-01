#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HoyoGroupStreamingTemplateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoyoGroupStreamingTemplateType : ::System::Int32 {
    None = 0,
    Standard = 1,
    Far = 2,
    UltraFar = 3,
};
static_assert(sizeof(HoyoGroupStreamingTemplateType) == 0x4, "HoyoGroupStreamingTemplateType enum size mismatch");
} // namespace RPG::GameCore
