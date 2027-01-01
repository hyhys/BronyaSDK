#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PipelineDebugCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PipelineDebugCamera : ::System::Int32 {
    Invalid = 0,
    GameUI = 1,
    SceneView = 2,
    Preview = 3,
    Refelction = 4,
};
static_assert(sizeof(PipelineDebugCamera) == 0x4, "PipelineDebugCamera enum size mismatch");
} // namespace RPG::CustomRP
