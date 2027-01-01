#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CloudGraphicsSettingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CloudGraphicsSettingType : ::System::Int32 {
    None = 0,
    GraphicsQuality = 1,
    Resolution = 2,
    FPS = 3,
    EnableVSync = 4,
    DLSS = 5,
    RenderingPrecision = 6,
    Shadow = 7,
    Reflection = 8,
    Character = 9,
    EnableSelfShadow = 10,
    EnvDetail = 11,
    SFX = 12,
    Bloom = 13,
    AAMode = 14,
    Light = 15,
};
static_assert(sizeof(CloudGraphicsSettingType) == 0x4, "CloudGraphicsSettingType enum size mismatch");
} // namespace RPG::Client
