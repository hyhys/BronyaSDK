#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct GameCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameCameraType : ::System::Int32 {
    Invalid = 0,
    Game = 1,
    UI = 2,
    Reflection = 4,
    SceneView = 8,
    Preview = 16,
    ReflectionCube = 32,
    SceneViewReflection = 64,
    PVSBake = 256,
    GBufferOnly = 512,
    All = 65535,
};
static_assert(sizeof(GameCameraType) == 0x4, "GameCameraType enum size mismatch");
} // namespace RPG::CustomRP
