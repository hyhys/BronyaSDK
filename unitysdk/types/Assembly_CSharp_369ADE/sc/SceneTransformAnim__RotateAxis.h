#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SceneTransformAnim__RotateAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74137u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneTransformAnim__RotateAxis : ::System::Int32 {
    Y = 0,
    X = 1,
    Z = 2,
};
static_assert(sizeof(SceneTransformAnim__RotateAxis) == 0x4, "SceneTransformAnim__RotateAxis enum size mismatch");
} // namespace RPG::Client
