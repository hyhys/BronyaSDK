#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SceneTransformAnim__RotateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74135u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneTransformAnim__RotateType : ::System::Int32 {
    None = 0,
    RotateAroundAxis = 1,
    Wobbly = 2,
};
static_assert(sizeof(SceneTransformAnim__RotateType) == 0x4, "SceneTransformAnim__RotateType enum size mismatch");
} // namespace RPG::Client
