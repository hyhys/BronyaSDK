#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEditorDebugDrawShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameEditorDebugDrawShapeType : ::System::Int32 {
    Sphere = 0,
    Box = 1,
    Capsule = 2,
    FiveDimGridView = 3,
};
static_assert(sizeof(LittleGameEditorDebugDrawShapeType) == 0x4, "LittleGameEditorDebugDrawShapeType enum size mismatch");
} // namespace RPG::GameCore
