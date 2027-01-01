#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TAUtils {
namespace offsets {
struct OverrideLightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OverrideLightType : ::System::Int32 {
    None = 0,
    SceneLight = 1,
    MainLight = 2,
    CharacterLocalMainLight = 4,
    CustomMainLightDir = 8,
};
static_assert(sizeof(OverrideLightType) == 0x4, "OverrideLightType enum size mismatch");
} // namespace RPG::Client::TAUtils
