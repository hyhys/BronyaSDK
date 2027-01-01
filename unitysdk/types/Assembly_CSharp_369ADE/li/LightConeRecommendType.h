#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LightConeRecommendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightConeRecommendType : ::System::Int32 {
    BigData = 0,
    ConfigData = 1,
};
static_assert(sizeof(LightConeRecommendType) == 0x4, "LightConeRecommendType enum size mismatch");
} // namespace RPG::Client
