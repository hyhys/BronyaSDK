#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPLightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPLightType : ::System::Int32 {
    SceneLight = 0,
    SceneShadowLight = 1,
    CharacterLight = 2,
    IndoorSceneShadowLight = 3,
    IndoorSceneLight = 4,
    IndoorCharacterLight = 5,
    EffectLight = 6,
    LocalLight = 7,
    CloudLight = 8,
    LocalLightRealTime = 9,
    Invalid = 100,
};
static_assert(sizeof(CRPLightType) == 0x4, "CRPLightType enum size mismatch");
} // namespace RPG::CustomRP
