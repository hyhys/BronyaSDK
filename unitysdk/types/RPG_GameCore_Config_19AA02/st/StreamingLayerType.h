#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StreamingLayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingLayerType : ::System::Int32 {
    Static = 0,
    PersistentLayer = 1,
    MoveableItem = 2,
    MonoEffect = 3,
    GrassStreaming = 4,
    Collider = 5,
    HoyoGroup = 6,
    ShadowProxy = 7,
    Variant = 8,
    SceneItemHLOD = 9,
    GlobalStatic = 10,
    Terrain = 11,
    LargeShadowProxy = 12,
};
static_assert(sizeof(StreamingLayerType) == 0x4, "StreamingLayerType enum size mismatch");
} // namespace RPG::GameCore
