#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererAni__NoiseQualityMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_LineRendererAni__NoiseQualityMode : ::System::Int32 {
    Low = 1,
    Middle = 2,
    High = 3,
};
static_assert(sizeof(Effect_LineRendererAni__NoiseQualityMode) == 0x4, "Effect_LineRendererAni__NoiseQualityMode enum size mismatch");
} // namespace RPG::Client
