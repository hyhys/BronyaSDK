#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LightCone3DColorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18281u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightCone3DColorType : ::System::Int32 {
    Cold = 1,
    Warm = 2,
};
static_assert(sizeof(LightCone3DColorType) == 0x4, "LightCone3DColorType enum size mismatch");
} // namespace RPG::GameCore
